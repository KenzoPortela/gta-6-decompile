#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417f97d0.h"

void sub_1417f97d0(struct s_1417f97d0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    int64_t v1;
    uint16_t v2, v5;
    uint64_t v3, v10, v17;
    float v4, v13, v14;
    int32_t v6, v19;
    void *v7, *v9, *v16;
    uint128_t v8, v11, v12, v15, v18;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3 - 1;
    if (a3 == 0) {
        return;
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        v3 = 0;
        for (;;) {
            local_78 = v_fmul32x4(*(uint128_t *)a4, *(uint128_u *)a1->f0x18_64);
            sub_1417f9960(&local_78, &local_80);
            *(uint64_u *)(a2 + (v3 << 3)) = local_80;
            v3 = v3 + 1;
            if (a3 == (uint32_t)v3) {
                return;
            }
        }
    }
    v4 = 1.0f / (float)v1;
    v5 = v2;
    v6 = 0;
    for (;;) {
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v7 = (void *)a1->f0x18_64;
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = *(uint128_t *)v7;
            }
        } else {
            v10 = (uint64_t)v5 - 1;
            v9 = (void *)a1->f0x0_64;
            v8 = *(uint128_t *)(v9 + ((uint64_t)(uint32_t)v10 << 5) + 16);
            if (v5 != 1) {
                v11 = *(uint128_t *)(v9 + 32);
                v12 = *(uint128_t *)(v9 + 48);
                v13 = (float)(int64_t)(uint64_t)v6 * v4;
                if (as_f32((uint32_t)v11) > v13) {
                    v14 = as_f32((uint32_t)*(uint128_t *)v9);
                    v15 = v12;
                    v12 = *(uint128_t *)(v9 + 16);
                } else {
                    v14 = as_f32((uint32_t)v11);
                    v16 = v9 + 80;
                    for (;;) {
                        v17 = v10 - 1;
                        if (v10 == 1) goto L_b8;
                        v11 = *(uint128_t *)(v16 - 16);
                        v15 = *(uint128_t *)v16;
                        if (!(as_f32((uint32_t)v11) > v13)) {
                            v10 = v17;
                            v14 = as_f32((uint32_t)v11);
                            v16 = v16 + 32;
                            v12 = v15;
                        } else {
                            break;
                        }
                    }
                }
                v18 = (uint128_t)as_u32(v13 - v14);
                v8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_fsub32x4(v15, v12), v12);
            }
        }
    L_b8:
        local_68 = v_fmul32x4(v8, *(uint128_u *)a4);
        sub_1417f9960(&local_68, &local_80);
        v19 = v6 + 1;
        *(uint64_u *)a2 = local_80;
        if (v19 == a3) break;
        v5 = a1->f0x8_16;
        v6 = v19;
        a2 = a2 + 8;
    }
    return;
}

void sub_1417f9960(void *a1, void *a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   *(uint128_t *)a1,   0,   &v1);
    *(uint64_u *)a2 = v1;
    return;
}
