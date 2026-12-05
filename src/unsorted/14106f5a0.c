#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14106f5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/140686420.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140eda650.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/1411dd820.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58980.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14546b690.h"
#include "unsorted/1455db8cc.h"

void sub_14106f5a0(struct s_14106f5a0_0 *a1, struct s_14106f5a0_1 *a2)
{
    struct s_14106f5a0_33 *v1;
    struct s_14106f5a0_34 *v2;
    uint64_t v3, v7, v24;
    uint32_t v4, v26;
    float v5, v6, v16, v20, v21, v27;
    void *v8, *v11;
    uint8_t v9, v25;
    bool v10;
    uint128_t v12, v13, v14, v15, v17, v18, v19, v22, v23;
    uint8_t local_fd8[16];
    uint8_t local_fc8[16];
    uint8_t local_fb7[15];
    uint128_t local_fa8;
    uint128_t local_f98;
    uint128_t local_f88;
    uint128_t local_f78;
    uint8_t local_f68[3828];

    v1 = (struct s_14106f5a0_33 *)a2->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_14106f5a0_34 *)a1->f0x8_64;
        local_f98 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_f98, local_fc8);
        local_fa8 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_fa8, local_fd8);
        v3 = sub_144e58980(v2->f0x9c_32);
        v4 = v1->f0x9c_32;
        if ((sub_144e58980(v4) == 0) ^ (v3 != 0)) {
            v5 = 1.0f;
        } else {
            v5 = 2.0f;
        }
        v6 = *(float_u *)&local_fc8[8] - *(float_u *)&local_fd8[8];
        if ((uint8_t)sub_140686420(v4) != 0 || f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) > v5) {
            v7 = a1->f0x480_64;
            v8 = (void *)a1 + 1160;
            v9 = (a2->f0x18_64 != v7) & (v7 != 0);
            v10 = v9 != 0;
            if (v10 || (a1->f0x4a4_8 & 4) == 0) {
                v11 = (void *)a1 + 1120;
                v12 = v_fsub32x4(*(uint128_t *)local_fc8, *(uint128_u *)v11);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = as_f32(rsqrtss((uint32_t)v15));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32))) > 0.25f)) {
                    v17 = v_fsub32x4(*(uint128_t *)local_fd8, *(uint128_u *)((void *)a1 + 1136));
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                    v21 = as_f32(rsqrtss(as_u32(v20)));
                    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v20), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20), 0, 32))) > 0.25f)) {
                        if (v9 == 0) {
                            return;
                        }
                        goto L_b20;
                    }
                }
                if (!v10) {
                    if ((uint32_t)sub_144dc06c0(a1->f0x450_32) < 501) {
                        return;
                    }
                }
            L_b20:
                sub_140c47c80(v8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint64_u *)&local_fb7[7] = 0;
                    *(uint64_u *)&local_fb7[1] = 0;
                }
                v22 = *(uint128_t *)local_fd8;
                v23 = *(uint128_t *)local_fc8;
                *(uint8_t *)&local_fb7[13] = 64;
                *(uint8_t *)local_fb7 = 22;
                *(uint8_t *)&local_fb7[6] = 1;
                local_f78 = v22;
                local_f88 = v23;
                sub_140eda650(local_f68, a1->f0x8_64, &local_f88, &local_f78);
                *(uint32_u *)&local_f68[48] = 0x40200000;
                *(ptr_u *)&local_f68[56] = local_fb7;
                sub_140edb250(v8, local_f68);
                a1->f0x450_32 = *(uint32_u *)&g_14abbef40;
                *(uint128_t *)v11 = *(uint128_t *)local_fc8;
                *(uint128_t *)((void *)a1 + 1136) = *(uint128_t *)local_fd8;
                sub_14546b690((void *)a1 + 1152, v1);
            } else {
                *(uint64_u *)local_f68 = 0xffffffff;
                *(uint32_u *)&local_f68[8] = 0;
                *(uint128_t *)&local_f68[16] = 0;
                *(uint32_u *)&local_f68[1568] = 64;
                *(v256_u *)&local_f68[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                *(v256_u *)&local_f68[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                *(v256_u *)&local_f68[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                *(v256_u *)&local_f68[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                *(uint32_u *)&local_f68[1584] = 1;
                *(uint32_u *)&local_f68[1716] = 0;
                *(uint32_u *)&local_f68[3824] = 0;
                v24 = sub_1411dd820(v8, local_f68);
                if ((uint8_t)v24 == 0) {
                    return;
                }
                a1->f0x44d_8 = 1;
                if (*(uint32_u *)&local_f68[4] != 1) {
                    v25 = 0;
                    v26 = 0xbf800000;
                } else {
                    v27 = *(float_u *)&local_f68[8];
                    if (a2->f0x74_f32 * 1.5f > v27) {
                        v25 = 1;
                        v26 = as_u32(v27);
                    } else {
                        v25 = 0;
                        v26 = 0xbf800000;
                    }
                }
                a1->f0x44c_8 = v25;
                a1->f0x448_32 = v26;
                sub_140c47c80(v8);
            }
        } else {
            sub_14106f990(a1);
            a1->f0x44c_16 = 257;
        }
    } else {
        sub_14106f990(a1);
        a1->f0x44d_8 = 1;
    }
    return;
}

int8_t sub_14106f990(struct s_14106f990_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x44c_16 = 0;
    a1->f0x448_32 = 0xbf800000;
    a1->f0x450_32 = 0;
    *(v256_u *)((void *)a1 + 1120) = v256(0, 0, 0, 0);
    if (a1->f0x480_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x480_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 1152);
        }
        a1->f0x480_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    return sub_140c47c80((void *)a1 + 1160);
}
