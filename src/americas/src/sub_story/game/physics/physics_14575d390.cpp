#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14575d390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_14361ac50.h"
#include "americas/src/sub_story/game/task/ai_14361b2a0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/camera/camera_144d96c50.h"
#include "americas/src/sub_story/game/camera/camera_144d96c60.h"
#include "americas/src/sub_story/game/camera/camera_144d96c70.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/network/network_1456a22c0.h"

uint64_t class_14647ab10::vf10(struct s_140014c20_0 *a2, void *a3, uint8_t a4)
{
    int32_t v1, v14, v38;
    void *v2, *v3;
    uint128_t v4, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v35, v36, v37;
    uint8_t v5, v8, v21, v34;
    uint64_t v20;
    float v22, v23, v24;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)(((char *)(sub_14575d660(((struct s_140001440_32 *)(this->f0xb8_64))))) + 156);
    v2 = (void *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v2;
    }
    v3 = (void *)this->f0xf0_64;
    v4 = *(uint128_t *)a3;
    if (*(uint8_t *)(((char *)(v3)) + 53) == 1) {
        v5 = *(uint8_t *)(((char *)(v3)) + 52) ^ 1;
    } else {
        v5 = 0;
    }
    v6 = v_shuffle32x4(v4, (uint128_t)a2->f0x8_32, 0, 1, 4, 3);
    v7 = *(uint128_t *)a2;
    if (*(uint8_t *)(((char *)(v3)) + 77) == 1) {
        v8 = *(uint8_t *)(((char *)(v3)) + 76) ^ 1;
    } else {
        v8 = 0;
    }
    v9 = v_fsub32x4(v7, v6);
    if (((v5 | v8) & 1) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
            if ((v5 & v8) == 0) {
                v15 = v14;
                v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                v17 = rcpps(v16);
                v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v9);
                if (v5 == 0) {
                    v19 = this->f0xe4_32;
                    v20 = 78;
                    v21 = 0;
                } else {
                    v19 = this->f0xe8_32;
                    v20 = 54;
                    v21 = 1;
                }
            } else {
                v22 = this->f0xe4_f32;
                v23 = this->f0xe8_f32;
                v24 = v22 - v23;
                if (!(v24 > 0.0f)) {
                    v25 = v14;
                    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                    v27 = rcpps(v26);
                    v19 = (uint128_t)as_u32(v23);
                    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v9);
                    v20 = 54;
                    v21 = 1;
                } else {
                    v28 = v14;
                    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v30 = rcpps(v29);
                    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v9);
                    if (0.5f > (as_f32(v14) - v23) / v24) {
                        v19 = (uint128_t)as_u32(v23);
                        v20 = 54;
                        v21 = 1;
                    } else {
                        v19 = (uint128_t)as_u32(v22);
                        v20 = 78;
                        v21 = 0;
                    }
                }
            }
            v31 = (uint32_t)v19;
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = v_fmul32x4(v18, v32);
            v34 = *(uint8_t *)(((char *)(v3)) + v20) | a4;
            if (v21 != 0) {
                v35 = v33;
            } else {
                v35 = v_fmuladd32x4(v_fneg32x4(v18), v32, u128(0x8000000080000000, 0x8000000080000000));
            }
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = (uint32_t)sub_14541e760(v19, 0.1f, 5.0f, 0.3f, 0x40a00000, 0);
            local_78 = v_fmul32x4(v35, rsqrtps(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))));
            local_88 = v_fadd32x4(v33, v6);
            sub_140bfa800(((struct s_140231120_60 *)(((char *)(v2)) + 4416)), 0, &local_88, &local_78, v38, v34);
        }
    }
    local_98 = v6;
    local_a8 = v9;
    v2 = (void *)sub_14575d9a0(this, &local_98, &local_a8, a4, 0x3f800000);
    return (uint64_t)v2;
}

void *sub_14575d660(struct s_14575d660_0 *a1)
{
    struct s_14575d660_32 *v1;
    uint64_t v2;

    v1 = (struct s_14575d660_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8e8_64;
        if (((v1->f0x11_8 >> 3) & (v2 != 0)) != 0) {
            a1 = (struct s_14575d660_0 *)v2;
        }
    }
    return (void *)a1;
}

