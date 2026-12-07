#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa0330.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad540.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"

void sub_145aa0330(struct s_145aa0330_0 *a1, uint64_t a2, uint64_t a3, struct s_145aa0330_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_145aa0330_32 *v1;
    uint32_t v2, v5, v10, v23, v47, v48, v67;
    uint8_t v3;
    uint64_t v4, v6, v7, v8, v9;
    struct s_145aa0330_33 *v11, *v12;
    float v13, v14, v15, v20, v21, v22, v30, v36, v41, v42, v43, v44, v45, v55;
    uint128_t v16, v17, v18, v19, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v37, v38, v39,
        v40, v49, v50, v51, v52, v53, v54, v58, v60, v61, v62, v63, v64, v65, v66, v68, v70, v71, v73,
        v74, v75, v76;
    int64_t v46;
    int32_t v56;
    v256_t v57, v59, v69, v72;
    uint64_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = (struct s_145aa0330_32 *)a5;
    if (v1->f0x9a_16 >= v1->f0x98_16) {
        return;
    }
    v2 = a1->f0x3c_32;
    v3 = a6;
    v4 = (uint64_t)-(int32_t)((v2 & 8) == 0) | 0xfffffffffffadfff;
    v5 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0) & u128(0x200000004, 0x1000000020), 0));
    v6 = ((uint8_t)v5 & 8) != 0 ? v4 : v4 & 0xffffffdfffffe1ff;
    v7 = ((uint8_t)v5 & 4) != 0 ? v6 : v6 & 0xfffffffffdeffe3f;
    v8 = ((uint8_t)v5 & 2) != 0 ? v7 : v7 & 0xffffef7fe7f5ffc1;
    v9 = ((uint8_t)v5 & 1) != 0 ? v8 : v8 & 0xfffffffffbffffff;
    v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, v5, v8);
    if (__builtin_expect(!!(v10 != 1), 1)) {
        if (v10 != 2 && v10 != 0) {
            return;
        }
        v11 = (struct s_145aa0330_33 *)sub_145aa08d0(a1);
        local_128 = (uint64_t)v1;
        v12 = v11;
    } else {
        v11 = (struct s_145aa0330_33 *)sub_145aa08d0(a1);
        v13 = v11->f0x14_f32;
        if (!(v13 > a4->f0x14_f32)) {
            v14 = a4->f0x24_f32;
            v15 = a4->f0x34_f32;
            v16 = a4->f0x20_32;
            v17 = a4->f0x28_32;
            v18 = a4->f0x30_32;
            v19 = a4->f0x38_32;
            v20 = v14 - v15;
            v21 = as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v22 = f32_max_x86(v21, v20);
            v23 = as_u32(v22);
            v24 = v_fsub32x4(v_shuffle32x4(v16, v17, 0, 4, 2, 3), v_shuffle32x4(v18, v19, 0, 4, 2, 3));
            v25 = v_fmax_x86_32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24);
            v26 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
            if (!(as_f32((uint32_t)v25) > v22) || !(as_f32((uint32_t)v25) > as_f32((uint32_t)v26))) {
                if (!(v22 > as_f32((uint32_t)v25)) || !(v22 > as_f32((uint32_t)v26))) {
                    v27 = v_shuffle32x4((uint128_t)as_u32(v13), v17, -1, -1, 4, -1);
                    v28 = v_shuffle32x4((uint128_t)as_u32(v13), v19, -1, -1, 4, -1);
                    v25 = v26;
                } else {
                    v27 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v14), -1, 4, -1, -1);
                    v28 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v15), -1, 4, -1, -1);
                    v25 = v23;
                }
            } else {
                v27 = v_shuffle32x4(0, v16, 4, 1, 2, 3);
                v28 = v_shuffle32x4(0, v18, 4, 1, 2, 3);
            }
            if (v3 != 0) {
                v29 = v_fsub32x4(v27, v28);
                v30 = as_f32((uint32_t)v25) + -0.06f;
                v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v28 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(0, v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v29)), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v27);
                v25 = insert128(v25, as_u32(v30), 0, 32);
            }
            if ((a1->f0x3c_8 & 0x40) != 0) {
                v35 = v_fsub32x4(v27, v28);
                v36 = as_f32((uint32_t)v25) + a1->f0x38_f32;
                v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v25 = insert128(v25, as_u32(v36), 0, 32);
                v27 = v_fmuladd32x4(v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v35), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v28);
            }
            v41 = v13 + v13;
            if (!(v41 >= as_f32((uint32_t)v25))) {
                v42 = as_f32((uint32_t)v25) - v41;
                v43 = v13 * 0.7f;
                v44 = f32_fma(v13, v13, -(v43 * v43));
                v45 = as_f32(rsqrtss(as_u32(v44)));
                v46 = f32_to_i64_trunc(f32_round_floor(f32_fma(v42, v45 * -0.5f * f32_fma(v45, v44 * v45, -3.0f) * 0.5f, 1.0f)));
                v47 = v46 + 1;
                v48 = v47 < 16 ? v47 : 16;
                if ((uint32_t)v46 == -1) {
                    v12 = v11;
                    sub_14017dc60(v12, 1); return;
                }
                v49 = v_fsub32x4(v27, v28);
                v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = rsqrtps(v52);
                v54 = v_fmul32x4(v_fcmp_olt32x4(0, v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49), v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0));
                v55 = 1.0f / (float)(int64_t)(uint64_t)(v48 - 1);
                v56 = 0;
                do {
                    v57 = *(v256_u *)(a2 + 32);
                    *(v256_u *)local_d8 = *(v256_u *)a2;
                    *(v256_u *)&local_d8[32] = v57;
                    v58 = (uint128_t)as_u32(v55 * (float)v56);
                    v59 = *(v256_u *)(a3 + 32);
                    v60 = v_fmuladd32x4(v54, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v_fadd32x4(v27, v28), v54)));
                    v61 = (uint32_t)v60;
                    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                    v63 = v_fmuladd32x4(v62, *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48]);
                    *(v256_u *)local_118 = *(v256_u *)a3;
                    *(v256_u *)&local_118[32] = v59;
                    v64 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
                    v65 = v_shuffle32x4(v60, v60, 2, 2, 6, 6);
                    v66 = v_fmuladd32x4(v65, *(uint128_u *)&local_118[32], v_fmuladd32x4(v64, *(uint128_u *)&local_118[16], v_fmuladd32x4(v62, *(uint128_t *)local_118, *(uint128_u *)&local_118[48])));
                    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v65, *(uint128_u *)&local_d8[32], v_fmuladd32x4(v64, *(uint128_u *)&local_d8[16], v63));
                    *(uint128_t *)&local_118[48] = v66;
                    sub_145aa0990(local_d8, local_118, v9, v11, ((uint64_t)(v1)));
                    v67 = v56 + 1;
                    v56 = v67;
                } while (v48 != (uint32_t)v56);
                v12 = v11;
                sub_14017dc60(v12, 1); return;
            }
            v68 = v_fmuladd32x4(v_fsub32x4(v27, v28), u128(0x3f0000003f000000, 0x3f0000003f000000), v28);
            v69 = *(v256_u *)(a2 + 32);
            v70 = (uint32_t)v68;
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            *(v256_u *)local_d8 = *(v256_u *)a2;
            *(v256_u *)&local_d8[32] = v69;
            v72 = *(v256_u *)(a3 + 32);
            v73 = v_fmuladd32x4(v71, *(uint128_t *)local_d8, *(uint128_u *)&local_d8[48]);
            *(v256_u *)local_118 = *(v256_u *)a3;
            *(v256_u *)&local_118[32] = v72;
            v74 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
            v75 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
            v76 = v_fmuladd32x4(v75, *(uint128_u *)&local_118[32], v_fmuladd32x4(v74, *(uint128_u *)&local_118[16], v_fmuladd32x4(v71, *(uint128_t *)local_118, *(uint128_u *)&local_118[48])));
            *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v75, *(uint128_u *)&local_d8[32], v_fmuladd32x4(v74, *(uint128_u *)&local_d8[16], v73));
            *(uint128_t *)&local_118[48] = v76;
            a2 = (uint64_t)local_d8;
            a3 = (uint64_t)local_118;
        }
        local_128 = (uint64_t)v1;
        v12 = v11;
    }
    sub_145aa0990(((void *)(a2)), ((void *)(a3)), v9, v11, local_128);
    sub_14017dc60(v12, 1); return;
}

