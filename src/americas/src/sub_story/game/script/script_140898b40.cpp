#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140898b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144372f90.h"

void sub_140898b40(struct s_140898b40_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    uint32_t v30;
    struct s_140898b40_32 *v55;
    uint64_t v56, v80, v81;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    *(uint128_t *)a2 = *(uint128_t *)a3;
    VCALL(a4, 37)(a4, local_e8);
    v1 = *(uint128_t *)&local_e8[32];
    v2 = *(uint128_t *)&local_e8[16];
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1), u128(0x3f800000, 0x0));
    v10 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v11), v4, v_fmul32x4(v3, v10));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v16 = v_fmuladd32x4(u128(0x3f800000, 0x0), v11 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v10));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmul32x4(v20, v20), v19);
            v22 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v21, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        } else {
            v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v4, v_fmul32x4(v3, 0x3f800000));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), 0x3f800000);
        }
    } else {
        v28 = rsqrtps(v15);
        v29 = v_fmul32x4(v_fmul32x4(v28, v28), v15);
        v22 = v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v29, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28));
    }
    v30 = a1->f0x4_32;
    if (__builtin_expect(!!(v30 == 0), 1)) {
        return;
    }
    v31 = *(uint128_t *)&local_e8[48];
    v32 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v1, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7)), v10, v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v11));
    v34 = v_shuffle32x4(v9, v_shuffle32x4(v22, v33, 0, 5, 2, 3), 4, 5, 2, 3);
    v35 = v_shuffle32x4(v_shuffle32x4(v22, v33, 4, 5, 2, 3), v9, 0, 5, 2, 3);
    v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
    v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 6), v_shuffle32x4(v34, v34, 1, 2, 4, 5));
    v38 = v_fadd32x4(v37, v_shuffle32x4(v34, v34, 0, 1, 6, 4));
    v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v34, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v40 = (uint32_t)v_fcmp_olt32x4(0, v38);
    v41 = rsqrtps(v39);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v43 = v_shuffle32x4(v33, v33, 1, 1, 5, 5);
    v44 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
    v45 = v_shuffle32x4(v_shuffle32x4(v33, v9, 4, 5, 2, 3), v22, 2, 0, 5, 4);
    v46 = (uint32_t)v22;
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_fsub32x4(v45, v36);
    v49 = v_fadd32x4(v45, v36);
    v50 = (uint32_t)v42;
    v51 = v_shuffle32x4(v49, v48, 0, 5, 2, 3);
    v52 = v_shuffle32x4(v49, v48, 4, 1, 2, 3);
    v53 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v48, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v44) & v_fcmp_olt32x4(v47, v44), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v49, v48, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v47, v43), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v39, 0, 5, 2, 3), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v52, v52, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
    v54 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
    v55 = (struct s_140898b40_32 *)a1->f0x8_64;
    v56 = (uint64_t)v30 << 6;
    for (;;) {
        v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        if (__builtin_expect(!!(v55->f0xc_8 == 1), 1)) {
            v58 = *(uint128_t *)a2;
            v59 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            local_f8 = v31;
            v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v61 = v_fmul32x4(v32, v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v58));
            v62 = v_fneg32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7));
            v63 = v_fmuladd32x4(v62, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v59));
            v64 = v_fadd32x4(v63, v63);
            v65 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v54, v64, v_fadd32x4(v31, v61)), v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v59))), local_f8, 0, 1, 2, 7);
            v66 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57), v65));
            v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v65), 0, 1, 2, 7);
        }
        sub_1408990c0(v55, a2);
        if (v55->f0xc_8 == 1) {
            v68 = *(uint128_t *)a2;
            v69 = v_shuffle32x4(v53 ^ u128(0x8000000080000000, 0x8000000080000000), v53, 0, 1, 2, 7);
            v70 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
            v71 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
            local_108 = v_sub16x8(v68, v31);
            v72 = v_shuffle32x4(v_fsub32x4(v68, v31), local_108, 0, 1, 2, 7);
            v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v74 = v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72);
            v75 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v70));
            v76 = v_fadd32x4(v75, v75);
            v77 = rcpps(v32);
            v78 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v71, v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v70))), v_fmuladd32x4(v_fneg32x4(v54), v76, v_fneg32x4(v74))), v_fmuladd32x4(v_fmuladd32x4(v32, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)));
            v79 = v_fround_rtz32x4(v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57)));
            v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v78, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v78), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
        }
        v55 = ((struct s_14065f320_32 *)(((char *)((void *)v55)) + 64));
        v81 = v56 - 64;
        if (v56 == 64) break;
        v56 = v81;
    }
    return;
}

void sub_1408990c0(struct s_140899150_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_28 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    sub_140899150(a1, &local_28);
    v3 = local_28;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    return;
}