float class_14647ab10::vf9(void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v23, v24;
    struct s_14575d6a0_32 *v2;
    float v3, v6, v7, v14, v15, v17, v22;
    uint32_t v8;
    struct s_14575d6a0_33 *v25, *v26, *v27;
    uint32_t local_ac;
    uint64_t local_a0;
    uint8_t local_98[48];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14575d6a0_32 *)this->f0xb0_64;
    v3 = as_f32(a5);
    v4 = v_fsub32x4(v1, *(uint128_u *)a4);
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)) > v2->f0x4c_f32)) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_140df4780(this) != 0), 1)) {
        *(uint8_t *)a6 = 1;
        v8 = as_u32(v3);
    } else if (!(v3 > 0.101f) || this->f0xd7_8 != 0) {
        v8 = as_u32(v3);
    } else {
        local_ac = v2->f0x30_32;
        v9 = *(uint128_t *)a3;
        v10 = v_fsub32x4(v9, v1);
        v11 = v_fsub32x4(v1, v9);
        v12 = atan2f(v10, v_shuffle32x4(v11, v11, 1, 1, 3, 3));
        ((void (*)(FD_ANYARGS))sub_14361b2a0)(this->f0x38_32,   &v13);
        v14 = as_f32((uint32_t)v12) - as_f32((uint32_t)v13);
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = insert128(v16, as_u32(v17), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v19 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v18, as_u32(as_f32((uint32_t)v18) * 57.295776f), 0, 32));
        v20 = v_fmul32x4(v10, v10);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32(rsqrtss((uint32_t)v21));
        v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(v22 * v22 * as_f32((uint32_t)v21), -0.5f, 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32);
        *(uint128_t *)local_98 = *(uint128_t *)a3;
        *(uint128_t *)&local_98[16] = *(uint128_t *)a2;
        v24 = *(uint128_t *)a4;
        local_a0 = 0;
        *(uint128_t *)&local_98[32] = v24;
        sub_144d96c70(this, &local_a0);
        v25 = (struct s_14575d6a0_33 *)this->f0xf0_64;
        sub_14361c0f0(((struct s_14361c0f0_0 *)(((char *)((void *)v25)) + 8)), insert128(0x3f000000, as_u32(0.5f * this->f0xe0_f32), 0, 32), v25->f0xc_32, v19, ((uint64_t)(&local_ac)), ((uint64_t)(this)), local_a0, ((uint64_t)(local_98)));
        local_a0 = 0;
        sub_144d96c60(this, &local_a0);
        v26 = (struct s_14575d6a0_33 *)this->f0xf0_64;
        sub_14361c0f0(((struct s_14361c0f0_0 *)(((char *)((void *)v26)) + 32)), this->f0xe8_32, (uint128_t)v26->f0x24_32 ^ u128(0x8000000080000000, 0x8000000080000000), v23, ((uint64_t)(&local_ac)), ((uint64_t)(this)), local_a0, ((uint64_t)(local_98)));
        local_a0 = 0;
        sub_144d96c50(this, &local_a0);
        v27 = (struct s_14575d6a0_33 *)this->f0xf0_64;
        sub_14361c0f0(((struct s_14361c0f0_0 *)(((char *)((void *)v27)) + 56)), this->f0xe4_32, v27->f0x3c_32, v23, ((uint64_t)(&local_ac)), ((uint64_t)(this)), local_a0, ((uint64_t)(local_98)));
        v8 = local_ac;
    }
    return as_f32(v8);
}

