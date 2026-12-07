#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abd150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/streaming/streaming_142993fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144616750.h"
#include "americas/src/sub_story/game/frontend/frontend_144616760.h"
#include "americas/src/sub_story/game/frontend/frontend_144616790.h"
#include "americas/src/sub_story/game/frontend/frontend_144616820.h"

uint64_t sub_145abd150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d47130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d47130)), ((uint64_t)(sub_144616750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616760)), ((uint64_t)(sub_142993fd0)), ((uint64_t)(sub_144616790)));
        *(uint64_u *)&g_146d46feb = sub_141029f90();
        *(uint64_u *)&g_146d47087 = sub_145abd1c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145abd1c0(void)
{
    return sub_145abd1d0();
}

uint64_t sub_145abd1d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46f98)), ((uint64_t)(sub_144616820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256c820)), ((uint64_t)(sub_14256c850)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
