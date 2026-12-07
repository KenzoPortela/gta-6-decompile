#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459925e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/network/network_14121e310.h"
#include "americas/src/sub_story/game/task/ai_14144c550.h"
#include "americas/src/sub_story/game/script/script_1414a3290.h"
#include "americas/src/sub_story/game/stats/stats_1414ea2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d090.h"
#include "americas/src/sub_story/game/network/network_141f7ad90.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2160.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2170.h"
#include "americas/src/sub_story/game/network/network_145881d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad290.h"
#include "americas/src/sub_story/game/audio/audio_145ea8300.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_1459925e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a1578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a1578)), ((uint64_t)(sub_145eb3230)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1c40)), ((uint64_t)(sub_1424a1c70)), ((uint64_t)(sub_1424a1c80)));
        *(uint64_u *)&g_1468a0fef = sub_1459926a0();
        *(uint64_u *)&g_1468a10b7 = sub_1459926b0();
        *(uint64_u *)&g_1468a117f = sub_1459926c0();
        *(uint64_u *)&g_1468a1247 = sub_1459926d0();
        *(uint64_u *)&g_1468a130f = sub_1459926e0();
        *(uint64_u *)&g_1468a13d7 = sub_1459926f0();
        *(uint64_u *)&g_1468a149f = sub_145992700();
        *(uint64_u *)&g_1468a153f = sub_145992710();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459926a0(void)
{
    return sub_145992b40();
}

uint64_t sub_1459926b0(void)
{
    return sub_1459928f0();
}

uint64_t sub_1459926c0(void)
{
    return sub_145992810();
}

uint64_t sub_1459926d0(void)
{
    return sub_145992770();
}

uint64_t sub_1459926e0(void)
{
    return sub_1459927c0();
}

uint64_t sub_1459926f0(void)
{
    return sub_145992720();
}

uint64_t sub_145992700(void)
{
    return sub_145992a40();
}

uint64_t sub_145992710(void)
{
    return sub_145992ca0();
}

uint64_t sub_145992720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0128)), ((uint64_t)(sub_1424a20d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145992770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0e98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0e98)), ((uint64_t)(sub_1424a1cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1ce0)), ((uint64_t)(sub_141f7ad90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459927c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0ee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0ee8)), ((uint64_t)(sub_1424a1c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1ca0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145992810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0cb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0cb0)), ((uint64_t)(sub_1424a1e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_145ea8300)), ((uint64_t)(sub_1424a1e20)));
        *(uint64_u *)&g_1468a0b99 = sub_145992880();
        *(uint64_u *)&g_1468a0c35 = sub_145992880();
    }
    return (uint64_t)v1;
}

uint64_t sub_145992880(void)
{
    return sub_145992890();
}

uint64_t sub_145992890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0b48)), ((uint64_t)(sub_1424a1e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1e60)), ((uint64_t)(sub_1414a3290)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_1468a0b0f = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459928f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0e40)), ((uint64_t)(sub_1424a1d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1d20)), ((uint64_t)(sub_1424a1d60)), ((uint64_t)(sub_1424a1d80)));
        *(uint64_u *)&g_1468a0cff = sub_145992960();
        *(uint64_u *)&g_1468a0d9b = sub_145992970();
    }
    return (uint64_t)v1;
}

uint64_t sub_145992960(void)
{
    return sub_1459929e0();
}

uint64_t sub_145992970(void)
{
    return sub_145992980();
}

uint64_t sub_145992980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0988)), ((uint64_t)(sub_1424a1ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1eb0)), ((uint64_t)(sub_1414ea2f0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_1468a094b = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459929e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0a68)), ((uint64_t)(sub_1424a1e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1e60)), ((uint64_t)(sub_1414a3290)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_1468a0a2f = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145992a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0028)), ((uint64_t)(sub_1424a2110)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2120)), ((uint64_t)(sub_14144c550)), ((uint64_t)(sub_1424a2150)));
        *(uint64_u *)&g_14689fe5f = sub_140435740();
        *(uint64_u *)&g_14689febb = sub_145992ac0();
        *(uint64_u *)&g_14689ffbf = sub_145881d00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145992ac0(void)
{
    return sub_145992ad0();
}

uint64_t sub_145992ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14689fd90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14689fd90)), ((uint64_t)(sub_1424a2160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2170)), ((uint64_t)(sub_14121e310)), ((uint64_t)(sub_1424a0cf0)));
        *(uint64_u *)&g_14689fbc9 = sub_140435740();
        *(uint64_u *)&g_14689fc25 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145992b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0690)), ((uint64_t)(sub_1424a1fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1fe0)), ((uint64_t)(sub_14151d090)), ((uint64_t)(sub_1424a2010)));
        *(uint64_u *)&g_1468a0533 = sub_145992c40();
        *(uint64_u *)&g_1468a05b7 = sub_145992bc0();
        *(uint64_u *)&g_1468a0613 = sub_145992bc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145992bc0(void)
{
    return sub_145992bd0();
}

uint64_t sub_145992bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0458)), ((uint64_t)(sub_1424a2070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2080)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_1424a20b0)));
        *(uint64_u *)&g_1468a035b = sub_140435740();
        *(uint64_u *)&g_1468a03b7 = sub_145992c40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145992c40(void)
{
    return sub_145992c50();
}

uint64_t sub_145992c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a02f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a02f0)), ((uint64_t)(sub_145eb3240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad290)), ((uint64_t)(sub_1424a20c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145992ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a08a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a08a0)), ((uint64_t)(sub_1424a1ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1ef0)), ((uint64_t)(sub_1424a1f40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1468a07ab = sub_145992d20();
        *(uint64_u *)&g_1468a0807 = sub_145992d20();
        *(uint64_u *)&g_1468a0863 = sub_145992d20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145992d20(void)
{
    return sub_145992d30();
}

uint64_t sub_145992d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468a0758));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468a0758)), ((uint64_t)(sub_1424a1f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1f90)), ((uint64_t)(sub_1424a1fc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
