#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a92380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142646d00.h"
#include "americas/src/sub_story/game/animation/animation_1430967f0.h"
#include "americas/src/sub_story/game/animation/animation_143096800.h"
#include "americas/src/sub_story/game/animation/animation_143096830.h"
#include "americas/src/sub_story/game/animation/animation_143096840.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_1458185d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a153d0.h"

uint64_t sub_145a92380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d71548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d71548)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a153d0)), ((uint64_t)(sub_142646d00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468d8f67 = sub_145a923f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a923f0(void)
{
    return sub_145a92400();
}

uint64_t sub_145a92400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5590)), ((uint64_t)(sub_1430967f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096800)), ((uint64_t)(sub_143096830)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146aa5553 = sub_145a92460();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a92460(void)
{
    return sub_145a92470();
}

uint64_t sub_145a92470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aa5508));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aa5508)), ((uint64_t)(sub_143096840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143096800)), ((uint64_t)(sub_143096830)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146aa54b9, 0x1d5579bc, 48, sub_140004380);
        sub_141293be0(&g_146aa54e1, 0x38db99ac);
    }
    return (uint64_t)v1;
}
