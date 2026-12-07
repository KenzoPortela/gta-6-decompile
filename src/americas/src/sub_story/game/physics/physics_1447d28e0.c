#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d28e0.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_14516f790.h"
#include "americas/src/sub_story/game/physics/physics_14559f5a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1447d28e0(struct class_14667b510 *a1)
{
    uint64_t rbp;
    int32_t v1;
    uint64_t v2, v3, v7, v8;
    uint128_t v4, v5, v9;
    void *v6;
    uint64_t local_8;

    local_8 = rbp;
    v1 = a1->f0xd0_32;
    v2 = (int64_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)&local_8 - v2;
    if (v1 >= 1) {
        v4 = *(uint128_u *)((void *)a1 + 144);
        v5 = *(uint128_u *)((void *)a1 + 160);
        v6 = (void *)(a1->f0xb0_64 + 4);
        v7 = v3;
        v8 = v1;
        do {
            v9 = insert128((uint128_t)*(uint32_u *)(v6 - 4), *(uint16_u *)v6, 32, 16);
            *(uint128_t *)v7 = v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v9, v9, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v5, v5, 0, 1, 2, 0))));
            v6 = v6 + 6;
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    sub_1447d2980(a1, v3);
    return;
}

void sub_1447d2980(struct class_14667b510 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v5, v6, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27,
        v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v47, v48, v49, v50,
        v51;
    float v4, v23, v24, v39, v40, v46;
    void *v7, *v11, *v29;
    uint64_t v8, v9;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[12];
    uint8_t local_128[48];
    uint128_t local_f8;

    if (a1->f0xd9_8 != 1) {
        sub_1447d2e80(a1, a2); return;
    }
    v1 = a1->f0xd4_32;
    *(ptr_u *)&local_134[4] = a1;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0.0f;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x88_64;
        v8 = (int64_t)v1 << 4;
        v9 = 0;
        v3 = 0;
        v2 = 0;
        v10 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v11 = v7 + v9;
            v12 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v11 + 4) << 4));
            v13 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v11 + 8) << 4));
            v14 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v11 + 6) << 4));
            *(uint128_t *)local_128 = v12;
            v15 = v_fsub32x4(v13, v14);
            v16 = v_fsub32x4(v12, v14);
            *(uint128_t *)&local_128[16] = v14;
            *(uint128_t *)&local_128[32] = v13;
            v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v17, v12), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v24 = as_f32(rsqrtss(as_u32(v23)));
            v3 = v_fmuladd32x4(v22, v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v_fadd32x4(v14, v12), v13)), v3);
            v2 = v_fadd32x4(v2, v22);
            sub_14516fd70(local_128, as_f32((uint32_t)v22) * (v24 * -0.5f) * f32_fma(v24, v24 * v23, -3.0f), local_134, &local_138, &local_13c, &local_140, &local_144, &local_148);
            v25 = local_140;
            v26 = local_144;
            v27 = local_148;
            v9 = v9 + 16;
            v10 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)local_134, v25, 0, 4, -1, -1), v26, 0, 1, 4, -1), v10);
            v5 = v_fadd32x4(v5, v_shuffle32x4(v_shuffle32x4(v26, v27, 0, 4, -1, -1), (uint128_t)local_13c, 0, 1, 4, -1));
            v6 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v25, (uint128_t)local_138, 0, 4, -1, -1), v27, 0, 1, 4, -1), v6);
        } while (v8 != v9);
        v4 = as_f32((uint32_t)v10);
    }
    v28 = rcpps(v2);
    v29 = *(ptr_u *)&local_134[4];
    v30 = *(uint128_t *)(v29 + 32);
    v31 = v_fmul32x4(v3, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
    v32 = *(uint128_t *)(v29 + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v31 = v_fmul32x4(v_fadd32x4(v32, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v31, v30) & v_fcmp_ole32x4(v32, v31)) & 7) != 0) {
        v33 = v_shuffle32x4(v31, insert128(v30, as_u32((as_f32((uint32_t)v30) + as_f32((uint32_t)v32)) * 0.5f), 0, 32), 4, 1, 2, 3);
        if (as_f32((uint32_t)v31) > as_f32((uint32_t)v30)) {
            v34 = v33;
        } else {
            v34 = v31;
        }
        if (!(as_f32((uint32_t)v32) > as_f32((uint32_t)v31))) {
            v33 = v34;
        }
        v35 = v_shuffle32x4(v32, v32, 1, 1, 3, 3);
        v36 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
        v37 = v_shuffle32x4(v31, v31, 1, 1, 3, 3);
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v37, v35) | (uint32_t)v_fcmp_olt32x4(v36, v37)) & 1) != 0) {
            v33 = v_shuffle32x4(v33, insert128(v36, as_u32((as_f32((uint32_t)v36) + as_f32((uint32_t)v35)) * 0.5f), 0, 32), 0, 4, 2, 3);
        }
        v38 = v_shuffle64x2(v30, v30, 1, 2);
        v39 = as_f32((uint32_t)v_shuffle64x2(v32, v32, 1, 2));
        v40 = as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2));
        if (v39 > v40 || v40 > as_f32((uint32_t)v38)) {
            v31 = v_shuffle32x4(v33, insert128(v38, as_u32((as_f32((uint32_t)v38) + v39) * 0.5f), 0, 32), 0, 1, 4, 3);
        } else {
            v31 = v33;
        }
    }
    local_f8 = v31;
    sub_144ee47b0(v29, &local_f8);
    v41 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
    v42 = v_fmul32x4(v31, v31);
    v43 = v_shuffle32x4(v42, 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v41), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v41, v41), v2);
    v46 = 1.0f / as_f32((uint32_t)v45);
    v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v48 = v_fmul32x4(v_fsub32x4(v47, v42), v45);
    v49 = v_fsub32x4(v5, v48);
    v50 = v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v_fsub32x4(v6, v48), 0, 5, 2, 3);
    v51 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v46), 0, 0, 0, 0), v_shuffle32x4(v50, v50, 1, 0, 6, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)(v29 + 96) = v_shuffle32x4(v_shuffle32x4(insert128(insert128(0x3f800000, as_u32(v46 * f32_fma(as_f32((uint32_t)v45), as_f32((uint32_t)v42) - as_f32((uint32_t)v47), v4)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint64_t)v51, 64, 64), v51, 0, 2, 5, 7), v45, 0, 1, 2, 7);
    return;
}

void sub_1447d2e80(struct class_14667b510 *a1, void *a2)
{
    float v1;
    uint8_t v2;
    void *v3;
    uint128_t local_38;
    uint128_t local_28;

    sub_14559f5a0(a1, a2);
    v1 = a1->f0x2c_f32;
    v2 = a1->f0x81_8;
    local_38 = *(uint128_t *)((void *)a1 + 80);
    sub_14516f790(a2, a1->f0x88_64, a1->f0xd4_32, &local_38, &local_28, v2, v1 + v1);
    v3 = (void *)a1 + 96;
    *(uint128_t *)v3 = v_shuffle32x4(local_28, *(uint128_u *)v3, 0, 1, 2, 7);
    return;
}
