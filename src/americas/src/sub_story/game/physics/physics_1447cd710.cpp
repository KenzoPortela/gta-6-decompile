#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cd710.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

uint32_t class_14667c1b0::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4)
{
    uint64_t rbp;
    uint32_t v1, v2, v6, v7, v13, v16, v19, v20, v25, v30, v35, v37, v47;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v33, v34, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    void *v5, *v14, *v21, *v23, *v26, *v27, *v31, *v32, *v36, *v48;
    float v15, v17, v18;
    uint8_t v22;
    uint16_t v24, v28, v29;

    v1 = a4 > 3 ? a4 : 3;
    v2 = a2->f0x4_32;
    if (a2->f0x0_32 - v2 < (uint32_t)(((uint64_t)v1 << 1) + 4)) {
        return v1;
    }
    if (a3->f0x0_32 - a3->f0x4_32 < v1 * 3) {
        return v1;
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v5 = (void *)a2->f0x8_64;
    v6 = v2 + 1;
    a2->f0x4_32 = v6;
    v7 = v1 + 1;
    v8 = v_fsub32x4(v3, v4);
    v9 = (uint32_t)v8;
    v10 = v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), 0x3f80000000000000);
    v11 = v_fadd32x4(v10, v4);
    v12 = v_fsub32x4(v4, v10);
    *(uint128_t *)(((char *)(v5)) + ((uint64_t)v2 << 4)) = v11;
    v14 = (void *)a2->f0x8_64;
    v13 = a2->f0x4_32;
    v15 = 1.0f / (float)(int32_t)v1;
    a2->f0x4_32 = v13 + 1;
    *(uint128_t *)(((char *)(v14)) + ((uint64_t)v13 << 4)) = v12;
    v16 = 0;
    do {
        v17 = (float)(int32_t)v16 * 6.2831855f * v15;
        v18 = v17 * 0.31830987f;
        if (v16 < v1) {
            v19 = a3->f0x4_32;
            v20 = a2->f0x4_32;
            v21 = (void *)a3->f0x8_64;
            v22 = ((uint8_t)rbp & 0xf8) | 5;
            a3->f0x4_32 = v19 + 1;
            v23 = ((char *)(v21)) + ((uint64_t)v19 << 4);
            *(uint32_u *)v23 = 0;
            *(uint16_u *)(((char *)(v23)) + 4) = v2;
            *(uint16_u *)(((char *)(v23)) + 6) = v20;
            v24 = v20 + 2;
            *(uint16_u *)(((char *)(v23)) + 8) = v24;
            *(uint32_u *)(((char *)(v23)) + 10) = 0xffffffff;
            *(uint16_u *)(((char *)(v23)) + 14) = 0xffff;
            v25 = a3->f0x4_32;
            v26 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v25 + 1;
            v27 = ((char *)(v26)) + ((uint64_t)v25 << 4);
            *(uint32_u *)v27 = 0;
            *(uint16_u *)(((char *)(v27)) + 4) = v6;
            v28 = v20 + 3;
            *(uint16_u *)(((char *)(v27)) + 6) = v28;
            v29 = v20 + 1;
            *(uint16_u *)(((char *)(v27)) + 8) = v29;
            *(uint32_u *)(((char *)(v27)) + 10) = 0xffffffff;
            *(uint16_u *)(((char *)(v27)) + 14) = 0xffff;
            v30 = a3->f0x4_32;
            v31 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v30 + 1;
            v32 = ((char *)(v31)) + ((uint64_t)v30 << 4);
            *(uint8_t *)(((char *)(v32)) + 3) = v22;
            *(uint16_u *)(((char *)(v32)) + 4) = v20;
            *(uint16_u *)(((char *)(v32)) + 6) = v29;
            *(uint16_u *)(((char *)(v32)) + 8) = v28;
            *(uint16_u *)(((char *)(v32)) + 10) = v24;
            rbp = (rbp & 0xffffffffffffff00) | v22;
        }
        v33 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
        v34 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
        v36 = (void *)a2->f0x8_64;
        v35 = a2->f0x4_32;
        v37 = v16 + 1;
        v38 = v_fround_rdn32x4(v33);
        v39 = v_fround_rne32x4(v33);
        a2->f0x4_32 = v35 + 1;
        v40 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v38, u128(0x3f0000003f000000, 0x3f0000003f000000)), v34);
        v41 = v_fmuladd32x4(v39, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v34);
        v42 = v_fmul32x4(v40, v40);
        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = v_fmul32x4(v41, v41);
        v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = v_fmul32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v39) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v41, v45), v_fmuladd32x4(v_fneg32x4(v41), v45, u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v38) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v40), v43, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v43, v40)), 0, -1, 4, -1), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
        *(uint128_t *)(((char *)(v36)) + ((uint64_t)v35 << 4)) = v_fadd32x4(v46, v11);
        v48 = (void *)a2->f0x8_64;
        v47 = a2->f0x4_32;
        a2->f0x4_32 = v47 + 1;
        *(uint128_t *)(((char *)(v48)) + ((uint64_t)v47 << 4)) = v_fadd32x4(v46, v12);
        v16 = v37;
    } while (v7 != v16);
    return v1;
}
