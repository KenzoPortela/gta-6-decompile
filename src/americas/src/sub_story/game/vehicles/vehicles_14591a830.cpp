#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a830.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1441c38d0.h"
#include "americas/src/sub_story/game/network/network_1441c38e0.h"
#include "americas/src/sub_story/game/network/network_1441c3a60.h"
#include "americas/src/sub_story/game/network/network_1441c3a70.h"
#include "americas/src/sub_story/game/network/network_1441c3aa0.h"

uint64_t sub_14591a830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb42e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb42e8)), ((uint64_t)(sub_1441c38d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c38e0)), ((uint64_t)(sub_1441c3910)), ((uint64_t)(sub_1441c3920)));
        *(uint64_u *)&g_146cb403d = sub_14591a8b0();
        *(uint64_u *)&g_146cb40d9 = sub_14591a8a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591a8a0(void)
{
    return sub_14591a830();
}

uint64_t sub_14591a8b0(void)
{
    return sub_14591a8c0();
}

uint64_t sub_14591a8c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb3fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb3fe0)), ((uint64_t)(sub_1441c3a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c3a70)), ((uint64_t)(sub_1441c3aa0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
