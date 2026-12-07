#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1efe0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/camera/camera_1442cb950.h"
#include "americas/src/sub_story/game/camera/camera_1442cbcd0.h"
#include "americas/src/sub_story/game/camera/camera_1442cbd40.h"
#include "americas/src/sub_story/game/camera/camera_1442cbd50.h"
#include "americas/src/sub_story/game/script/script_1458e2170.h"

uint64_t sub_145b1efe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccbdd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccbdd8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442cb950)), ((uint64_t)(sub_1442cb9a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ccbcfd = sub_145b1f060();
        *(uint64_u *)&g_146ccbd99 = sub_1458e2170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1f060(void)
{
    return sub_145b1f070();
}

uint64_t sub_145b1f070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccbcb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccbcb0)), ((uint64_t)(sub_1442cbd40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442cbd50)), ((uint64_t)(sub_1442cbd80)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146ccbc49 = sub_1458e2170();
        sub_141293be0(&g_146ccbc89, 0xce7f7450);
    }
    return (uint64_t)v1;
}
