#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_14184b5d0.h"
#include "americas/src/sub_story/game/script/script_1429403c0.h"
#include "americas/src/sub_story/game/script/script_1429403f0.h"
#include "americas/src/sub_story/game/script/script_142940400.h"
#include "americas/src/sub_story/game/script/script_1429404a0.h"
#include "americas/src/sub_story/game/script/script_1429404b0.h"
#include "americas/src/sub_story/game/script/script_1429404e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fdfb0.h"
#include "americas/src/sub_story/game/stats/stats_145ebed10.h"

uint64_t sub_145aa5120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694aaa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694aaa0)), ((uint64_t)(sub_145ebed10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429403c0)), ((uint64_t)(sub_1429403f0)), ((uint64_t)(sub_142940400)));
        *(uint64_u *)&g_14694aa23 = sub_145aa5180();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa5180(void)
{
    return sub_145aa5190();
}

uint64_t sub_145aa5190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694a978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694a978)), ((uint64_t)(sub_1429404a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429404b0)), ((uint64_t)(sub_14184b5d0)), ((uint64_t)(sub_1429404e0)));
    }
    return (uint64_t)v1;
}
