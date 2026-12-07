#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c523d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/task/ai_141bfdd50.h"
#include "americas/src/sub_story/game/system/system_141cfccc0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d87e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c6f00.h"
#include "americas/src/sub_story/game/animation/animation_145bacca0.h"

uint64_t class_1465eafb0::vf7(struct s_141cfccc0_1 *a2)
{
    struct s_145c523d0_32 *v1;
    struct s_145c523d0_33 *v2;
    uint32_t v3, v4, v5, v7, v8, v9, v11, v35, v36, v64, v81, v92;
    uint8_t v6, v44, v45;
    void *v10, *v32, *v34, *v85;
    uint64_t v12, v38, v39, v40, v42, v65, v68, v73;
    struct s_145c523d0_34 *v13, *v43;
    struct s_145c523d0_37 *v14, *v33, *v74, *v82, *v115;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v30, v46, v47, v48, v49, v50, v51, v52, v53, v61,
        v71, v77, v83, v86, v88, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114;
    float v23, v24, v25, v26, v27, v28, v29, v31, v37, v41, v54, v55, v56, v57, v58, v59, v60, v62, v66,
        v69, v70, v72, v75, v76, v78, v84, v87, v89, v90;
    struct s_145c523d0_35 *v63;
    struct s_145c523d0_36 *v67, *v79, *v95;
    struct s_145c523d0_38 *v80;
    struct s_145c523d0_39 *v91;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint8_t local_1a8[208];

    sub_141cfccc0(this, a2, 0);
    v1 = (struct s_145c523d0_32 *)a2->f0x68_64;
    v2 = (struct s_145c523d0_33 *)a2->f0x70_64;
    v3 = v1->f0x18_32;
    v4 = v1->f0x1c_32;
    if (v2->f0x8_32 != v3 || v2->f0xc_32 != v4) {
        v2->f0x10_32 = 0xffffffff;
        v2->f0x8_32 = v3;
        v2->f0xc_32 = v4;
    }
    v5 = v1->f0xc_32;
    if (v5 < 2) {
        return v4;
    }
    v2->f0x30_8 = 1;
    v6 = v1->f0x25_8;
    v7 = a2->f0x90_32;
    v8 = (uint32_t)v6 & 2;
    v9 = v8 >> 1;
    if (v7 != 2) {
        v10 = (void *)v1->f0x10_64;
        v11 = ((uint32_t)v6 >> 1) & 1;
        if ((*(uint8_t *)(((char *)(v10)) + ((v11 << 5) + ((uint64_t)v11 << 1)) + 33) & 2) >> 1 != (uint8_t)(v7 == 0)) {
            v12 = v9;
        } else if ((uint8_t)v8 == 0) {
            v12 = 1;
        } else {
            v12 = v5 == 2 ? v9 : 2;
        }
        v13 = (struct s_145c523d0_34 *)a2->f0x78_64;
        v14 = (struct s_145c523d0_37 *)a2->f0x88_64;
        v15 = v13->f0x80_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v13->f0x84_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rcpps(v16);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
        v21 = rcpps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v23 = as_f32((uint32_t)v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20));
        v24 = v23 * v23;
        v25 = v24 * v24;
        v26 = v13->f0x80_f32;
        v27 = f32_fma(v25 * v25 * v23, f32_fma(v24, f32_fma(v24, f32_fma(v24, f32_fma(v24, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v24 * v23, f32_fma(v24, f32_fma(v24, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v22 & (((uint32_t)v20 & 0x80000000) | 0x3fc90fdb)) + v23));
        v28 = v13->f0x98_f32 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 == 0.0f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v18)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f), insert128(0x3b3bd74a, as_u32(v27 + as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(0x3b3bd74a, as_u32(v27), 0, 32))));
        v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, 0xc0490fdb));
        v30 = fmodf(v29 + v28, 6.2831855f);
        v31 = as_f32((uint32_t)v30) - v29;
        *(uint128_t *)local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        local_1b8 = *(uint128_t *)(((char *)((void *)v13)) + 96);
        sub_145c52f20(v5, v10, v2, v14->f0x6c_32, ((uint64_t)(&local_1b8)), ((uint64_t)(local_1a8)), (uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32)), (uint32_t)v12);
        v32 = (void *)v1->f0x10_64;
        v33 = (struct s_145c523d0_37 *)a2->f0x88_64;
        v34 = ((char *)(v32)) + (uint32_t)(((uint32_t)v12 << 5) + (v12 << 1));
        v33->f0x74_64 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(((char *)(v34)) + 8))), u128(0x38c910a438c910a4, 0x38c910a438c910a4), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v33->f0x7c_f32 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v34)) + 12), 9.5875264e-5f, -3.1415927f);
        v35 = v1->f0xc_32;
        if ((uint32_t)v12 == 0) {
            v36 = v35;
            v12 = 0;
        } else {
            if (v35 == 0) {
                v37 = 0.0f;
            } else {
                v38 = v35 < (uint32_t)v12 ? v35 : (uint32_t)v12;
                v39 = (v38 << 5) + (v38 << 1);
                v40 = 0;
                v41 = 0.0f;
                do {
                    v42 = v40 + 34;
                    v37 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v32)) + v40 + 20), 0.003529412f, v41 + 0.1f);
                    v40 = v42;
                    v41 = v37;
                } while (v39 != v40);
            }
            v2->f0x20_f32 = v37;
            v36 = v35;
        }
    } else {
        v43 = (struct s_145c523d0_34 *)a2->f0x78_64;
        v44 = v6 & 1;
        v45 = v44 ^ 1;
        v46 = v43->f0x80_32;
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v43->f0x84_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        local_1c0 = *(uint64_u *)(v44 == 0 ? (uint64_t)&a2->f0x88_64 : (uint64_t)&a2->f0x80_64);
        v50 = rcpps(v47);
        v51 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v49);
        v52 = rcpps(v51);
        v53 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v54 = as_f32((uint32_t)v_select32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)), v51));
        v55 = v54 * v54;
        v56 = v55 * v55;
        v57 = v43->f0x80_f32;
        v58 = f32_fma(v56 * v56 * v54, f32_fma(v55, f32_fma(v55, f32_fma(v55, f32_fma(v55, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v55 * v54, f32_fma(v55, f32_fma(v55, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v53 & (((uint32_t)v51 & 0x80000000) | 0x3fc90fdb)) + v54));
        v59 = v43->f0x98_f32 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v57), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v49)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v57 < 0.0f), insert128(0x3b3bd74a, as_u32(v58 + as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(0x3b3bd74a, as_u32(v58), 0, 32))));
        v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, 0xc0490fdb));
        v61 = fmodf(v60 + v59, 6.2831855f);
        v62 = as_f32((uint32_t)v61) - v60;
        v63 = (struct s_145c523d0_35 *)local_1c0;
        *(uint128_t *)local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        local_1b8 = *(uint128_t *)(((char *)((void *)v43)) + 96);
        sub_145c52f20(v5, ((void *)(v1->f0x10_64)), v2, v63->f0x6c_32, ((uint64_t)(&local_1b8)), ((uint64_t)(local_1a8)), (uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32)), 0);
        v64 = (uint32_t)v6 & 1;
        v65 = v1->f0x10_64;
        v66 = -3.1415927f + v2->f0x18_f32;
        v67 = (struct s_145c523d0_36 *)a2->f0x80_64;
        v68 = v65 + ((v64 << 5) + ((uint64_t)v64 << 1));
        v69 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v68 + 6), v66);
        v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69), 0x40490fdb, 0xc0490fdb));
        v71 = fmodf(v70 + v69, 6.2831855f);
        v72 = as_f32((uint32_t)v71) - v70;
        v67->f0x6c_32 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32));
        v67->f0x74_64 = v_fmuladd32x4(u128(0x38c910a438c910a4, 0x38c910a438c910a4), v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v68 + 8))), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v67->f0x7c_f32 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v68 + 12), -3.1415927f);
        v73 = v65 + (((uint32_t)v45 << 5) + ((uint64_t)v45 << 1));
        v74 = (struct s_145c523d0_37 *)a2->f0x88_64;
        v75 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v73 + 6), v66);
        v76 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v75), 0x40490fdb, 0xc0490fdb));
        v77 = fmodf(v76 + v75, 6.2831855f);
        v78 = as_f32((uint32_t)v77) - v76;
        v74->f0x6c_32 = v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v78 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v77, as_u32(v78), 0, 32));
        v74->f0x74_64 = v_fmuladd32x4(u128(0x38c910a438c910a4, 0x38c910a438c910a4), v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(v73 + 8))), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v74->f0x7c_f32 = f32_fma(9.5875264e-5f, (float)(int32_t)(uint32_t)*(uint16_u *)(v73 + 12), -3.1415927f);
        *(uint8_t *)a2->f0xa0_64 = 0;
        v36 = v1->f0xc_32;
        v12 = v9;
    }
    if (v36 != 0) {
        v79 = (struct s_145c523d0_36 *)a2->f0x80_64;
        sub_141623d50(((struct s_141623d50_0 *)(local_1a8)), 0);
        sub_141bfdd50(v1, 0, ((struct s_141c28360_1 *)(local_1a8)));
        *(uint128_u *)(((char *)((void *)v79)) + 56) = *(uint128_u *)&local_1a8[40];
        *(uint128_u *)(((char *)((void *)v79)) + 40) = *(uint128_u *)&local_1a8[24];
        v80 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_1a8[16]));
        if (v80 != NULL) {
            v81 = atomic_add32((uint64_t)&v80->f0x10_32, 0xffffffff);
            if (v81 == 1) {
                VCALL(v80, 0)(v80, 1);
            }
        }
        if (v1->f0xc_32 > (uint32_t)v12) {
            v82 = (struct s_145c523d0_37 *)a2->f0x88_64;
            sub_141623d50(((struct s_141623d50_0 *)(local_1a8)), 0);
            sub_141bfdd50(v1, (uint32_t)v12, ((struct s_141c28360_1 *)(local_1a8)));
            v82->f0x88_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[120], 0.1f), 1.0f);
            v82->f0xa0_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[144], 0.0f), 1.0f);
            v82->f0xc4_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[180], 0.0f), 1.0f);
            v83 = *(uint64_u *)&local_1a8[172];
            v82->f0xbc_64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v83, v83, 0, 1, 4, 4), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v82->f0xcc_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[188], 0.0f), 1.0f);
            *(uint128_u *)(((char *)((void *)v82)) + 56) = *(uint128_u *)&local_1a8[40];
            *(uint128_u *)(((char *)((void *)v82)) + 40) = *(uint128_u *)&local_1a8[24];
            v82->f0xdc_f32 = f32_min_x86(f32_max_x86(*(float_u *)&local_1a8[204], 0.0f), 1.0f);
            v82->f0x74_64 = *(uint64_u *)&local_1a8[100];
            v82->f0x7c_32 = *(uint32_u *)&local_1a8[108];
            v84 = v2->f0x20_f32;
            if (!(v84 > 0.0f)) {
                v85 = (void *)__clobbered_r8;
            } else {
                v85 = (void *)v1->f0x10_64;
                sub_141d87e50((uint32_t)v12, v1->f0xc_32, v85, v84, ((uint64_t)(((char *)((void *)v82)) + 16)));
            }
            if (a2->f0x9c_8 == 1) {
                v82->f0xb4_64 = 0x3ee666663e800000;
                v86 = 0x3ee66666;
                v87 = 0.25f;
            } else {
                v88 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(*(uint128_u *)&local_1a8[164], (uint128_t)as_u32(*(float_u *)&local_1a8[168] + 0.1f), 0, 4, 2, 3), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v86 = v_shuffle32x4(v88, v88, 1, 1, 3, 3);
                v89 = f32_min_x86(as_f32((uint32_t)v88), as_f32((uint32_t)v86));
                v82->f0xb8_32 = v86;
                v82->f0xb4_f32 = v89;
                v87 = v89;
            }
            if (a2->f0x90_32 != 2) {
                v90 = f32_min_x86(as_f32((uint32_t)v86), 0.3f);
                v86 = insert128(v86, as_u32(v90), 0, 32);
                v87 = f32_min_x86(v87, v90);
            }
            *(float_u *)(a2->f0x88_64 + 320) = f32_max_x86((as_f32((uint32_t)v86) + v87) * 0.5f, 0.001f);
            v91 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_1a8[16]));
            if (v91 != NULL) {
                v92 = atomic_add32((uint64_t)&v91->f0x10_32, 0xffffffff);
                if (v92 == 1) {
                    VCALL(v91, 0)(v91, 1, v85, v84);
                }
            }
        }
    }
    v93 = v2->f0x18_32;
    v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
    v95 = (struct s_145c523d0_36 *)a2->f0x80_64;
    v96 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v1->f0x22_16)), u128(0x3c0080813c008081, 0x3c0080813c008081), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v97 = v_shuffle32x4(v96, v96, 0, 1, 4, 4);
    v98 = (uint128_t)as_u32(as_f32((uint32_t)v94) * 0.63661975f);
    v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
    v100 = (v99 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v101 = v_ftosi_rtz32x4(v_fadd32x4(v99, v100));
    v102 = v_sitof32x4(v101);
    v103 = v_fmuladd32x4(v102, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v102, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v94));
    v104 = v_fmul32x4(v103, v103);
    v105 = v_fmuladd32x4(v_fmul32x4(v104, v103), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v103);
    v106 = v101 & u128(0x100000001, 0x100000001);
    v107 = v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v108 = v_select32x4(v_eq32x4(v106, 0), v105, v107);
    v109 = v_select32x4(v_sub32x4(0, v106), v105, v107);
    v110 = v_fmul32x4(v97, v_select32x4(v_eq32x4(v_sub32x4(v101, v_eq32x4(v100, v100)) & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v111 = v_fmul32x4(v_select32x4(v_eq32x4(v101 & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000)), v97);
    v112 = v_shuffle32x4(v110, v110, 1, 0, 7, 7);
    v113 = v_shuffle32x4(v_fsub32x4(v112, v111), v_fadd32x4(v111, v112), 4, 1, 2, 3);
    v114 = v_shuffle32x4(v113, v113, 1, 0, 7, 7);
    v95->f0xf0_64 = v_fadd32x4(v114, (uint128_t)v95->f0xf0_64);
    v115 = (struct s_145c523d0_37 *)a2->f0x88_64;
    v115->f0xf0_64 = v_fadd32x4(v114, (uint128_t)v115->f0xf0_64);
    v95->f0xd8_32 = 0;
    v115->f0xd8_32 = 0;
    return (uint64_t)v95;
}

void sub_145c52f20(uint64_t a1, void *a2, struct s_145c52f20_2 *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v2, *v11, *v15;
    uint32_t v3, v4, v8, v10;
    float v5, v6, v41, v42, v43, v52, v53, v55, v56, v57, v59, v60, v61, v63, v64, v65, v67, v69, v70,
        v72;
    bool v7;
    int64_t v9, v12;
    uint128_t v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v44, v45, v46, v47, v48, v49, v50, v51, v54, v58,
        v62, v66, v68, v71;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a8;
    v4 = a7;
    if ((uint32_t)a1 == 0) {
        v5 = 0.0f;
    } else {
        v6 = a3->f0x18_f32;
        v7 = f32_unordered(v6, 3.4028235e38f);
        if (f32_lessgreater(v6, 3.4028235e38f) || v7) {
            return;
        }
        local_d8 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (2.268928f > as_f32(v4 & 0x7fffffff)) {
            a3->f0x32_8 = 1;
        }
        v8 = a1 - 1;
        v9 = (uint32_t)a1;
        v10 = v3 < v8 ? v3 : v8;
        v11 = a2;
        v12 = v9;
        v13 = 0;
        do {
            v14 = v_fmuladd32x4(u128(0x39a000a039a000a0, 0x39a000a039a000a0), v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)v11)), u128(0xc1200000c1200000, 0xc1200000c1200000));
            v13 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 1, 4, 4), v13);
            v11 = ((char *)(v11)) + 34;
            v12 = v12 - 1;
        } while (v12 != 0);
        v15 = ((char *)(a2)) + (((uint64_t)v10 << 5) + ((uint64_t)v10 << 1));
        v16 = (uint128_t)as_u32((float)v9);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = rcpps(v17);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v13);
        v20 = v_fmul32x4(v19, v19);
        v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = rsqrtps(v22);
        if (((v_fcmp_uge32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v22)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = *(uint128_t *)v1;
            v25 = v_fmul32x4(v24, v24);
            v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = rsqrtps(v27);
            if (((v_fcmp_uge32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v27)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v24 = *(uint128_t *)v2;
                v29 = v_fmul32x4(v24, v24);
                v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = rsqrtps(v31);
                if (((v_fcmp_uge32x4(u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v31)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v24 = 0;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 3) != 0) {
                v33 = (uint32_t)v19;
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                local_dc = as_u32(a4);
                v35 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
                v36 = rcpps(v34);
                local_c8 = u128(0x8000000080000000, 0x8000000080000000);
                v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v_shuffle32x4(v19, v19, 1, 1, 5, 5));
                v38 = rcpps(v37);
                v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v40 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v37);
                v41 = as_f32((uint32_t)v40) * as_f32((uint32_t)v40);
                v42 = v41 * v41;
                v43 = f32_fma(f32_fma(v41, f32_fma(v41, f32_fma(v41, f32_fma(v41, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v42 * v42 * as_f32((uint32_t)v40), f32_fma(f32_fma(v41, f32_fma(v41, -0.142089f, 0.19993551f), -0.33333147f), v41 * as_f32((uint32_t)v40), as_f32((uint32_t)v39 & (((uint32_t)v37 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v40)));
                v44 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
                v45 = (uint32_t)v24;
                v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                v47 = rcpps(v46);
                v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v_shuffle32x4(v24, v24, 1, 1, 5, 5));
                v49 = rcpps(v48);
                v50 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v51 = v_select32x4(v50, v_fmuladd32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49)), v48);
                v52 = as_f32((uint32_t)v51) * as_f32((uint32_t)v51);
                v53 = v52 * v52;
                v54 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
                v55 = f32_fma(f32_fma(v52, f32_fma(v52, f32_fma(v52, f32_fma(v52, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v53 * v53 * as_f32((uint32_t)v51), f32_fma(f32_fma(v52, f32_fma(v52, -0.142089f, 0.19993551f), -0.33333147f), v52 * as_f32((uint32_t)v51), as_f32((uint32_t)v50 & (((uint32_t)v48 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v51)));
                v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v24)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v54)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), insert128(v51, as_u32(v55 + as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v51, as_u32(v55), 0, 32)))) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v19)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32), insert128(v44, as_u32(as_f32((uint32_t)v44) + v43), 0, 32), insert128(v40, as_u32(v43), 0, 32))));
                v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, 0xc0490fdb));
                v58 = fmodf(v57 + v56, 6.2831855f);
                v59 = as_f32((uint32_t)v58) - v57;
                v5 = as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32)));
                v60 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v15)) + 6), 9.5875264e-5f, -3.1415927f) + v5;
                v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, 0xc0490fdb));
                v62 = fmodf(v61 + v60, 6.2831855f);
                v63 = as_f32((uint32_t)v62) - v61;
                v64 = as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32))) - a4;
                v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v64), 0x40490fdb, 0xc0490fdb));
                v66 = fmodf(v65 + v64, 6.2831855f);
                v67 = as_f32((uint32_t)v66) - v65;
                v68 = insert128(v66, as_u32(v67), 0, 32);
                if (!(-3.1415927f >= v67)) {
                    if (!(as_f32((uint32_t)(v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.5707964f)) {
                        a3->f0x18_f32 = v5;
                        return;
                    }
                }
            }
        }
        v69 = f32_fma((float)(int32_t)(uint32_t)*(uint16_u *)(((char *)(v15)) + 6), -9.5875264e-5f, a4 + 3.1415927f);
        v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v71 = fmodf(v70 + v69, 6.2831855f);
        v72 = as_f32((uint32_t)v71) - v70;
        v5 = as_f32((uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32)));
    }
    a3->f0x18_f32 = v5;
    return;
}
