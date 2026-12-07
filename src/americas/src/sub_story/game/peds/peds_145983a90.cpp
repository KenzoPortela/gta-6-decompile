#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145983a90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/script/script_142ac7340.h"
#include "americas/src/sub_story/game/script/script_142ac80a0.h"
#include "americas/src/sub_story/game/script/script_142ac80b0.h"
#include "americas/src/sub_story/game/script/script_142ac80c0.h"
#include "americas/src/sub_story/game/script/script_142ac80d0.h"
#include "americas/src/sub_story/game/script/script_142ac80e0.h"
#include "americas/src/sub_story/game/script/script_142ac8180.h"
#include "americas/src/sub_story/game/script/script_142ac8190.h"
#include "americas/src/sub_story/game/script/script_142ac81a0.h"
#include "americas/src/sub_story/game/script/script_142ac81d0.h"
#include "americas/src/sub_story/game/script/script_142ac81f0.h"
#include "americas/src/sub_story/game/script/script_142ac8200.h"
#include "americas/src/sub_story/game/script/script_142ac8290.h"
#include "americas/src/sub_story/game/script/script_142ac82a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145ec11c0.h"

uint64_t sub_145983a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31868)), ((uint64_t)(sub_145ec11c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142210420)), ((uint64_t)(sub_142210460)), ((uint64_t)(sub_142ac7340)));
        *(uint64_u *)&g_1469a2eab = sub_145983b10();
        *(uint64_u *)&g_1469a2f73 = sub_145983b20();
        *(uint64_u *)&g_1469a303b = sub_145983b30();
        *(uint64_u *)&g_1469a3103 = sub_145983b40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145983b10(void)
{
    return sub_145983c60();
}

uint64_t sub_145983b20(void)
{
    return sub_145983da0();
}

uint64_t sub_145983b30(void)
{
    return sub_145983ba0();
}

uint64_t sub_145983b40(void)
{
    return sub_145983b50();
}

uint64_t sub_145983b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2e28)), ((uint64_t)(sub_142ac80a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145983ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2d50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2d50)), ((uint64_t)(sub_142ac80b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_1469a2cd3 = sub_145983c00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145983c00(void)
{
    return sub_145983c10();
}

uint64_t sub_145983c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2c30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2c30)), ((uint64_t)(sub_142ac80c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145983c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2820)), ((uint64_t)(sub_142ac81f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac8200)), ((uint64_t)(sub_142ac8230)), ((uint64_t)(sub_142ac8240)));
        *(uint64_u *)&g_1469a270f = sub_145983cd0();
        *(uint64_u *)&g_1469a27a2 = sub_145983cd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145983cd0(void)
{
    return sub_145983ce0();
}

uint64_t sub_145983ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2650)), ((uint64_t)(sub_142ac8290)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a2611 = sub_145983d40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145983d40(void)
{
    return sub_145983d50();
}

uint64_t sub_145983d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2598));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2598)), ((uint64_t)(sub_142ac82a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145983da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2b80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2b80)), ((uint64_t)(sub_142ac80d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac80e0)), ((uint64_t)(sub_142ac8110)), ((uint64_t)(sub_142ac8120)));
        *(uint64_u *)&g_1469a2a15 = sub_145983e20();
        *(uint64_u *)&g_1469a2aa8 = sub_145983e20();
        *(uint64_u *)&g_1469a2b48 = sub_145983e30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145983e20(void)
{
    return sub_145983e40();
}

uint64_t sub_145983e30(void)
{
    return sub_145983ea0();
}

uint64_t sub_145983e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2900)), ((uint64_t)(sub_142ac8190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac81a0)), ((uint64_t)(sub_142ac81d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a28c7 = sub_145983d40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145983ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a2958));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a2958)), ((uint64_t)(sub_142ac8180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
