#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fe440.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_1404f4e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"

void sub_1419fe440(struct s_1419fe440_0 *a1)
{
    uint64_t rax;
    void *v1, *v4, *v10;
    uint64_t v2, v8;
    struct s_1419fe440_32 *v3;
    v256_t v5, v9;
    uint128_t v6, v7, v11, v13, v14, v15, v16, v17, v18, v19;
    struct s_1419fe440_34 *v12;
    uint32_t v20;
    uint8_t v21, v22;
    uint8_t local_48[64];

    a1->f0x864_32 = 0;
    if (a1->f0xaec_32 != 0) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_14194ede0)(v1, 21, 0, 0,   &rax);
        }
        a1->f0xaec_32 = 0;
    }
    if ((a1->f0x58_8 & 4) != 0) {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v2 != 0) {
            v3 = *(ptr_u *)(v2 + 56);
            v4 = (void *)(v2 + 64);
            if (v3 == NULL) {
                v5 = *(v256_u *)v4;
                *(v256_u *)&local_48[16] = *(v256_u *)(v2 + 80);
                *(v256_u *)local_48 = v5;
                v6 = *(uint128_t *)(v2 + 112);
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
                v8 = (uint64_t)local_48;
            } else {
                v9 = *(v256_u *)v4;
                *(v256_u *)&local_48[16] = *(v256_u *)(v2 + 80);
                *(v256_u *)local_48 = v9;
                v10 = (void *)v3->f0x20_64;
                if (v10 == NULL) {
                    if ((v3->f0x1c_8 & 8) != 0) {
                        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v3->f0x38_64 + 168) + 128);
                    }
                    v11 = *(uint128_t *)((void *)v3 + 128);
                    v12 = *(ptr_u *)(v3->f0x8_64 + 32);
                    v13 = v12->f0x54_32;
                    v14 = v12->f0x58_32;
                    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v16 = v12->f0x50_32;
                    v17 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 112), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)v3 + 80), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v11))));
                } else {
                    v18 = *(uint128_t *)(v10 + 192);
                    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v17 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
                }
                *(uint128_t *)&local_48[48] = v17;
                v8 = (uint64_t)local_48;
            }
            ((void (*)(FD_ANYARGS))sub_1419fe600)(a1, v8,   &rax);
        }
    }
    v20 = a1->f0x58_32;
    if ((*(uint32_u *)&g_1499a9e40 & v20) != 0) {
        a1->f0x58_32 = v20 & *(uint32_u *)&g_1499a8120;
        v21 = 2;
    } else {
        v22 = a1->f0x60_8;
        a1->f0x58_32 = v20 & *(uint32_u *)&g_1499a8120;
        if (v22 == 0) {
            return;
        }
        v21 = v22;
    }
    a1->f0x60_8 = v21 - 1;
    return;
}

void sub_1419fe600(struct s_1419fe600_0 *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 2944) = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 2912) = v1;
    a1->f0xba0_32 = *(uint32_u *)&g_14a955174;
    return;
}
