#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a00b70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/audio/audio_142cda710.h"
#include "americas/src/sub_story/game/audio/audio_144ad4a90.h"
#include "americas/src/sub_story/game/audio/audio_144ad4c80.h"
#include "americas/src/sub_story/game/audio/audio_144ad4c90.h"
#include "americas/src/sub_story/game/audio/audio_144ad4ca0.h"
#include "americas/src/sub_story/game/audio/audio_144ad4cb0.h"
#include "americas/src/sub_story/game/audio/audio_144ad4cc0.h"
#include "americas/src/sub_story/game/audio/audio_144ad4cd0.h"
#include "americas/src/sub_story/game/audio/audio_144ad4ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ad4cf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145c8fdf0.h"
#include "americas/src/sub_story/game/animation/animation_145f34ba0.h"
#include "americas/src/sub_story/game/animation/animation_145f34bb0.h"

uint64_t sub_145a00b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcd2f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcd2f0)), ((uint64_t)(sub_145f34ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ad4bf0)), ((uint64_t)(sub_144ad4c40)), ((uint64_t)(sub_144ad4c70)));
        *(uint64_u *)&g_146dccf7f = sub_145a00c00();
        *(uint64_u *)&g_146dcd043 = sub_145a00c10();
        *(uint64_u *)&g_146dcd10b = sub_145a00c20();
        *(uint64_u *)&g_146dcd1d3 = sub_145a00c30();
        *(uint64_u *)&g_146dcd273 = sub_145a00c40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00c00(void)
{
    return sub_145a00c50();
}

uint64_t sub_145a00c10(void)
{
    return sub_145a00ca0();
}

uint64_t sub_145a00c20(void)
{
    return sub_145a00d60();
}

uint64_t sub_145a00c30(void)
{
    return sub_145a00e20();
}

uint64_t sub_145a00c40(void)
{
    return sub_145a00ee0();
}

uint64_t sub_145a00c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcc6b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcc6b0)), ((uint64_t)(sub_144ad4cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dccb80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dccb80)), ((uint64_t)(sub_144ad4cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146dccb07 = sub_145a00d00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00d00(void)
{
    return sub_145a00d10();
}

uint64_t sub_145a00d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcc778));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcc778)), ((uint64_t)(sub_144ad4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cda710)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dccc40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dccc40)), ((uint64_t)(sub_144ad4ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146dccbc7 = sub_145a00dc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00dc0(void)
{
    return sub_145a00dd0();
}

uint64_t sub_145a00dd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dcc8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dcc8c0)), ((uint64_t)(sub_144ad4cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dccd00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dccd00)), ((uint64_t)(sub_145f34bb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c8fdf0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146dccc87 = sub_145a00e80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00e80(void)
{
    return sub_145a00e90();
}

uint64_t sub_145a00e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dccaa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dccaa0)), ((uint64_t)(sub_144ad4cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dccf28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dccf28)), ((uint64_t)(sub_144ad4c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425c55f0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dcceaa = sub_145a00f40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a00f40(void)
{
    return sub_145a00f50();
}

uint64_t sub_145a00f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dccdf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dccdf0)), ((uint64_t)(sub_144ad4c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
