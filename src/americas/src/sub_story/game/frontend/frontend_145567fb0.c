#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145567fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145567fb0(struct s_145567fb0_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    int32_t v1;
    uint16_t v2;
    struct s_145567fb0_33 *v3, *v7;
    uint64_t v4, v5, v6, v10;
    int64_t v8, v11;
    void *v9, *v12, *v13, *v16, *v17;
    uint8_t v14, v15;
    v256_t v18;
    uint128_t v19, v20;

    v1 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)a4 << 4));
    if (v1 != -1) {
        v2 = a1->f0x80_16;
        if (a1->f0x70_8 == 0) {
            if (v2 == 0) goto L_b23;
            v3 = (struct s_145567fb0_33 *)a1->f0x78_64;
            v4 = (uint64_t)v2 * 168;
            v5 = 0;
            while (*(uint32_u *)((void *)v3 + v5) != (uint32_t)v1) {
                v5 = v5 + 168;
                if (v4 == v5) goto L_b23;
            }
        } else {
            if (v2 == 0) goto L_b23;
            v3 = (struct s_145567fb0_33 *)a1->f0x78_64;
            v6 = v2;
            v7 = v3;
            v8 = v2;
            do {
                v6 = v6 >> 1;
                v9 = (void *)v7 + v6 * 168;
                if (*(int32_u *)v9 < v1) {
                    v6 = ~v6 + v8;
                    v7 = v9 + 168;
                }
                v8 = v6;
            } while (v8 > 0);
            if ((uint64_t)v7 == (uint64_t)v2 * 168 + (uint64_t)v3 || v7->f0x0_32 != (uint32_t)v1) goto L_b23;
        }
        v10 = v2;
        v11 = v2;
        do {
            v10 = v10 >> 1;
            v12 = (void *)v3 + v10 * 168;
            if (*(int32_u *)v12 < v1) {
                v10 = ~v10 + v11;
                v3 = v12 + 168;
            }
            v11 = v10;
        } while (v11 > 0);
        v13 = (void *)v3->f0x10_64;
        v14 = v3->f0xc_8 - 1;
        v15 = a3 < v14 ? (uint32_t)a3 : (uint32_t)v14;
        do {
            v16 = v13 + (uint64_t)v15 * 36;
            v15 = v15 - 1;
        } while (*(uint8_t *)v16 > a3);
        v17 = v16 + 4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = *(v256_u *)v17;
        v19 = trunc128_256(v18);
        v20 = extract128_256(v18, 128);
        *(v256_u *)a2 = concat256_128(v20, v19);
        return;
    }
L_b23:
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        return;
    }
    v19 = 0;
    v20 = 0;
    *(v256_u *)a2 = concat256_128(v20, v19);
    return;
}
