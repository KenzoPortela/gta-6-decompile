#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458890f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d2d590.h"
#include "americas/src/sub_story/game/task/ai_142d2d5e0.h"
#include "americas/src/sub_story/game/task/ai_142d2d620.h"
#include "americas/src/sub_story/game/task/ai_142d2d640.h"
#include "americas/src/sub_story/game/task/ai_142d2d650.h"
#include "americas/src/sub_story/game/task/ai_142d2d680.h"
#include "americas/src/sub_story/game/task/ai_145765aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ea90.h"
#include "americas/src/sub_story/game/task/ai_145d0d490.h"

uint64_t sub_1458890f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a14000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a14000)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d2d200)), ((uint64_t)(sub_145a9ea90)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a13fc5 = sub_140435740();
        sub_141293be0(&g_146a13f81, 0x9c14a6a8);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145889170());
    }
    return (uint64_t)v1;
}

uint64_t sub_145889170(void)
{
    return sub_145889180();
}

uint64_t sub_145889180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a13f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a13f48)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d2d590)), ((uint64_t)(sub_142d2d5e0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a13ee1 = sub_1458891f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145889200());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458891f0(void)
{
    return sub_1458892a0();
}

uint64_t sub_145889200(void)
{
    return sub_145889210();
}

uint64_t sub_145889210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a13e48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a13e48)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d0d490)), ((uint64_t)(sub_142d2d620)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145889270());
    }
    return (uint64_t)v1;
}

uint64_t sub_145889270(void)
{
    return ((uint64_t)(sub_145889280()));
}

struct class_14659e650 *sub_145889280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a13868));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a13868)), ((uint64_t)(sub_1407b9740)));
    }
    return v1;
}

uint64_t sub_1458892a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a13dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a13dc0)), ((uint64_t)(sub_142d2d640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d2d650)), ((uint64_t)(sub_142d2d680)), ((uint64_t)(sub_1421bdc40)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146a13a85, 0x90f6b04a, 128, sub_1421bdc40);
    }
    return (uint64_t)v1;
}
