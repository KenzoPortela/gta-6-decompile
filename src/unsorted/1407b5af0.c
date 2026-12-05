#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407b5af0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401bd830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145031160.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1453d0340.h"

void sub_1407b5af0(struct s_1407b5af0_0 *a1, struct s_1407b5af0_1 *a2, void *a3, uint64_t a4)
{
    struct s_1407b5af0_32 *v1;
    uint64_t v2, v5, v22, v23;
    uint128_t v3, v6, v7, v8, v9, v12, v16, v17, v18, v19, v20;
    uint32_t v4;
    float v10, v11, v13, v14, v15;
    struct s_1407b5af0_33 *v21;
    uint8_t local_f0[37];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = v1->f0x10_64 & a4;
    if (v2 >= v1->f0x18_32) {
        v2 = 0;
    }
    if (*(uint8_t *)(v1->f0x20_64 + v1->f0x1c_32 * v2 + 140) == 1) {
        *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_98[32] = 0xffffffff00000000;
        *(ptr_u *)local_f0 = local_98;
        *(uint16_u *)&local_98[40] = 0xffff;
        *(uint128_u *)&local_f0[8] = 0;
        *(uint64_u *)&local_f0[24] = 0x1ffffffff;
        *(uint32_u *)&local_f0[32] = 0;
        *(uint8_t *)&local_f0[36] = 0;
        v3 = *(uint128_t *)a2;
        local_c8 = *(uint128_t *)a3;
        local_b8 = v3;
        v4 = (uint32_t)sub_1407b5d90(&local_b8, &local_c8, a4, local_f0);
        if (v4 != -1) {
            v5 = (uint64_t)v4 << 6;
            v6 = v_shuffle32x4(0, *(uint128_u *)(*(uint64_u *)local_f0 + v5), 4, 5, 6, 3);
            *(uint128_t *)a1 = v6;
            v7 = v_fsub32x4(*(uint128_t *)a2, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            a1->f0x20_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10);
            a1->f0x24_8 = 1;
            local_a8 = v6;
            v12 = sub_145031160(&local_a8);
            v13 = a1->f0x8_f32;
            v14 = f32_max_x86(v13 - a2->f0x8_f32, 1e-6f);
            v15 = f32_min_x86(as_f32((uint32_t)v12), v14);
            a1->f0xc_f32 = v15 / v14;
            a1->f0x8_f32 = v13 - v15;
            v16 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), *(uint128_u *)(*(uint64_u *)local_f0 + v5 + 16), 4, 5, 6, 3);
            v21 = *(ptr_u *)&g_14a9b33c0;
            v22 = a4 & v21->f0x10_64;
            if (v22 >= v21->f0x18_32) {
                v22 = 0;
            }
            a1->f0x28_32 = *(uint32_u *)(v21->f0x20_64 + v21->f0x1c_32 * v22 + 64);
            sub_144e510e0(local_f0);
            return;
        }
        sub_144e510e0(local_f0);
        v1 = *(ptr_u *)&g_14a9b33c0;
    }
    sub_1453d0340(a1);
    v23 = a4 & v1->f0x10_64;
    if (v23 >= v1->f0x18_32) {
        v23 = 0;
    }
    a1->f0x28_32 = *(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v23 + 64);
    return;
}

int32_t sub_1407b5d90(void *a1, void *a2, uint64_t a3, struct s_1407b5d90_3 *a4)
{
    uint128_t v1, v2;
    uint32_t v3, v16;
    v256_t v4, v5, v6, v7, v8, v9;
    void *v10, *v18;
    uint64_t v11, v13, v19, v20;
    uint16_t v12, v17;
    struct s_1407b5d90_34 *v14, *v15;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(local_da8);
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v3 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v3 != 0) {
            if (v3 >= 257) {
                *(uint32_u *)&local_8b8[32] = v3;
            }
            memcpy(local_890, local_d80, (uint64_t)v3 << 2);
            *(uint32_u *)&local_8b8[36] = v3;
        }
        v4 = *(v256_u *)&local_d80[1024];
        v5 = *(v256_u *)&local_d80[1101];
        v6 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v7 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v5;
        *(v256_u *)&local_890[1088] = v6;
        *(v256_u *)&local_890[1024] = v4;
        v8 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v7;
        v9 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v8;
        *(v256_u *)&local_418[48] = v9;
    }
    *(ptr_u *)local_8b8 = local_418;
    v10 = (void *)sub_144febb80(local_8b8);
    local_dc8 = v_fmuladd32x4(v2, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), v1);
    local_db8 = v_fmuladd32x4(v2, u128(0x3f7333333f733333, 0x3f7333333f733333), v1);
    sub_1451ae4b0(v10, &local_db8, &local_dc8);
    *(ptr_u *)&local_418[376] = a4;
    if (a4->f0x20_32 == 3) {
        sub_144e710b0(a4);
    }
    v11 = a4->f0x0_64;
    if (v11 == 0) {
        sub_144ec6720();
        v12 = a4->f0x1c_16;
        v13 = (uint32_t)v12 << 6;
        v14 = (struct s_1407b5d90_34 *)sub_144f97130(v13);
        if (v12 != 0 && v14 != NULL) {
            v15 = v14;
            do {
                *(v256_u *)((void *)v15 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v15 = v256(0, 0, 0, 0);
                v15->f0x20_64 = 0xffffffff00000000;
                v15->f0x28_16 = 0xffff;
                v15 = (void *)v15 + 64;
            } while ((uint64_t)v15 != (uint64_t)v14 + v13);
        }
        a4->f0x0_64 = (uint64_t)v14;
        sub_144ec6670();
        a4->f0x24_8 = 1;
        v11 = a4->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8b8, v11, a4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = a4;
    *(uint64_u *)&local_890[1096] = 2;
    if ((uint8_t)sub_1400d0610(local_8b8, 0) == 0) {
        v16 = 0xffffffff;
    } else {
        v17 = a4->f0x1e_16;
        if (v17 == 0) {
            v16 = 0xffffffff;
        } else {
            v18 = (void *)(a4->f0x0_64 + 28);
            v19 = 0;
            do {
                if ((uint16_t)a3 == *(uint16_u *)v18) {
                    v16 = v19;
                    goto L_b14;
                }
                v19 = v19 + 1;
                v18 = v18 + 64;
            } while (v17 != v19);
            v16 = 0xffffffff;
        }
    }
L_b14:
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v20 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(local_8b8);
    return v16;
}