uint64_t sub_14575d9a0(struct class_14647ab10 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint128_t v1, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v27, v28, v29,
        v30, v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v52,
        v53, v54, v56, v57, v62, v63, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85;
    uint32_t v2, v8;
    void *v3;
    struct s_14575d9a0_33 *v4;
    uint8_t v5, v12, v44;
    float v6, v9, v23, v26, v32, v35, v51, v55, v61, v64, v65, v66;
    struct s_140bfa800_0 *v11;
    uint64_t v58, v59, v60;
    uint32_t local_158;
    uint8_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)a3;
    v2 = *(uint32_u *)(((char *)(sub_14575d660(((struct s_140001440_32 *)(a1->f0xb8_64))))) + 156);
    v3 = (void *)sub_144da6540(v2);
    v4 = (struct s_14575d9a0_33 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v4->f0x35_8 == 1), 1)) {
        v5 = v4->f0x34_8 ^ 1;
    } else {
        v5 = 0;
    }
    if (v4->f0x1d_8 != 1) {
        return (uint64_t)v3;
    }
    if (__builtin_expect(!!(v4->f0x1c_8 != 0), 1)) {
        return (uint64_t)v3;
    }
    v6 = v4->f0x8_f32;
    if (!(v6 > 0.0f) || !(360.0f > v6)) {
        return (uint64_t)v3;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    local_f8 = v7;
    v8 = a1->f0x38_32;
    sub_14361ac50(v8, &local_f8, ((struct s_140014c20_0 *)(&local_148)));
    local_108 = v7;
    sub_14361b350(v8, &local_108, &local_118);
    if (v5 == 0) {
        v10 = local_148;
        v9 = a1->f0xe0_f32;
        v11 = ((struct s_140231120_60 *)(((char *)(v3)) + 4416));
        v12 = v4->f0x1e_8 | a4;
        v13 = (uint128_t)as_u32(v9 * -0.005555555f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (uint128_t)as_u32(v9 * -0.008726646f);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v19, v18), v18);
        v21 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v22 = v16 & u128(0x100000001, 0x100000001);
        v23 = as_f32(a5);
        v24 = v_select32x4(v_sub32x4(0, v22), v20, v21);
        v25 = v_select32x4(v_eq32x4(v22, 0), v20, v21);
        v26 = a1->f0xe8_f32;
        v27 = v_fmul32x4(v10, v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v1, v1)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v28 = v_fmul32x4(v10, v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
        v30 = v_fadd32x4(v28, v29);
        v31 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v28), v30, 0, 4, 1, 5), v_shuffle32x4(v10, v30, 2, 1, 5, 7), 2, 1, 4, 6);
        v32 = a1->f0xe4_f32 - v26;
        v33 = (uint128_t)as_u32(f32_fma(v32, 0.5f, v26 * v23));
        v34 = v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)a2);
        local_128 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7)), u128(0x8000000080000000, 0xbf80000080000000), v_fneg32x4(v_fmul32x4(0x3f800000, v_shuffle32x4(v31, v31, 1, 2, 4, 7))));
        local_138 = v34;
        sub_140bfa800(v11, 1, &local_138, &local_128, v32, v12);
        v35 = a1->f0xe0_f32;
        v36 = (uint128_t)as_u32(v35 * 0.005555555f);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (uint128_t)as_u32(v35 * 0.008726646f);
        v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v40 = v_sitof32x4(v39);
        v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v38, v38, 0, 0, 0, 0)));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v44 = a4 | *(uint8_t *)(a1->f0xf0_64 + 30);
        v45 = v_fmuladd32x4(v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v42, v41), v41);
        v46 = v39 & u128(0x100000001, 0x100000001);
        v47 = v_select32x4(v_sub32x4(0, v46), v45, v43);
        v48 = v_select32x4(v_eq32x4(v46, 0), v45, v43);
        v49 = v_fmul32x4(v10, v_select32x4(v_eq32x4(v_sub32x4(v39, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v50 = v_fmul32x4(v10, v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v51 = a1->f0xe8_f32;
        v52 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
        v53 = v_fadd32x4(v50, v52);
        v54 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v52, v50), v53, 0, 4, 1, 5), v_shuffle32x4(v10, v53, 2, 1, 5, 7), 2, 1, 4, 6);
        v55 = a1->f0xe4_f32 - v51;
        v56 = (uint128_t)as_u32(f32_fma(v55, 0.5f, v51 * v23));
        v57 = v_fmuladd32x4(v54, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)a2);
        local_128 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(0x3f800000, v_shuffle32x4(v54, v54, 1, 2, 4, 7)));
        local_150 = v44;
        local_158 = as_u32(v55);
        local_138 = v57;
        v58 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
        v59 = (uint64_t)&local_138;
        v60 = (uint64_t)&local_128;
    } else {
        v61 = a1->f0xe8_f32;
        v62 = local_148;
        v63 = v_fmul32x4((uint128_t)local_118, v1);
        v64 = a1->f0xe4_f32 - v61;
        v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))), 0xbf800000, 0x3f800000));
        v66 = a1->f0xe0_f32 * 0.008726646f * v65;
        v67 = (uint128_t)as_u32(f32_fma(v64, 0.5f, v61 * as_f32(a5)));
        v68 = (uint128_t)as_u32(v66 * 0.63661975f);
        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
        v70 = (v69 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v71 = v_ftosi_rtz32x4(v_fadd32x4(v69, v70));
        v72 = v_sitof32x4(v71);
        v73 = v71 & u128(0x100000001, 0x100000001);
        v74 = v_fmuladd32x4(v72, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v72, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0)));
        v75 = v_fmul32x4(v74, v74);
        v76 = v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v77 = v_fmuladd32x4(v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v75, v74), v74);
        v78 = v_select32x4(v_sub32x4(0, v73), v77, v76);
        v79 = v_select32x4(v_eq32x4(v73, 0), v77, v76);
        v80 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v71, v_eq32x4(v70, v70)) & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000)), v62);
        v81 = v_fmul32x4(v_select32x4(v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)), v62);
        v82 = v_shuffle32x4(v80, v80, 1, 0, 7, 7);
        v83 = v_fadd32x4(v82, v81);
        v84 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v82, v81), v83, 0, 4, 1, 5), v_shuffle32x4(v62, v83, 2, 1, 5, 7), 2, 1, 4, 6);
        v85 = v_fmuladd32x4(v84, v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)a2);
        local_150 = a4 | v4->f0x1e_8;
        local_158 = as_u32(v64);
        local_138 = v85;
        local_128 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v84, v84, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0));
        v11 = ((struct s_140231120_60 *)(((char *)(v3)) + 4416));
        v58 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v59 = (uint64_t)&local_138;
        v60 = (uint64_t)&local_128;
    }
    v3 = (void *)sub_140bfa800(v11, v58, ((void *)(v59)), ((void *)(v60)), local_158, local_150);
    return (uint64_t)v3;
}
