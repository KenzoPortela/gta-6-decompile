#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e01e20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca040.h"
#include "americas/src/sub_story/game/peds/peds_145ab1b70.h"

uint64_t sub_145e01e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccc980)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ab1b70)), ((uint64_t)(sub_1442ca040)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ccc7f1, 0x3aba2bd, 64, sub_140c10490);
        sub_141293be0(&g_146ccc819, 0xb18082d7);
        sub_141293be0(&g_146ccc841, 0x4c633d07);
        sub_141293be0(&g_146ccc869, 0x111e3fa4);
        sub_141293be0(&g_146ccc891, 0xe355d038);
        sub_141293be0(&g_146ccc8b9, 0x728e4b44);
        sub_141293be0(&g_146ccc8e1, 0x2e90c5d5);
        sub_141293be0(&g_146ccc909, 0x3db23531);
        sub_141293be0(&g_146ccc931, 0xf69f81e8);
        sub_141293be0(&g_146ccc959, 0xdc1c69dd);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}
