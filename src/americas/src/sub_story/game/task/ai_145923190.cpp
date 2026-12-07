#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145923190.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/script/script_142aeb0b0.h"
#include "americas/src/sub_story/game/script/script_142aeb0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2f680.h"
#include "americas/src/sub_story/game/scene/scene_143e2f690.h"
#include "americas/src/sub_story/game/scene/scene_143e2f6c0.h"
#include "americas/src/sub_story/game/script/script_143e2f6d0.h"
#include "americas/src/sub_story/game/scene/scene_143e2f6e0.h"
#include "americas/src/sub_story/game/scene/scene_143e2f6f0.h"
#include "americas/src/sub_story/game/task/ai_143e2f700.h"
#include "americas/src/sub_story/game/scene/scene_143e2f730.h"
#include "americas/src/sub_story/game/task/ai_1458f22d0.h"

uint64_t sub_145923190(void)
{
    return sub_1459231a0();
}

uint64_t sub_1459231a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c424f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c424f0)), ((uint64_t)(sub_143e2f680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2f690)), ((uint64_t)(sub_143e2f6c0)), ((uint64_t)(sub_143e2f6d0)));
        *(uint64_u *)&g_146c41f8d = sub_1458f2350();
        *(uint64_u *)&g_146c41fe9 = sub_145923220();
        *(uint64_u *)&g_146c42441 = sub_145923230();
    }
    return (uint64_t)v1;
}

uint64_t sub_145923220(void)
{
    return sub_145923290();
}

uint64_t sub_145923230(void)
{
    return sub_145923240();
}

uint64_t sub_145923240(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c41df8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c41df8)), ((uint64_t)(sub_143e2f6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2f700)), ((uint64_t)(sub_143e2f730)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145923290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c41f10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c41f10)), ((uint64_t)(sub_143e2f6e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aeb0b0)), ((uint64_t)(sub_142aeb0e0)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
