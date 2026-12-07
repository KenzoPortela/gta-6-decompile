#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a64de0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_14256ccf0.h"
#include "americas/src/sub_story/game/peds/peds_142eee520.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0ea0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0f90.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d14a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d14b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1500.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1510.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1520.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1550.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1560.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1570.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d15f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1600.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145b639d0.h"

uint64_t sub_145a64de0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af69d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af69d8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d0ea0)), ((uint64_t)(sub_145b639d0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146af62fb = sub_145a64e70();
        *(uint64_u *)&g_146af6397 = sub_145a64e80();
        *(uint64_u *)&g_146af6433 = sub_145a64e90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a64e70(void)
{
    return sub_145a64ef0();
}

uint64_t sub_145a64e80(void)
{
    return sub_145a64f60();
}

uint64_t sub_145a64e90(void)
{
    return sub_145a64ea0();
}

uint64_t sub_145a64ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af61e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af61e0)), ((uint64_t)(sub_1432d14a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d14b0)), ((uint64_t)(sub_1432d14e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a64ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af5f30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af5f30)), ((uint64_t)(sub_1432d1510)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d1520)), ((uint64_t)(sub_1432d1550)), ((uint64_t)(sub_142ef00a0)));
        *(uint64_u *)&g_146af5d61 = sub_145a64f50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a64f50(void)
{
    return sub_145a65050();
}

uint64_t sub_145a64f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af60a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af60a0)), ((uint64_t)(sub_1432d1500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256ccf0)), ((uint64_t)(sub_14256ca10)), ((uint64_t)(sub_1424a2d90)));
        *(uint64_u *)&g_146af5f8f = sub_145a64fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a64fc0(void)
{
    return sub_145a64fd0();
}

uint64_t sub_145a64fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af5ce8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af5ce8)), ((uint64_t)(sub_1432d1560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d1570)), ((uint64_t)(sub_1432d15a0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146af5b1f, 0x614094ed, 160, sub_140004380);
        sub_141293be0(&g_146af5c6f, 0x8f727655);
        sub_141293be0(&g_146af5c97, 0x8f727655);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a65050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146af5ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146af5ad8)), ((uint64_t)(sub_1432d15f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432d1600)), ((uint64_t)(sub_1432d1630)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146af5a61, 0x2a13d29a, 48, sub_140004380);
        sub_141293be0(&g_146af5a89, 0xbbe2b9fd);
        sub_141293be0(&g_146af5ab1, 0xe4df46d5);
    }
    return (uint64_t)v1;
}
