#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dadc30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1418e7220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a290.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_143dadc30(struct s_143dadc30_0 *a1, struct s_143dadc30_1 *a2)
{
    uint32_t v1;
    struct s_143dadc30_0 *v2;
    struct s_143dadca0_0 *v3;

    if (a2->f0xc_32 != 37) {
        return;
    }
    v1 = *(uint32_u *)&g_1498c1038;
    if (v1 == 2) {
        v2 = a1;
    } else {
        if (v1 != 1) {
            v3 = (struct s_143dadca0_0 *)a1->f0x78_64;
            if (v3 == NULL) {
                sub_1457d1ec0(&g_146c31f78, 1, 371, 0x8861ca22); return;
            }
            sub_143dadca0(v3); return;
        }
        if ((uint8_t)sub_1418e7250() != 0) {
            v3 = (struct s_143dadca0_0 *)a1->f0x78_64;
            if (v3 == NULL) {
                sub_1457d1ec0(&g_146c31f78, 1, 371, 0x8861ca22); return;
            }
            sub_143dadca0(v3); return;
        }
        v2 = (struct s_143dadc30_0 *)__clobbered_rcx;
    }
    sub_1441f02a0(((uint64_t)v2 & 0xffffffffffff0000) | 64);
    v3 = (struct s_143dadca0_0 *)a1->f0x78_64;
    if (v3 == NULL) {
        sub_1457d1ec0(&g_146c31f78, 1, 371, 0x8861ca22); return;
    }
    sub_143dadca0(v3); return;
}

uint64_t sub_143dadca0(struct s_143dadca0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_141d4a290_0 *v4;

    sub_140004b40(&g_1498c1080);
    v1 = a1->f0x300_32;
    if (v1 == 0) {
        return sub_144d9dab0(&g_1498c1080);
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 736);
        if (v4 != NULL) {
            sub_141d4a290(v4);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return sub_144d9dab0(&g_1498c1080);
}
