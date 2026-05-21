/**
 * @file ComPolyphaseBuildTargetNds.cpp
 * @brief Native addon: com.polyphase.build.target.nds
 */

#include "Plugins/PolyphasePluginAPI.h"
#include "Plugins/PolyphaseEngineAPI.h"

static PolyphaseEngineAPI* sEngineAPI = nullptr;

static int OnLoad(PolyphaseEngineAPI* api)
{
    sEngineAPI = api;
    api->LogDebug("com.polyphase.build.target.nds loaded!");
    return 0;
}

static void OnUnload()
{
    if (sEngineAPI)
    {
        sEngineAPI->LogDebug("com.polyphase.build.target.nds unloaded.");
    }
    sEngineAPI = nullptr;
}

static void RegisterTypes(void* nodeFactory)
{
    // Register custom node types here
    // Example: REGISTER_NODE(MyCustomNode);
}

static void RegisterScriptFuncs(lua_State* L)
{
    // Register Lua functions here
    // Use L to interact with Lua state
    (void)L; // Suppress unused parameter warning
}

#if EDITOR
static void RegisterEditorUI(EditorUIHooks* hooks, uint64_t hookId)
{
    // Register editor UI extensions here
    // Example:
    // hooks->AddMenuItem(hookId, "Developer", "com.polyphase.build.target.nds Tool",
    //     [](void*) { /* do something */ }, nullptr, nullptr);
}
#endif

extern "C" OCTAVE_PLUGIN_API int PolyphasePlugin_GetDesc(PolyphasePluginDesc* desc)
{
    desc->apiVersion = OCTAVE_PLUGIN_API_VERSION;
    desc->pluginName = "com.polyphase.build.target.nds";
    desc->pluginVersion = "1.0.0";
    desc->OnLoad = OnLoad;
    desc->OnUnload = OnUnload;
    desc->RegisterTypes = RegisterTypes;
    desc->RegisterScriptFuncs = RegisterScriptFuncs;
#if EDITOR
    desc->RegisterEditorUI = RegisterEditorUI;
#else
    desc->RegisterEditorUI = nullptr;
#endif
    desc->OnEditorPreInit = nullptr;
    desc->OnEditorReady = nullptr;
    return 0;
}
