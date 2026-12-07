#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458f3500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/physics/physics_145cc04d0.h"

uint64_t sub_1458f3500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ff678));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ff678)), ((uint64_t)(sub_14267ff90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267ffa0)), ((uint64_t)(sub_14267ffd0)), ((uint64_t)(sub_14267ffe0)));
        *(uint64_u *)&g_1468fe8d1 = sub_1458f3580();
        *(uint64_u *)&g_1468ff531 = sub_1458f35a0();
        *(uint64_u *)&g_1468ff5f5 = sub_1458f3590();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f3580(void)
{
    return sub_1458f35b0();
}

uint64_t sub_1458f3590(void)
{
    return sub_1458f3500();
}

uint64_t sub_1458f35a0(void)
{
    return sub_1458f3600();
}

uint64_t sub_1458f35b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fe748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fe748)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142680020)), ((uint64_t)(sub_145cc04d0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f3600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fe518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fe518)), ((uint64_t)(sub_142680050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142680060)), ((uint64_t)(sub_142680090)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
