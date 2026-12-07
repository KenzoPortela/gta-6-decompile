#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b72b40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44720.h"
#include "americas/src/sub_story/game/task/ai_142b44730.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44810.h"
#include "americas/src/sub_story/game/camera/camera_142b455b0.h"
#include "americas/src/sub_story/game/camera/camera_142b455e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145885c00.h"

uint64_t sub_145b72b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b28a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b28a8)), ((uint64_t)(sub_142b44720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b44730)), ((uint64_t)(sub_142b44760)), ((uint64_t)(sub_142b44770)));
        *(uint64_u *)&g_1469b2869 = sub_145b72c30();
        sub_141293be0(&g_1469b270d, 0x75ff4538);
        sub_141293be0(&g_1469b2735, 0x6bcbbe1a);
        sub_141293be0(&g_1469b275d, 0x6bcbbe1a);
        sub_141293be0(&g_1469b2785, 0x6bcbbe1a);
        sub_141293be0(&g_1469b27ad, 0x6bcbbe1a);
        sub_141293be0(&g_1469b27d5, 0xea53acd0);
        sub_141293be0(&g_1469b27fd, 0x2751a740);
        sub_141293be0(&g_1469b2825, 0xce7f7450);
    }
    return (uint64_t)v1;
}

uint64_t sub_145b72c30(void)
{
    return sub_145b72c40();
}

uint64_t sub_145b72c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469aff38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469aff38)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b455b0)), ((uint64_t)(sub_142b455e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885c00());
    }
    return (uint64_t)v1;
}
