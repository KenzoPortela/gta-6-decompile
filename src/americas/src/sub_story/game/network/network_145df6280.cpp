#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df6280.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14432ec70.h"
#include "americas/src/sub_story/game/renderer/renderer_145acce20.h"

uint64_t sub_145df6280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbc6f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbc6f0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145acce20)), ((uint64_t)(sub_14432ec70)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146cbc602, 0xea6c8af8, 112, sub_140c10490);
        sub_141293be0(&g_146cbc62a, 0x6fa34840);
        sub_141293be0(&g_146cbc652, 0xa4ca1326);
        sub_141293be0(&g_146cbc67a, 0x255e9c88);
        sub_141293be0(&g_146cbc6a2, 0xb8ccc339);
        sub_141293be0(&g_146cbc6ca, 0xc9c2fb96);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}
