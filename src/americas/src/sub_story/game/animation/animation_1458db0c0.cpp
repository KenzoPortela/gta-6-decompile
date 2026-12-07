#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458db0c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_141801420.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/audio/audio_142041a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_1422f0180.h"
#include "americas/src/sub_story/game/task/ai_14235ed60.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2f50.h"
#include "americas/src/sub_story/game/audio/audio_1432c5140.h"
#include "americas/src/sub_story/game/audio/audio_1432c55b0.h"
#include "americas/src/sub_story/game/audio/audio_1432cc210.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc240.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc250.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc260.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc270.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc280.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/audio/audio_14581d610.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b0d0.h"

uint64_t sub_1458db0c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b02ca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b02ca0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c5140)), ((uint64_t)(sub_1432c5170)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b02bf7 = sub_1458db160();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458db130());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458db130(void)
{
    return ((uint64_t)(sub_1458db140()));
}

struct class_14659e650 *sub_1458db140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b02bb0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b02bb0)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}

uint64_t sub_1458db160(void)
{
    return sub_1458db170();
}

uint64_t sub_1458db170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afb7a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afb7a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432cc210)), ((uint64_t)(sub_145a8b0d0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146afb601 = sub_1458db210();
        *(uint64_u *)&g_146afb685 = sub_14581d610();
        *(uint64_u *)&g_146afb725 = sub_1458db220();
        sub_141293be0(&g_146afb5bd, 0xe4df46d5);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458db210(void)
{
    return sub_1458db230();
}

uint64_t sub_1458db220(void)
{
    return sub_1458db280();
}

uint64_t sub_1458db230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b05cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b05cf8)), ((uint64_t)(sub_1432c2f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458db280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afb530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afb530)), ((uint64_t)(sub_1432cc240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f0180)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_1432cc250)));
        *(uint64_u *)&g_146afb4b4 = sub_1458db2e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458db2e0(void)
{
    return sub_1458db2f0();
}

uint64_t sub_1458db2f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afb3e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afb3e0)), ((uint64_t)(sub_1432cc260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141801420)), ((uint64_t)(sub_142041a30)), ((uint64_t)(sub_1432cc270)));
        *(uint64_u *)&g_146afb307 = sub_14581d610();
        *(uint64_u *)&g_146afb363 = sub_1458db360();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458db360(void)
{
    return sub_1458db370();
}

uint64_t sub_1458db370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146afb290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146afb290)), ((uint64_t)(sub_1432cc280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
