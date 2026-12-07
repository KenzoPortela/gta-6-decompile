#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f00b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f00e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f00b30(struct s_144f00b30_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v5, *v9, *v10, *v14, *v16, *v18, *v20;
    uint64_t v2, v3, v4, v6, v7, v8, v13, v22, v24;
    v256_t v11, v12;
    uint32_t v15, v17, v19, v21;
    struct s_144f00e80_0 *v23;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_144d9c140(8, (v2 << 5) + (v2 << 7));
    }
    v4 = a3;
    if (a3 != 0) {
        v5 = v1 + 147;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = (v4 << 5) + (v4 << 7);
        v8 = 0;
        for (;;) {
            v9 = (void *)(v3 + v8);
            if (v9 != NULL) {
                v10 = v5 + v8;
                v11 = *(v256_u *)(v10 - 147);
                *(v256_u *)(v9 + 24) = *(v256_u *)(v10 - 123);
                *(v256_u *)v9 = v11;
                *(uint64_u *)(v9 + 56) = *(uint64_u *)(v10 - 91);
                *(uint32_u *)(v9 + 64) = *(uint32_u *)(v10 - 83);
                v12 = *(v256_u *)(v10 - 59);
                *(v256_u *)(v9 + 68) = *(v256_u *)(v10 - 79);
                *(v256_u *)(v9 + 88) = v12;
                *(uint8_t *)(v9 + 120) = *(uint8_t *)(v10 - 27);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_48 = v6;
                    local_50 = (uint64_t)v5;
                    local_58 = v7;
                    sub_1455db994();
                }
                v13 = *(uint64_u *)v6;
                v14 = v9 + 121;
                if (v13 == 0) {
                    *(uint32_u *)(v9 + 124) = 0;
                    *(uint32_u *)v14 = 0;
                }
                v15 = *(uint32_u *)(v10 - 26);
                *(uint32_u *)(v9 + 124) = *(uint32_u *)(v10 - 23);
                *(uint32_u *)v14 = v15;
                *(uint8_t *)(v9 + 128) = *(uint8_t *)(v10 - 19);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_48 = v6;
                    local_50 = (uint64_t)v5;
                    local_58 = v7;
                    sub_1455db994();
                    v13 = *(uint64_u *)v6;
                }
                v16 = v9 + 129;
                if (v13 == 0) {
                    *(uint32_u *)(v9 + 132) = 0;
                    *(uint32_u *)v16 = 0;
                }
                v17 = *(uint32_u *)(v10 - 18);
                *(uint32_u *)(v9 + 132) = *(uint32_u *)(v10 - 15);
                *(uint32_u *)v16 = v17;
                *(uint8_t *)(v9 + 136) = *(uint8_t *)(v10 - 11);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_48 = v6;
                    local_50 = (uint64_t)v5;
                    local_58 = v7;
                    sub_1455db994();
                    v13 = *(uint64_u *)v6;
                }
                v18 = v9 + 137;
                if (v13 == 0) {
                    *(uint32_u *)(v9 + 140) = 0;
                    *(uint32_u *)v18 = 0;
                }
                v19 = *(uint32_u *)(v10 - 10);
                *(uint32_u *)(v9 + 140) = *(uint32_u *)(v10 - 7);
                *(uint32_u *)v18 = v19;
                *(uint8_t *)(v9 + 146) = *(uint8_t *)(v10 - 1);
                *(uint16_u *)(v9 + 144) = *(uint16_u *)(v10 - 3);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_48 = v6;
                    local_50 = (uint64_t)v5;
                    local_58 = v7;
                    sub_1455db994();
                    v13 = *(uint64_u *)v6;
                }
                v20 = v9 + 147;
                if (v13 == 0) {
                    *(uint32_u *)(v9 + 150) = 0;
                    *(uint32_u *)v20 = 0;
                }
                v21 = *(uint32_u *)v10;
                *(uint32_u *)(v9 + 150) = *(uint32_u *)(v10 + 3);
                *(uint32_u *)v20 = v21;
            }
            v8 = v8 + 160;
            if (v7 == v8) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v22 = (v4 << 5) + (v4 << 7);
        v23 = (struct s_144f00e80_0 *)(v3 + v22);
        v24 = (v2 << 5) + (v2 << 7) - v22;
        do {
            if (v23 != NULL) {
                sub_144f00e80(v23);
            }
            v23 = (void *)v23 + 160;
            v24 = v24 - 160;
        } while (v24 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
