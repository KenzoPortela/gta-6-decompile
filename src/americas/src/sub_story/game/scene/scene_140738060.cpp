#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/stats/stats_145761f20.h"

int32_t class_1466c8430::vf6(float a2, struct s_140738440_1 *a3)
{
    uint16_t v1;
    void *v2, *v10;
    uint64_t v3, v4, v6, v7, v9;
    struct s_140738060_32 *v5;
    uint128_t v8, v13, v20;
    struct s_140738060_33 *v11;
    struct s_140738060_34 *v12;
    float v14, v15, v16, v17, v19, v21;
    uint32_t v18;

    v1 = this->f0x50_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (void *)this->f0x48_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1401774e0_33 *)(*(ptr_u *)(((char *)(v2)) + v4 + 16)));
        if (v5 == NULL || v5->f0x60_8 == 1) break;
        v4 = v4 + 24;
        if (v3 == v4) {
            return 0;
        }
    }
    v6 = 16;
    v7 = v1;
    v8 = 0;
    do {
        v9 = this->f0x48_64 + v6;
        v10 = (void *)(v9 - 8);
        v11 = ((struct s_140738060_33 *)(*(ptr_u *)v10));
        if (v11 == NULL) goto continue_b10;
        v12 = ((struct class_1466c83b0 *)(*(ptr_u *)v9));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            if (v12->f0x60_8 != 1) goto continue_b10;
            if ((this->f0x3c_8 & 4) != 0) {
                v13 = v12->f0x58_32;
            } else {
                v13 = sub_140356ce0(v12);
                v11 = ((struct s_140738060_33 *)(*(ptr_u *)v10));
            }
        } else {
            v13 = *(uint32_u *)(v9 - 12);
        }
        if ((this->f0x3c_8 & 4) != 0) {
            v14 = v11->f0x2c_f32;
        } else {
            v14 = as_f32((uint32_t)sub_140738240(v11, this->f0x58_32));
        }
        v15 = as_f32((uint32_t)v13) * a2 * this->f0x30_f32;
        v8 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), v15)), 0, 32);
        sub_140738440(insert128(v13, as_u32(v15 * v14), 0, 32), a3, *(uint32_u *)(v9 - 16));
    continue_b10:
        v6 = v6 + 24;
        v7 = v7 - 1;
    } while (v7 != 0);
    v16 = *(float_u *)(this->f0x40_64 + 56);
    if (__builtin_expect(!!(v16 > 0.0f), 0)) {
        if (as_f32((uint32_t)v8) > 0.1f) {
            v17 = as_f32((uint32_t)v8) * v16;
            sub_14112d920(10, v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v17 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32)), 0);
        }
    }
    v18 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    v19 = this->f0x58_f32 + -1.0f;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19))), 0)) {
        v20 = sub_145761f20(((struct s_145761f20_0 *)(this->f0x20_64)));
        v21 = this->f0x5c_f32;
        this->f0x58_f32 = f32_fma(1.0f - as_f32((uint32_t)v20), 1.0f - v21, v21);
    }
    return v18;
}

float sub_140738240(struct s_140738240_0 *a1, uint128_t a2)
{
    uint128_t v1, v7, v9, v10, v14, v16, v18, v19, v20, v22, v23, v24;
    struct s_140738240_32 *v2;
    float v3, v4, v5, v6, v8, v12, v13, v15, v17, v21, v25;
    uint32_t v11;

    ((void (*)(FD_ANYARGS))sub_140738410)(a1->f0x30_32,   &v1);
    v2 = (struct s_140738240_32 *)a1->f0x18_64;
    v3 = v2->f0x20_f32;
    v4 = as_f32((uint32_t)a2) * as_f32((uint32_t)v1) * 6.2831855f;
    v5 = f32_fma(v4, v3, a1->f0x24_f32);
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 3.1415927f), (uint128_t)as_u32(v5), v9), v9);
    a1->f0x24_32 = v10;
    v11 = v2->f0x18_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        if (v11 != 1 || !(v3 > 1e-6f)) {
            v12 = 0.0f;
        } else {
            v13 = v4 / v3 + a1->f0x28_f32;
            v14 = insert128(a2, as_u32(v13), 0, 32);
            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v16 = fmodf(v15 + v13, 6.2831855f);
            v17 = as_f32((uint32_t)v16) - v15;
            v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
            v19 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), v14, v18), v18);
            a1->f0x28_32 = v19;
            v20 = sinf(v19);
            v21 = f32_fma(-as_f32((uint32_t)v20), 0.5f, -0.5f) * v2->f0x2c_f32;
            v22 = expf(v21);
            v23 = sinf(v10);
            v12 = as_f32((uint32_t)v23) * v2->f0x1c_f32 * as_f32((uint32_t)v22);
        }
    } else {
        v24 = sinf(v10);
        v12 = as_f32((uint32_t)v24) * v2->f0x1c_f32;
    }
    v25 = v12 + v2->f0x28_f32;
    a1->f0x2c_f32 = v25;
    return v25;
}

