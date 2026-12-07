#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879ef0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435ba30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435bc50.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d920.h"
#include "americas/src/sub_story/game/audio/audio_145f09f80.h"

uint64_t sub_145879ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cda078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cda078)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145e0d920)), ((uint64_t)(sub_14435ba30)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cd9fff = sub_145879f70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145879f60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145879f60(void)
{
    return sub_145879f80();
}

uint64_t sub_145879f70(void)
{
    return sub_14587a000();
}

uint64_t sub_145879f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd9db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd9db0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145879fd0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145879fd0(void)
{
    return ((uint64_t)(sub_145879fe0()));
}

struct class_14659e650 *sub_145879fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd9c88));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd9c88)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}

uint64_t sub_14587a000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cd9fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cd9fa8)), ((uint64_t)(sub_14435bc40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14435bc50)), ((uint64_t)(sub_145f09f80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
