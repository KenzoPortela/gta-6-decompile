#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aca6d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/scene/scene_14209f9b0.h"
#include "americas/src/sub_story/game/scene/scene_14376c1c0.h"
#include "americas/src/sub_story/game/scene/scene_143e523c0.h"
#include "americas/src/sub_story/game/scene/scene_143e523d0.h"
#include "americas/src/sub_story/game/scene/scene_143e52400.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145dc2600.h"

uint64_t sub_145aca6d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72f70)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14209f9b0)), ((uint64_t)(sub_145dc2600)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c60f9b = sub_145aca740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aca740(void)
{
    return sub_145aca750();
}

uint64_t sub_145aca750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c60f40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c60f40)), ((uint64_t)(sub_143e523c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e523d0)), ((uint64_t)(sub_143e52400)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
