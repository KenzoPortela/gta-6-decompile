#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418af500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/stats/stats_1457d4260.h"

void sub_1418af500(void *a1, struct s_1418af500_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    struct class_1462b03e0 *v4;
    uint128_t v5;
    struct s_1418af500_32 *v6;
    uint128_t local_e8;
    uint8_t local_d0[176];

    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a1)) + (v1 << 2));
        if (v3 != 0) {
            v2 = v2 | (uint8_t)sub_1418af5e0(a2, (uint32_t)v1, v3);
        }
        v1 = v1 + 1;
    } while (v1 != 37);
    if ((v2 & 1) != 0) {
        local_e8 = 0;
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(&local_e8)), 2);
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146209880 *)((struct class_146209880 *)local_d0))->ctor();
        v5 = local_e8;
        *(ptr_u *)local_d0 = (void *)&g_1462fa170;
        *(uint128_u *)&local_d0[160] = v5;
        *(uint32_u *)&local_d0[16] = 563;
        v4->vt->vf1(v4, local_d0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
        v6 = (struct s_1418af500_32 *)sub_1408641a0(a2->f0x9c_32);
        if (v6 != NULL) {
            sub_1457d4260(((struct s_1457d4260_0 *)(v6->f0x690_64)));
        }
    }
    return;
}
