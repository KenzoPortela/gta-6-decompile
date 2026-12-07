#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b25c40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_143180f90.h"
#include "americas/src/sub_story/game/animation/animation_143181000.h"
#include "americas/src/sub_story/game/animation/animation_143181010.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9220.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5080.h"

uint64_t sub_145b25c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab92e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab92e8)), ((uint64_t)(sub_145ed5080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143180ff0)));
        *(uint64_u *)&g_146ab9267 = sub_145b25ca0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145b25ca0(void)
{
    return sub_145b25cb0();
}

uint64_t sub_145b25cb0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab91f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab91f8)), ((uint64_t)(sub_143181000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143181010)), ((uint64_t)(sub_145a51f80)), ((uint64_t)(sub_141fc3d20)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(128), (uint64_t)(sub_141fc3d20));
        local_20 = 0;
        sub_1459a96b0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
