#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9aae0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ddfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/animation/animation_144284530.h"
#include "americas/src/sub_story/game/animation/animation_145f06250.h"

uint64_t sub_145a9aae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cba488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cba488)), ((uint64_t)(sub_145f06250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14222f590)), ((uint64_t)(sub_14222f5c0)), ((uint64_t)(sub_1442861a0)));
        *(uint64_u *)&g_146cba407 = sub_145a9ab40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9ab40(void)
{
    return sub_145a9ab50();
}

uint64_t sub_145a9ab50(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cba378));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cba378)), ((uint64_t)(sub_144286210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144286220)), ((uint64_t)(sub_144286250)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(80), (uint64_t)(sub_140004380));
        local_20 = 0;
        sub_145a9abe0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a9abe0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1409ddfe0;
    return;
}