__regs_t sub_140899150(struct s_140899150_0 *a1, void *a2)
{
    struct class_1463d1380 *v1;
    uint128_t v2, v3, v5, v8, v9, v13, v14, v16, v18, v21, v23, v26, v27, v28;
    uint32_t v4, v25;
    void *v6, *v24;
    float v7, v10, v11, v12, v15, v17, v19, v20;
    uint64_t v22;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    v2 = v1->vt->vf10__purecall(v1);
    local_48 = *(uint128_t *)a2;
    v3 = sub_140899340(a1->f0x8_32, ((struct s_140005a50_0 *)(&local_48)));
    sub_140899390(a1);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0), 0)) {
        if (__builtin_expect(!!(a1->f0xc_8 == 1 && (a1->f0x18_8 & 1) != 0), 1)) {
            local_58 = *(uint128_t *)a2;
            v4 = a1->f0x8_32;
            v5 = sub_140899340(v4, ((struct s_140005a50_0 *)(&local_58)));
            v6 = (void *)a1->f0x10_64;
            if (v6 == NULL) {
                v7 = 0.0f;
            } else {
                v8 = *(uint128_t *)(((char *)(v6)) + 16);
                v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_68 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
                v7 = as_f32((uint32_t)sub_140899340(v4, ((struct s_140005a50_0 *)(&local_68))));
            }
            v3 = insert128(v5, as_u32(as_f32((uint32_t)v5) - v7), 0, 32);
        }
    }
    v10 = a1->f0x38_f32;
    v11 = a1->f0x20_f32;
    if (v10 > 0.0f) {
        v12 = as_f32((uint32_t)v3) - v11;
        v13 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v13)), 0, 32), v13, (uint128_t)as_u32(f32_min_x86(v10, v12)));
        v3 = insert128(v14, as_u32(as_f32((uint32_t)v14) + v11), 0, 32);
    }
    v15 = as_f32((uint32_t)v2) * a1->f0x30_f32;
    v16 = insert128(v2, as_u32(v15), 0, 32);
    v17 = as_f32((uint32_t)v3) - v11;
    v18 = insert128(v3, as_u32(v17), 0, 32);
    v19 = f32_fma(v17, v15, -(as_f32((uint32_t)v2) * a1->f0x34_f32 * a1->f0x24_f32));
    v20 = v19 + v11;
    v21 = insert128(v2, as_u32(v20), 0, 32);
    if ((as_f32((uint32_t)v3) > v11 && v20 > as_f32((uint32_t)v3)) || (v11 > as_f32((uint32_t)v3) && as_f32((uint32_t)v3) > v20)) {
        v21 = v3;
        v19 = v17;
    }
    a1->f0x28_32 = v21;
    a1->f0x2c_f32 = v19;
    sub_140899370(a1->f0x8_32, v21, a2);
    v22 = VCALL(a1, 2)(a1, v21, v18, v16,   &v23);
    if (__builtin_expect(!!((uint8_t)v22 == 0), 0)) {
        return __regs(  v22,   v23);
    }
    if (__builtin_expect(!!(a1->f0xc_8 != 1 || (a1->f0x18_8 & 1) == 0), 1)) {
        return __regs(  v22,   v23);
    }
    v24 = (void *)a1->f0x10_64;
    v25 = a1->f0x8_32;
    if (v24 == NULL) {
        v26 = 0;
    } else {
        v27 = *(uint128_t *)(((char *)(v24)) + 16);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_68 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
        v26 = sub_140899340(v25, ((struct s_140005a50_0 *)(&local_68)));
    }
    return __tailcall(sub_140899370(v25, as_f32((uint32_t)v26) + as_f32((uint32_t)v21), a2));
}

float sub_140899340(uint32_t a1, struct s_140899340_1 *a2)
{
    if (a1 == 2) {
        return as_f32(a2->f0x8_32);
    }
    if (__builtin_expect(!!(a1 == 1), 1)) {
        return as_f32(a2->f0x4_32);
    }
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return 0.0f;
    }
    return as_f32(a2->f0x0_32);
}

void sub_140899370(uint32_t a1, float a2, void *a3)
{
    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (a1 != 0) {
            if (a1 != 1) {
                return;
            }
            a3 = ((char *)(a3)) + 4;
        }
    } else {
        a3 = ((char *)(a3)) + 8;
    }
    *(float_u *)a3 = a2;
    return;
}

void sub_140899390(struct s_140899390_0 *a1)
{
    struct s_144372f90_0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   == 0), 1)) {
        return;
    }
    v1 = (struct s_144372f90_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct class_1465e5a08 *)(v1))->sub_144372f90();
    v3 = VCALL(a1, 2)(a1);
    if ((uint8_t)v2 != 0) {
        if ((uint8_t)v3 != 0) {
            if (a1->f0xc_8 == 1) {
                v4 = a1->f0x18_32;
                if (((uint8_t)v4 & 1) != 0) {
                    v5 = v4;
                    a1->f0x18_32 = v5 | 1;
                    return;
                }
            }
        }
        VCALL(a1, 3)(a1);
        v5 = a1->f0x18_32;
        a1->f0x18_32 = v5 | 1;
        return;
    }
    if ((uint8_t)v3 != 0) {
        if (a1->f0xc_8 == 1 && (a1->f0x18_8 & 1) != 0) {
            VCALL(a1, 4)(a1);
        }
    }
    a1->f0x18_8 = a1->f0x18_8 & 0xfe;
    return;
}
