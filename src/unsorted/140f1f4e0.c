#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f1f4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/140a36880.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/1451fccf0.h"

int8_t sub_140f1f4e0(void)
{
    sub_140f1f500();
    sub_140f1f510();
    return 1;
}

void sub_140f1f500(void)
{
    sub_140f1f540(); return;
}

float sub_140f1f510(void)
{
    float v1;

    v1 = *(float_u *)&g_149e3f100 - *(float_u *)&g_14abbef4c;
    *(float_u *)&g_149e3f100 = v1;
    *(uint8_t *)&g_149e3f10b = 0;
    *(uint8_t *)&g_149e3f10a = 0;
    return v1;
}

void sub_140f1f540(void)
{
    int32_t v1;
    uint32_t v2, v7, v25;
    uint128_t v3, v4, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23;
    void *v5, *v9, *v21;
    uint64_t v8, v26;
    float v19, v20, v22;
    bool v24;
    struct s_140f1f540_32 *v27;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = *(uint32_u *)&g_14a02d3e0;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        *(uint64_u *)&g_14a02d408 = *(uint8_t *)&g_14a02d337 != 0 ? (uint64_t)g_14a02d320 : 0;
    } else {
        if (v1 <= 1) {
            return;
        }
        v2 = *(uint32_u *)&g_14abbef40;
        if (v2 - *(uint32_u *)&g_14a02d400 < 101) {
            return;
        }
        *(uint32_u *)&g_14a02d400 = v2;
        sub_144f2b0e0(&local_e8);
        sub_1451fccf0(&local_f8);
        v3 = local_e8;
        v4 = local_f8;
        v5 = (void *)&g_14a02d337;
        v6 = 0;
        v7 = 0xffffffff;
        v8 = 0;
        do {
            *(uint8_t *)(v5 - 2) = 1;
            v9 = *(ptr_u *)(v5 - 23);
            if (v9 == NULL) goto continue_b14;
            local_118 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_118, &local_108);
            v10 = v_fsub32x4(local_108, v3);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
            v16 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v15, v10), 0x3f800000), v4), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (*(uint8_t *)(v5 - 1) != 0) {
                v18 = 0xc2c80000;
            } else {
                v18 = 0x42c80000;
            }
            if (__builtin_expect(!!(*(uint8_t *)v5 != 0), 1)) {
                v19 = 1000.0f;
            } else {
                v19 = 0.0f;
            }
            v20 = f32_max_x86(f32_fma(0.008403362f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)) & as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13))), -0.008403362f), 0.0f);
            v21 = v5 - 15;
            v22 = as_f32((uint32_t)-(int32_t)(v20 < 1.0f) & as_u32(1.0f - v20));
            v23 = insert128(v18, as_u32(f32_fma(v22, v22, as_f32((uint32_t)v18) + *(float_u *)v21 + v19 + f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 7.142858f, -6.142858f), 0.0f), 1.0f))), 0, 32);
            v24 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v6, v23) & (uint32_t)v_fcmp_olt32x4(0x44610000, v23)) & 1) != 0;
            if (__builtin_expect(!!(!v24), 0)) {
                v23 = v6;
            }
            *(uint32_u *)v21 = 0;
            v6 = v23;
            v7 = v24 ? (uint32_t)v8 : v7;
        continue_b14:
            v8 = v8 + 1;
            v5 = v5 + 24;
        } while ((uint32_t)v1 != v8);
        if (v7 == -1) {
            return;
        }
        v25 = *(uint32_u *)&g_14abbef40;
        v26 = (uint64_t)v7 * 24;
        *(uint32_u *)(g_14a02d328 + v26) = 0x3d99999a;
        *(uint32_u *)(g_14a02d330 + v26) = v25;
        v27 = *(ptr_u *)&g_14a02d408;
        if (v27 == NULL || v25 - v27->f0x10_32 >= 3001) {
            v27 = (void *)g_14a02d320 + v26;
            *(ptr_u *)&g_14a02d408 = v27;
        }
        v27->f0x15_8 = 0;
    }
    return;
}
