#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5d610.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42920.h"
#include "americas/src/sub_story/game/peds/peds_145ef56b0.h"

uint64_t sub_145a5d610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be96b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be96b8)), ((uint64_t)(sub_145ef56b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1439cd230)));
        *(uint64_u *)&g_146be9637 = sub_145a5d670();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d670(void)
{
    return sub_145a5d680();
}

uint64_t sub_145a5d680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be95c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be95c0)), ((uint64_t)(sub_1439cd530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cd540)), ((uint64_t)(sub_1439cd570)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146be94eb = sub_145a5d6e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5d6e0(void)
{
    return sub_145a5d6f0();
}

uint64_t sub_145a5d6f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be9498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be9498)), ((uint64_t)(sub_1439cd590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439cd5a0)), ((uint64_t)(sub_1439cd5d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
