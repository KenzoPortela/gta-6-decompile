#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a52010.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d4290.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d43e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d4840.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d4850.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d49a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d49b0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ca00.h"
#include "americas/src/sub_story/game/network/network_145b2d4c0.h"

uint64_t sub_145a52010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af40d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af40d8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d4290)), ((uint64_t)(sub_145b2d4c0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146af3c07 = sub_145a52090();
        *(uint64_u *)&g_146af3d0b = sub_14588cb10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a52090(void)
{
    return sub_145a520a0();
}

uint64_t sub_145a520a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af3a58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af3a58)), ((uint64_t)(sub_1432d4840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d4850)), ((uint64_t)(sub_1432d4880)), ((uint64_t)(sub_1432d4890)));
        *(uint64_u *)&g_146af385f = sub_145a52110();
        *(uint64_u *)&g_146af38fb = sub_145a52120();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a52110(void)
{
    return sub_145a52130();
}

uint64_t sub_145a52120(void)
{
    return sub_145a52180();
}

uint64_t sub_145a52130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af3750));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af3750)), ((uint64_t)(sub_1432d49b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a52180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af37e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af37e8)), ((uint64_t)(sub_1432d49a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}
