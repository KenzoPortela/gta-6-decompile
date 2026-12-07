#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143dda430.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/stats/stats_141843790.h"
#include "americas/src/sub_story/game/stats/stats_143dda110.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_143dda430(struct s_143dda430_0 *a1, struct s_143dda430_1 *a2, void *a3)
{
    void *v1, *v2, *v6, *v11;
    uint16_t v3, v5, v12;
    uint64_t v4, v9, v10;
    struct s_1457d1ec0_0 *v7;
    int64_t v8;

    v1 = (void *)a1 + (uint64_t)a1->f0x60_32 * 24;
    v2 = *(ptr_u *)(v1 + 56);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x40_16;
    v4 = a2->f0x44_16;
    if (v3 < 2) {
        *(uint128_u *)(v2 + (uint32_t)v4) = *(uint128_u *)a3;
        return;
    }
    v5 = a2->f0x48_16;
    v6 = v1 + 48;
    if (v5 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 812, 0x38b3b931, 2099, *(uint32_u *)(*(uint64_u *)v6 + 40), a1->f0x20_32, (void *)a2 + 36);
        v7 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v8 = 1;
        v9 = 812;
        v10 = 0x4943b5a0;
    } else {
        v11 = v2 + v4;
        v12 = *(uint16_u *)v11;
        if (v12 < v3) {
            *(uint16_u *)v11 = v12 + 1;
            v4 = (uint32_t)(v4 + v5 * (uint32_t)v12 + 2);
            *(uint128_u *)(v2 + (uint32_t)v4) = *(uint128_u *)a3;
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 815, 0xb1006498, 0x3833, *(uint32_u *)(*(uint64_u *)v6 + 40), a1->f0x20_32, (void *)a2 + 36, v12);
        v7 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v8 = 1;
        v9 = 815;
        v10 = 0x84d48783;
    }
    sub_1457d1ec0(v7, v8, v9, v10); return;
}
