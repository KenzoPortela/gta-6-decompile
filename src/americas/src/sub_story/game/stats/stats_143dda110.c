#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143dda110.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/stats/stats_143dda010.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_143dda110(struct s_143dda110_0 *a1, struct s_143dda110_1 *a2, uint32_t a3)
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
        *(uint32_u *)(v2 + (uint32_t)v4) = a3;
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
            *(uint32_u *)(v2 + (uint32_t)v4) = a3;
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

void sub_143dda240(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143dda240_32 *v1;
    struct s_143dda240_33 *v2;
    void *v3;
    uint8_t v4;

    v1 = (struct s_143dda240_32 *)sub_143dda010(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)((void *)v1 + (uint64_t)v1->f0x60_32 * 24 + 48);
    v3 = (void *)(v2->f0x0_64 + (uint64_t)a2 * 80);
    v4 = *(uint8_t *)(v3 + 74);
    if (v4 != 2) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1356, 0x5e02aa2f, 0x3333, v2->f0x28_32, a1, a2, v4);
        sub_1457d1ec0(&g_146c31f30, 1, 1356, 0x58efb93d); return;
    }
    sub_143dda110(v1, v3, a3); return;
}
