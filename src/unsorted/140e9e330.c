#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e9e330.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140084350.h"
#include "unsorted/14031ef90.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/1407cdd50.h"
#include "unsorted/140ba3fa0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450bb4a0.h"

void sub_140e9e330(struct s_140e9e330_0 *a1, void *a2, uint128_t a3)
{
    struct s_140e9e380_0 *v1;
    uint128_t local_38;

    if ((a1->f0x30_8 & 0xfe) == 2) {
        v1 = (struct s_140e9e380_0 *)sub_145073c10();
        local_38 = *(uint128_t *)a2;
        sub_140e9e380(v1, a1, &local_38, a3);
    }
    return;
}

void sub_140e9e380(struct s_140e9e380_0 *a1, struct s_140e9e3f0_1 *a2, void *a3, uint128_t a4)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        if (VCALL(v1, 4)(v1)   == (uint64_t)a2) {
            local_38 = *(uint128_t *)a3;
            sub_140e9e3f0((void *)a1 + 720, a2, &local_38, a4);
        }
    }
    return;
}

int32_t sub_140e9e3f0(struct s_140e9e3f0_0 *a1, struct s_140e9e3f0_1 *a2, void *a3, float a4)
{
    uint128_t xmm10;
    struct s_140ba41f0_0 *v1;
    uint8_t v2;
    void *v3, *v6;
    uint32_t v4, v33;
    bool v5;
    float v7, v8, v10, v18, v28, v30, v31, v32, v34, v35, v36;
    struct s_144e40a00_0 *v9;
    uint128_t v11, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29;
    struct s_144e40a00_0 *v14;
    uint8_t local_98[32];

    a1->f0x18_8 = 1;
    v1 = (struct s_140ba41f0_0 *)sub_145073c10();
    if (v1 != NULL) {
        v1 = (struct s_140ba41f0_0 *)sub_140ba41e0(v1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            a1->f0x10_64 = 0;
            return (uint64_t)v1;
        }
    }
    v2 = a2->f0x30_8;
    v3 = (void *)a1->f0x0_64;
    v4 = *(uint32_u *)&g_14a958358;
    v5 = v2 == 2;
    v6 = v3 + ((uint64_t)v5 << 3);
    v7 = *(float_u *)(v6 + 8);
    v8 = *(float_u *)(v6 + 12);
    if (v5) {
        v9 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v9 == NULL) {
            v10 = 0.0f;
        } else {
            sub_144e40a00(v9, local_98);
            v11 = *(uint128_t *)local_98;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        }
        v1 = (struct s_140ba41f0_0 *)36;
    } else {
        if (v2 != 3) {
            v1 = (struct s_140ba41f0_0 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2);
            a1->f0x10_64 = 0;
            return (uint64_t)v1;
        }
        v14 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v14 == NULL) {
            v10 = 0.0f;
        } else {
            sub_144e40a00(v14, local_98);
            v15 = *(uint128_t *)local_98;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        }
        v1 = (struct s_140ba41f0_0 *)32;
    }
    if (!(v7 > 1e-6f) || !(v7 > v8)) {
        a1->f0x10_64 = 0;
        return (uint64_t)v1;
    }
    if (!(a4 > v8) || (v18 = *(float_u *)(v3 + (uint64_t)v1), !(v10 > v18 * v18))) {
        a1->f0x10_64 = 0;
        return (uint64_t)v1;
    }
    if (a1->f0x8_32 == 0) {
        a1->f0x8_32 = v4;
    }
    v19 = *(uint128_t *)a3;
    v20 = *(uint128_t *)((void *)a2 + 112);
    *(uint128_t *)&local_98[16] = v_sub16x8(v19, v20);
    v21 = v_shuffle32x4(v_fsub32x4(v19, v20), *(uint128_u *)&local_98[16], 0, 1, 2, 7);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    sub_1407ce5c0(local_98);
    v28 = v7 - v8;
    v29 = v_fmul32x4(v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), (uint128_t)*(uint64_u *)local_98);
    v30 = v8 / v7;
    a1->f0x14_32 = *(uint32_u *)(v3 + ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.0f) << 2));
    if (v28 >= 1e-6f) {
        v31 = (a4 - v8) / v28;
        v32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31))), 1.0f - v30, v30);
    } else {
        v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= a4), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v30)));
    }
    v33 = *(uint32_u *)(v3 + 24);
    v34 = (float)(int64_t)(uint64_t)v33;
    v35 = (float)(int64_t)(uint64_t)(v4 - a1->f0x8_32);
    if (v33 == 0) {
        v36 = as_f32((uint32_t)(insert128(xmm10, (uint32_t)-(int32_t)(v34 <= v35), 0, 32) & 0x3f800000));
    } else {
        v36 = f32_min_x86(1.0f, v35 / v34);
    }
    a1->f0x10_f32 = v36 * v32;
    return (uint64_t)v33;
}
