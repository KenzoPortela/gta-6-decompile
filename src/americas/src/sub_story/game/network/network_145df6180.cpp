#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df6180.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14432ed40.h"
#include "americas/src/sub_story/game/scene/scene_14432eea0.h"
#include "americas/src/sub_story/game/scene/scene_145854d10.h"

uint64_t sub_145df6180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbc570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbc570)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145854d10)), ((uint64_t)(sub_14432ed40)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146cbc40c, 0x1bbbad68, 64, sub_140c10490);
        sub_141293be0(&g_146cbc434, 0xe6612d14);
        sub_141293be0(&g_146cbc45c, 0xe6612d14);
        sub_141293be0(&g_146cbc484, 0xe6612d14);
        sub_141293be0(&g_146cbc4ac, 0x5bee0e55);
        sub_141293be0(&g_146cbc4d4, 0x5da2a411);
        sub_141293be0(&g_146cbc4fc, 0x9e1b51a5);
        sub_141293be0(&g_146cbc524, 0x1d632ba1);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}
