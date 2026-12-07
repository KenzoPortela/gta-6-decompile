#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b3900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3090.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c30c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c30d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3100.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3110.h"

uint64_t sub_1459b3900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146854600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146854600)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c3090)), ((uint64_t)(sub_1422c30c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146854522 = sub_1459b3970();
        *(uint64_u *)&g_1468545c2 = sub_1459b3970();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b3970(void)
{
    return sub_1459b3980();
}

uint64_t sub_1459b3980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146853e60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146853e60)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c30d0)), ((uint64_t)(sub_1422c3100)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
