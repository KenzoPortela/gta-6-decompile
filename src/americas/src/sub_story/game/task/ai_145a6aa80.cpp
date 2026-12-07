#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6aa80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_1411c7be0.h"
#include "americas/src/sub_story/game/task/ai_14179cc80.h"
#include "americas/src/sub_story/game/peds/peds_141fc1b90.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/script/script_142ac2b10.h"
#include "americas/src/sub_story/game/script/script_142ac2b40.h"
#include "americas/src/sub_story/game/script/script_142ac2e50.h"
#include "americas/src/sub_story/game/script/script_142ac2e60.h"
#include "americas/src/sub_story/game/script/script_145ec10c0.h"

uint64_t sub_145a6aa80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469afaa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469afaa0)), ((uint64_t)(sub_145ec10c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142ac2b10)));
        *(uint64_u *)&g_1469afa1f = sub_145a6aae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6aae0(void)
{
    return sub_145a6aaf0();
}

uint64_t sub_145a6aaf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469af990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469af990)), ((uint64_t)(sub_142ac2e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac2e10)), ((uint64_t)(sub_1411c7be0)), ((uint64_t)(sub_142ac2e40)));
        *(uint64_u *)&g_1469af7a3 = sub_14179cc80();
        *(uint64_u *)&g_1469af83f = sub_145a6ab60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6ab60(void)
{
    return sub_145a6ab70();
}

uint64_t sub_145a6ab70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469af6f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469af6f0)), ((uint64_t)(sub_142ac2e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac2e60)), ((uint64_t)(sub_141fc1b90)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
