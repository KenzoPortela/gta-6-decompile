#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa9a90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1419258d0.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/network/network_144395610.h"
#include "americas/src/sub_story/game/renderer/renderer_144395640.h"
#include "americas/src/sub_story/game/renderer/renderer_144395650.h"
#include "americas/src/sub_story/game/renderer/renderer_144395730.h"
#include "americas/src/sub_story/game/audio/audio_145f0aaa0.h"

uint64_t sub_145aa9a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cec7e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cec7e0)), ((uint64_t)(sub_145f0aaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144395610)), ((uint64_t)(sub_144395640)), ((uint64_t)(sub_144395650)));
        *(uint64_u *)&g_146cec761 = sub_145aa9af0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9af0(void)
{
    return sub_145aa9b00();
}

uint64_t sub_145aa9b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cec590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cec590)), ((uint64_t)(sub_144395bb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419258d0)), ((uint64_t)(sub_14276f4c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
