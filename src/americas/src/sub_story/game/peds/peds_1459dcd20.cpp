#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459dcd20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/script/script_14154b9c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/physics/physics_14300ae30.h"
#include "americas/src/sub_story/game/physics/physics_14300ae40.h"
#include "americas/src/sub_story/game/physics/physics_14300ae70.h"
#include "americas/src/sub_story/game/physics/physics_14300ae80.h"
#include "americas/src/sub_story/game/physics/physics_14300aea0.h"
#include "americas/src/sub_story/game/physics/physics_14300aeb0.h"
#include "americas/src/sub_story/game/physics/physics_14300aee0.h"
#include "americas/src/sub_story/game/physics/physics_14300aef0.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe30.h"
#include "americas/src/sub_story/game/physics/physics_145ebc620.h"

uint64_t sub_1459dcd20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a931e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a931e8)), ((uint64_t)(sub_14300ae30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_14300ae40)));
        *(uint64_u *)&g_146a930e5 = sub_1459dcd90();
        *(uint64_u *)&g_146a93169 = sub_1459dcd90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dcd90(void)
{
    return sub_1459dcda0();
}

uint64_t sub_1459dcda0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a93098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a93098)), ((uint64_t)(sub_14300ae70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_145ebc620)), ((uint64_t)(sub_14300ae80)));
        *(uint64_u *)&g_146a92f79 = sub_1459dce10();
        *(uint64_u *)&g_146a93019 = sub_1459dce20();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dce10(void)
{
    return sub_1459dce80();
}

uint64_t sub_1459dce20(void)
{
    return sub_1459dce30();
}

uint64_t sub_1459dce30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a92f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a92f00)), ((uint64_t)(sub_14300aea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300aeb0)), ((uint64_t)(sub_1457dfe30)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459dce80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a92dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a92dd0)), ((uint64_t)(sub_14300aee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300aef0)), ((uint64_t)(sub_14154b9c0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a92dad, 0x6686685c, 192, sub_140004380);
    }
    return (uint64_t)v1;
}
