#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e3b20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/animation/animation_1430957e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144289ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144289f00.h"
#include "americas/src/sub_story/game/renderer/renderer_144289f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a070.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a080.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a100.h"

uint64_t sub_1459e3b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb5c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb5c80)), ((uint64_t)(sub_144289ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144289f00)), ((uint64_t)(sub_144289f40)), ((uint64_t)(sub_1430957e0)));
        *(uint64_u *)&g_146cb5aff = sub_1459e3b80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e3b80(void)
{
    return sub_1459e3b90();
}

uint64_t sub_1459e3b90(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb54a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb54a0)), ((uint64_t)(sub_14428a070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14428a080)), ((uint64_t)(sub_14428a0d0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(208), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_1459e3c20(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_1459e3c20(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14428a100;
    return;
}
