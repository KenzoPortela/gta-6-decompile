#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abcc30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/network/network_1458f3500.h"

uint64_t sub_145abcc30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fff78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fff78)), ((uint64_t)(sub_14267fe00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267fe10)), ((uint64_t)(sub_14267fe40)), ((uint64_t)(sub_14267fe50)));
        *(uint64_u *)&g_1468ffe5f = sub_1458f3590();
        *(uint64_u *)&g_1468ffeff = sub_145abcca0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145abcca0(void)
{
    return sub_145abccb0();
}

uint64_t sub_145abccb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468ff820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468ff820)), ((uint64_t)(sub_14267ff30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14267ff40)), ((uint64_t)(sub_14267ff70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