void sub_140738410(int32_t a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;

    v1 = a1;
    __indirect_jump(*(uint64_u *)(g_1466c84b0 + (v1 << 3)),   v1,   g_1466c84b0,   rdx,   r8,   r9,   r10,   r11);
}

float class_1463d1380__vf10(void)
{
    return *(float_u *)&g_14abbef4c;
}

float sub_140738430(void)
{
    return *(float_u *)&g_14a943774;
}

void sub_140738440(uint128_t a1, struct s_140738440_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v145;
    void *v15, *v17, *v60, *v103;
    float v144, v146, v147, v148;

    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)a1), 0.0f) && !f32_unordered(as_f32((uint32_t)a1), 0.0f)), 1)) {
        return;
    }
    if (a3 > 13) {
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v2 = v_shuffle32x4(v_fadd32x4(v1, v_shuffle32x4(a1, a1, 0, -1, -1, 4)), v1, 0, 1, 2, 7);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
        break;
    case 1:
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v2 = v_shuffle32x4(v_fadd32x4(v6, v_shuffle32x4(a1, a1, -1, 4, -1, -1)), v6, 0, 1, 2, 7);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
        break;
    case 2:
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v2 = v_shuffle32x4(v_fadd32x4(v7, v_shuffle32x4(a1, a1, -1, -1, 4, -1)), v7, 0, 1, 2, 7);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
        break;
    case 3:
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v9 = (uint32_t)a1;
        v2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a2, v8), v8, 0, 1, 2, 7);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
        break;
    case 4:
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v11 = (uint32_t)a1;
        v2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 16), v10), v10, 0, 1, 2, 7);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
        break;
    case 5:
        v12 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v13 = (uint32_t)a1;
        v2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 32), v12), v12, 0, 1, 2, 7);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)(((char *)((void *)a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2), 0, 1, 2, 7);
        break;
    case 6:
        v14 = (uint32_t)a1;
        v15 = ((char *)((void *)a2)) + 16;
        v16 = *(uint128_t *)v15;
        v17 = ((char *)((void *)a2)) + 32;
        v18 = *(uint128_t *)v17;
        v19 = *(uint128_t *)a2;
        v20 = (uint128_t)as_u32(as_f32((uint32_t)a1) * 0.63661975f);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = v_ftosi_rtz32x4(v22);
        v24 = v_eq32x4(v22, v22);
        v25 = v_sitof32x4(v23);
        v26 = v23 & u128(0x100000001, 0x100000001);
        v27 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v14, v14, 0, 0, 0, 0)));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
        v31 = v_select32x4(v_eq32x4(v26, 0), v30, v29);
        v32 = v_select32x4(v_sub32x4(0, v26), v30, v29);
        v33 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_select32x4(v_eq32x4(v_sub32x4(v23, v24) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = v_fmuladd32x4(v18, v33, v_fmul32x4(v34, v16));
        v36 = v_fmuladd32x4(v_fneg32x4(v16), v33, v_fmul32x4(v34, v18));
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v43 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = rsqrtps(v42);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v19);
        v49 = rsqrtps(v41);
        v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v35);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v36);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v50), 0, 0, 1, 2, 7);
        v53 = v_shuffle32x4(v_fmul32x4(v51, v48), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmul32x4(v50, v48), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v45, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v42, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v41, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v24) != 0) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)v15 = v_shuffle32x4(v35, v16, 0, 1, 2, 7);
                    *(uint128_t *)v17 = v_shuffle32x4(v36, v18, 0, 1, 2, 7);
                }
            }
        }
        break;
    case 7:
        v58 = (uint32_t)a1;
        v59 = *(uint128_t *)a2;
        v60 = ((char *)((void *)a2)) + 32;
        v61 = *(uint128_t *)v60;
        v62 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v63 = (uint128_t)as_u32(as_f32((uint32_t)a1) * 0.63661975f);
        v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
        v65 = v_fadd32x4(v64, (v64 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v66 = v_ftosi_rtz32x4(v65);
        v67 = v_eq32x4(v65, v65);
        v68 = v_sitof32x4(v66);
        v69 = v66 & u128(0x100000001, 0x100000001);
        v70 = v_fmuladd32x4(v68, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v68, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v58, v58, 0, 0, 0, 0)));
        v71 = v_fmul32x4(v70, v70);
        v72 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v73 = v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v70);
        v74 = v_select32x4(v_eq32x4(v69, 0), v73, v72);
        v75 = v_select32x4(v_sub32x4(0, v69), v73, v72);
        v76 = v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
        v77 = v_select32x4(v_eq32x4(v_sub32x4(v66, v67) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
        v78 = v_fmuladd32x4(v59, v76, v_fmul32x4(v77, v61));
        v79 = v_fmuladd32x4(v_fneg32x4(v61), v76, v_fmul32x4(v77, v59));
        v80 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v86 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = rsqrtps(v88);
        v90 = rsqrtps(v84);
        v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v79);
        v92 = rsqrtps(v85);
        v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v62);
        v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v78);
        v95 = v_shuffle32x4(v_fmul32x4(v94, v93), 0, 0, 1, 2, 7);
        v96 = v_shuffle32x4(v_fmul32x4(v94, v91), 0, 0, 1, 2, 7);
        v97 = v_shuffle32x4(v_fmul32x4(v93, v91), 0, 0, 1, 2, 7);
        v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v88, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v85, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v67) != 0) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)a2 = v79;
                    *(uint128_t *)v60 = v_shuffle32x4(v78, v61, 0, 1, 2, 7);
                }
            }
        }
        break;
    case 8:
        v101 = (uint32_t)a1;
        v102 = *(uint128_t *)a2;
        v103 = ((char *)((void *)a2)) + 16;
        v104 = *(uint128_t *)v103;
        v105 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v106 = (uint128_t)as_u32(as_f32((uint32_t)a1) * 0.63661975f);
        v107 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
        v108 = v_fadd32x4(v107, (v107 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v109 = v_ftosi_rtz32x4(v108);
        v110 = v_eq32x4(v108, v108);
        v111 = v_sitof32x4(v109);
        v112 = v109 & u128(0x100000001, 0x100000001);
        v113 = v_fmuladd32x4(v111, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v111, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v101, v101, 0, 0, 0, 0)));
        v114 = v_fmul32x4(v113, v113);
        v115 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v116 = v_fmuladd32x4(v_fmul32x4(v114, v113), v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v113);
        v117 = v_select32x4(v_eq32x4(v112, 0), v116, v115);
        v118 = v_select32x4(v_sub32x4(0, v112), v116, v115);
        v119 = v_select32x4(v_eq32x4(v109 & u128(0x200000002, 0x200000002), 0), v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000));
        v120 = v_select32x4(v_eq32x4(v_sub32x4(v109, v110) & u128(0x200000002, 0x200000002), 0), v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000));
        v121 = v_fmuladd32x4(v_fneg32x4(v102), v119, v_fmul32x4(v120, v104));
        v122 = v_fmuladd32x4(v104, v119, v_fmul32x4(v120, v102));
        v123 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
        v127 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v128 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v129 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
        v132 = rsqrtps(v131);
        v133 = rsqrtps(v128);
        v134 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v122);
        v135 = rsqrtps(v127);
        v136 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v121);
        v137 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v105);
        v138 = v_shuffle32x4(v_fmul32x4(v137, v136), 0, 0, 1, 2, 7);
        v139 = v_shuffle32x4(v_fmul32x4(v137, v134), 0, 0, 1, 2, 7);
        v140 = v_shuffle32x4(v_fmul32x4(v136, v134), 0, 0, 1, 2, 7);
        v141 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v142 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
        v143 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
        if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v131, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v128, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v127, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v110) != 0) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint128_t *)a2 = v122;
                    *(uint128_t *)v103 = v_shuffle32x4(v121, v104, 0, 1, 2, 7);
                }
            }
        }
        break;
    case 9:
        v144 = as_f32((uint32_t)a1) + a2->f0x50_f32;
        v145 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v144 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v144)), 0, 32));
        if (!(as_f32((uint32_t)v145) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v145))) {
            v145 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f, as_f32((uint32_t)v145))), 0, 32);
        }
        a2->f0x50_32 = v145;
        break;
    case 10: case 11:
        break;
    case 12:
        v146 = as_f32((uint32_t)a1) + a2->f0xa0_f32;
        a2->f0xa0_32 = ~insert128(a1, (uint32_t)-(int32_t)(v146 < 0.0f), 0, 32) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v146)), 0, 32);
        break;
    case 13:
        v147 = as_f32((uint32_t)a1) + 1.0f;
        if (v147 >= 1e-6f) {
            v148 = a2->f0x50_f32 / v147;
            if (!(v148 >= 1.0f) || !(130.0f >= v148)) {
                v145 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v148 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, v148)), 0, 32));
            } else {
                v145 = (uint128_t)as_u32(v148);
            }
            a2->f0x50_32 = v145;
        }
        break;
    default:
        __unreachable();
    }
    return;
}