void *sub_145aa08d0(void *a1)
{
    void *v1, *v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)VCALL(a1, 2)(a1);
    if (v1 != NULL) {
        v2 = ((char *)(a1)) + 16;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v2)) & 7) != 0), 0)) {
            local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_28 = *(uint128_t *)v2;
            VCALL(v1, 16)(v1, v1, &local_28, &local_18);
        }
    }
    return v1;
}

struct class_14667b950 *class_14650ef70::vf2(void *a2)
{
    struct class_14667b950 *v1;
    uint64_t v2;

    v1 = (struct class_14667b950 *)sub_14017d8b0(0);
    sub_144fad540(v1, this->f0x40_32);
    v2 = VCALL(a2, 10)(a2, 0);
    v1->vt->vf12(v1, v2, 0xffffffff);
    return v1;
}

void sub_145aa0990(void *a1, void *a2, uint64_t a3, struct s_1450349c0_2 *a4, uint64_t a5)
{
    struct s_145aa0990_32 *v1;
    uint16_t v2;
    v256_t v3, v6;
    uint64_t v4, v5, v7;

    v1 = (struct s_145aa0990_32 *)a5;
    if (a4 != NULL) {
        v2 = v1->f0x9a_16;
        if (v2 < v1->f0x98_16) {
            v3 = *(v256_u *)a1;
            v4 = (uint32_t)v2 << 6;
            v5 = v1->f0x80_64 + v4;
            *(v256_u *)(v5 + 32) = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v5 = v3;
            v6 = *(v256_u *)a2;
            v7 = v1->f0x78_64 + v4;
            *(v256_u *)(v7 + 32) = *(v256_u *)(((char *)(a2)) + 32);
            *(v256_u *)v7 = v6;
            v1->f0x9c_8 = v1->f0x9c_8 | 4;
            *(uint64_u *)(v1->f0x88_64 + ((uint32_t)v2 << 4) + 8) = a3;
            v1->f0x9a_16 = v2 + 1;
            sub_1450349c0(v1, v2, a4, 1, 0);
        }
    }
    return;
}
