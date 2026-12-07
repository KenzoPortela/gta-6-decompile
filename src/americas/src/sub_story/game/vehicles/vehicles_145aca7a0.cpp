#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aca7a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/scene/scene_1412ab590.h"
#include "americas/src/sub_story/game/scene/scene_143e51bf0.h"
#include "americas/src/sub_story/game/scene/scene_143e51c00.h"
#include "americas/src/sub_story/game/scene/scene_143e51c10.h"
#include "americas/src/sub_story/game/scene/scene_143e51c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145dc23b0.h"

uint64_t sub_145aca7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c62228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c62228)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1412ab590)), ((uint64_t)(sub_145dc23b0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c62175 = sub_145aca810();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aca810(void)
{
    return sub_145aca820();
}

uint64_t sub_145aca820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c62128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c62128)), ((uint64_t)(sub_143e51c00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51c10)), ((uint64_t)(sub_143e51c40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
