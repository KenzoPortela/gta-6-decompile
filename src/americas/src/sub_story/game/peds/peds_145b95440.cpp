#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b95440.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/stats/stats_141fedb50.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144985e60.h"
#include "americas/src/sub_story/game/network/network_144985e70.h"
#include "americas/src/sub_story/game/network/network_144985f40.h"

uint64_t sub_145b95440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc2da8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc2da8)), ((uint64_t)(sub_144985e60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144985e70)), ((uint64_t)(sub_144985ea0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146dc2d2b = sub_145b95580();
        sub_141293be0(&g_146dc2b2f, 0x420890d7);
        sub_141293be0(&g_146dc2b57, 0x13c05528);
        sub_141293be0(&g_146dc2b7f, 0xe6d852d0);
        sub_141293be0(&g_146dc2ba7, 0x8d3f2dd2);
        sub_141293be0(&g_146dc2bcf, 0x8e3972b9);
        sub_141293be0(&g_146dc2bf7, 0xd537343);
        sub_141293be0(&g_146dc2c1f, 0xaba073ca);
        sub_141293be0(&g_146dc2c47, 0x77d9fb9);
        sub_141293be0(&g_146dc2c6f, 0xa891bd0e);
        sub_141293be0(&g_146dc2c97, 0x7116b6c1);
        sub_141293be0(&g_146dc2cbf, 0xe020c1e7);
        sub_141293be0(&g_146dc2ce7, 0x5577ab18);
    }
    return (uint64_t)v1;
}

uint64_t sub_145b95580(void)
{
    return sub_145b95590();
}

uint64_t sub_145b95590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc2688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc2688)), ((uint64_t)(sub_144985f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb50)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
