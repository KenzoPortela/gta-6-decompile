#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599ba40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/task/ai_14235f5a0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_14256ccf0.h"
#include "americas/src/sub_story/game/text/text_144ca96c0.h"
#include "americas/src/sub_story/game/text/text_144ca96f0.h"
#include "americas/src/sub_story/game/text/text_144ca9700.h"
#include "americas/src/sub_story/game/text/text_144ca9800.h"
#include "americas/src/sub_story/game/system/system_144ca9810.h"
#include "americas/src/sub_story/game/text/text_144ca9900.h"
#include "americas/src/sub_story/game/system/system_144ca9910.h"
#include "americas/src/sub_story/game/text/text_144ca9940.h"
#include "americas/src/sub_story/game/system/system_144ca9950.h"
#include "americas/src/sub_story/game/text/text_144ca9990.h"
#include "americas/src/sub_story/game/text/text_144ca99a0.h"
#include "americas/src/sub_story/game/text/text_144ca99b0.h"
#include "americas/src/sub_story/game/animation/animation_144ca99c0.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"
#include "americas/src/sub_story/game/peds/peds_145f39e30.h"

uint64_t sub_14599ba40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de4bf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de4bf8)), ((uint64_t)(sub_145f39e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca96c0)), ((uint64_t)(sub_144ca96f0)), ((uint64_t)(sub_144ca9700)));
        *(uint64_u *)&g_146de4b5d = sub_14599bab0();
        *(uint64_u *)&g_146de4bb9 = sub_14599bac0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599bab0(void)
{
    return sub_14599bad0();
}

uint64_t sub_14599bac0(void)
{
    return sub_14599bcf0();
}

uint64_t sub_14599bad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de48f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de48f0)), ((uint64_t)(sub_144ca9940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ccf0)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_144ca9950)));
        *(uint64_u *)&g_146de4859 = sub_14599bb40();
        *(uint64_u *)&g_146de48b5 = sub_14599bb50();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599bb40(void)
{
    return sub_14599bbb0();
}

uint64_t sub_14599bb50(void)
{
    return sub_14599bb60();
}

uint64_t sub_14599bb60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de4810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de4810)), ((uint64_t)(sub_144ca9990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599bbb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de47c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de47c0)), ((uint64_t)(sub_144ca99a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_144ca9950)));
        *(uint64_u *)&g_146de46b9 = sub_14599bc20();
        *(uint64_u *)&g_146de473d = sub_14599bc20();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599bc20(void)
{
    return sub_14599bc30();
}

uint64_t sub_14599bc30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de4670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de4670)), ((uint64_t)(sub_144ca99b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146de45f3 = sub_14599bc90();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599bc90(void)
{
    return sub_14599bca0();
}

uint64_t sub_14599bca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de45a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de45a8)), ((uint64_t)(sub_144ca99c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599bcf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de4b10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de4b10)), ((uint64_t)(sub_144ca9800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca9810)), ((uint64_t)(sub_144ca9840)), ((uint64_t)(sub_144ca9850)));
        *(uint64_u *)&g_146de4a0d = sub_14599bd60();
        *(uint64_u *)&g_146de4a91 = sub_14599bd60();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599bd60(void)
{
    return sub_14599bd70();
}

uint64_t sub_14599bd70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de49c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de49c0)), ((uint64_t)(sub_144ca9900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca9910)), ((uint64_t)(sub_14235f5a0)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}
