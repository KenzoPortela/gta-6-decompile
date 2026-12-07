#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14597e050.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edba50.h"

uint64_t sub_14597e050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a8d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1a8d0)), ((uint64_t)(sub_1433a87e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433a87f0)), ((uint64_t)(sub_1433a8820)), ((uint64_t)(sub_1433a8830)));
        *(uint64_u *)&g_146b1a4b5 = sub_14597e0e0();
        *(uint64_u *)&g_146b1a57d = sub_14597e0f0();
        *(uint64_u *)&g_146b1a6bd = sub_14597e100();
        *(uint64_u *)&g_146b1a785 = sub_14597e110();
        *(uint64_u *)&g_146b1a84d = sub_14597e120();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e0e0(void)
{
    return sub_14597e130();
}

uint64_t sub_14597e0f0(void)
{
    return sub_14597e180();
}

uint64_t sub_14597e100(void)
{
    return sub_14597e350();
}

uint64_t sub_14597e110(void)
{
    return sub_14597e1d0();
}

uint64_t sub_14597e120(void)
{
    return sub_14597e290();
}

uint64_t sub_14597e130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b19be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b19be8)), ((uint64_t)(sub_1433a8b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b19cd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b19cd0)), ((uint64_t)(sub_1433a8ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433a8ae0)), ((uint64_t)(sub_145edba50)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a2f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1a2f0)), ((uint64_t)(sub_1433a8920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146b1a24d = sub_14597e230();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e230(void)
{
    return sub_14597e240();
}

uint64_t sub_14597e240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a1f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1a1f8)), ((uint64_t)(sub_1433a8930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433a8940)), ((uint64_t)(sub_1433a8980)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a438));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1a438)), ((uint64_t)(sub_1433a88b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146b1a3bb = sub_14597e2f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e2f0(void)
{
    return sub_14597e300();
}

uint64_t sub_14597e300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1a370)), ((uint64_t)(sub_1433a88c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433a88d0)), ((uint64_t)(sub_1433a8900)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a0e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1a0e0)), ((uint64_t)(sub_1433a89a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433a89b0)), ((uint64_t)(sub_1433a8a00)), ((uint64_t)(sub_1433a8a30)));
        *(uint64_u *)&g_146b19ed1 = sub_14597e3d0();
        *(uint64_u *)&g_146b19f6d = sub_14597e3d0();
        *(uint64_u *)&g_146b1a009 = sub_14597e3d0();
        *(uint64_u *)&g_146b1a0a5 = sub_14597e3e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e3d0(void)
{
    return sub_14597e3f0();
}

uint64_t sub_14597e3e0(void)
{
    return sub_14597e440();
}

uint64_t sub_14597e3f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b19d98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b19d98)), ((uint64_t)(sub_1433a8ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597e440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b19e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b19e78)), ((uint64_t)(sub_1433a8a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433a8a70)), ((uint64_t)(sub_1433a8aa0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
