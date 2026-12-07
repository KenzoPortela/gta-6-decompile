#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa9250.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/network/network_1441c3ab0.h"
#include "americas/src/sub_story/game/network/network_1441c3ae0.h"
#include "americas/src/sub_story/game/network/network_1441c3b70.h"
#include "americas/src/sub_story/game/network/network_1441c3b80.h"

uint64_t sub_145aa9250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb3e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb3e78)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c3ab0)), ((uint64_t)(sub_1441c3ae0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146cb3dc5 = sub_145aa92b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa92b0(void)
{
    return sub_145aa92c0();
}

uint64_t sub_145aa92c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb3d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb3d70)), ((uint64_t)(sub_1441c3b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_1441c3b80)));
    }
    return (uint64_t)v1;
}
