#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e3d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1444b9260.h"
#include "americas/src/sub_story/game/peds/peds_1444b9270.h"
#include "americas/src/sub_story/game/peds/peds_1444b92a0.h"
#include "americas/src/sub_story/game/peds/peds_1444b92b0.h"
#include "americas/src/sub_story/game/network/network_1444b9370.h"
#include "americas/src/sub_story/game/network/network_1444b94c0.h"
#include "americas/src/sub_story/game/network/network_1444b94d0.h"
#include "americas/src/sub_story/game/network/network_1444b9640.h"

uint64_t sub_145a5e3d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31268)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1444b9370)), ((uint64_t)(sub_1444b93a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d311ab = sub_145a5e430();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5e430(void)
{
    return sub_145a5e440();
}

uint64_t sub_145a5e440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31138)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1444b94d0)), ((uint64_t)(sub_1444b9520)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d310fb = sub_145a5e4a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5e4a0(void)
{
    return sub_145a5e4b0();
}

uint64_t sub_145a5e4b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31418)), ((uint64_t)(sub_1444b9260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1444b9270)), ((uint64_t)(sub_1444b92a0)), ((uint64_t)(sub_1444b92b0)));
    }
    return (uint64_t)v1;
}
