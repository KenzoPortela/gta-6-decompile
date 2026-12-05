#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14056d9a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140065f80.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/1418f5db0.h"
#include "unsorted/142001570.h"
#include "unsorted/1420015b0.h"
#include "unsorted/14208add0.h"
#include "unsorted/142264170.h"
#include "unsorted/14383a0f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145270d90.h"
#include "unsorted/14546c4e0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14056d9a0(struct s_14056d9a0_0 *a1, struct s_14056d9a0_1 *a2, struct s_14056d9a0_2 *a3, float a4, uint8_t a5)
{
    uint128_t v1, v8, v9, v10, v11, v14, v18, v19, v20, v21, v23, v29, v30, v31, v32, v36, v37, v38, v40,
        v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    float v2, v5, v16, v22;
    struct s_145270d90_0 *v3;
    int32_t v4;
    uint8_t v6;
    void *v7, *v12, *v13;
    struct s_14056d9a0_34 *v15;
    struct s_14056d9a0_36 *v17;
    uint32_t v24;
    uint64_t v25, v35, v45, v73, v99, v102;
    struct s_14056d9a0_38 *v26;
    struct s_14056d9a0_39 *v27;
    struct s_14056d9a0_40 *v28, *v39;
    uint16_t v33, v34, v72;
    struct s_14056d9a0_35 *v86;
    struct s_14056d9a0_43 *v100;
    int64_t v101;
    uint32_t local_1cc;
    uint8_t local_1c8[48];
    uint8_t local_198[56];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];

    ((void (*)(FD_ANYARGS))sub_142001570)(a1,   &v1);
    v2 = f32_max_x86(as_f32((uint32_t)(v1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v1));
    if (!(v2 > 0.0f)) {
        return v2 > 0.0f;
    }
    v3 = (struct s_145270d90_0 *)sub_144eb3780(a2->f0x9c_32);
    v4 = (uint32_t)sub_145270d90(v3, 0);
    if (v4 < 1) {
        v5 = 1.0f;
    } else {
        v5 = 1.0f / (float)(int32_t)(v4 + 1 - (uint32_t)(sub_144eb37f0((void *)v3 + 64) == 0));
    }
    v6 = a5;
    local_128 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_128, local_198);
    v7 = (void *)a2 + 112;
    local_138 = *(uint128_t *)v7;
    sub_144dc3790(&local_138, &local_108);
    v8 = *(uint128_t *)local_198;
    *(uint32_u *)local_198 = 0;
    v9 = v_fsub32x4(v8, local_108);
    *(uint32_u *)local_f8 = 0;
    sub_1418f5db0(a1, local_198);
    sub_1420015b0(a1, local_f8);
    v10 = *(uint32_u *)local_198;
    v11 = *(uint32_u *)local_f8;
    v12 = (void *)a2 + 64;
    v13 = (void *)a2 + 80;
    v14 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v12, v9));
    v15 = (struct s_14056d9a0_34 *)sub_14546c4e0(*(uint64_u *)(sub_144eb3780(a2->f0x9c_32) + 8));
    v16 = v5 * (as_f32((uint32_t)v1) * a4) * v15->f0x64_f32 * *(float_u *)(a2->f0x20_64 + 832);
    v17 = (struct s_14056d9a0_36 *)sub_144e63d10(a3->f0x9c_32);
    ((void (*)(FD_ANYARGS))sub_14208add0)(v17->f0x8_64, v17->f0x928_64,   &v18);
    v19 = *(uint32_u *)&g_14abbef4c;
    v20 = *(uint128_t *)v7;
    v21 = (uint32_t)-(int32_t)(a1->f0x4c_f32 == a1->f0x48_f32);
    local_148 = v20;
    v22 = as_f32((uint32_t)v18) * as_f32((uint32_t)v_select32x4(v21, u128(0x3d0888893d088889, 0x3d0888893d088889), v19));
    sub_144dc3790(&local_148, &local_118);
    v23 = v_fadd32x4(v14, local_118);
    sub_144e43940(local_1c8, a2->f0x38_64);
    v24 = *(uint32_u *)local_1c8;
    v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
    if (*(uint16_u *)(v25 + 8) == (uint16_t)(v24 >> 16)) {
        v26 = *(ptr_u *)v25;
        if (v26 != NULL) {
            v27 = (struct s_14056d9a0_39 *)v26->f0x8_64;
            *(float_u *)&local_1c8[12] = v16;
            *(uint128_t *)&local_1c8[32] = v23;
            local_1cc = as_u32(v22);
            *(uint64_u *)&local_1c8[16] = 0x8000000080000000;
            *(uint64_u *)&local_1c8[24] = 0x8000000080000000;
            v28 = (struct s_14056d9a0_40 *)v27->f0x20_64;
            if (v28 == NULL) {
                v29 = 0x3f80000000000000;
                v30 = 0x3f800000;
                v31 = u128(0x3f800000, 0x0);
                v32 = 0;
            } else if (v28->f0x10_8 != 6) {
                v29 = 0x3f80000000000000;
                v30 = 0x3f800000;
                v31 = u128(0x3f800000, 0x0);
                v32 = 0;
            } else {
                v33 = *(uint16_u *)&local_1c8[4];
                if (v33 != 0xfffe) {
                    v34 = (uint16_t)sub_1403dc2f0(v26, v33);
                    if (v34 == 0xffff) {
                        v29 = 0x3f80000000000000;
                        v30 = 0x3f800000;
                        v31 = u128(0x3f800000, 0x0);
                        v32 = 0;
                    } else if (v34 >= v28->f0x9a_16) {
                        v29 = 0x3f80000000000000;
                        v30 = 0x3f800000;
                        v31 = u128(0x3f800000, 0x0);
                        v32 = 0;
                    } else {
                        v35 = v28->f0x78_64 + ((uint32_t)v34 << 6);
                        v29 = *(uint128_t *)(v35 + 16);
                        v30 = *(uint128_t *)v35;
                        v31 = *(uint128_t *)(v35 + 32);
                        v32 = *(uint128_t *)(v35 + 48);
                    }
                } else {
                    v29 = 0x3f80000000000000;
                    v30 = 0x3f800000;
                    v31 = u128(0x3f800000, 0x0);
                    v32 = 0;
                }
            }
            v36 = *(uint128_t *)((void *)v26 + 128);
            v37 = *(uint128_t *)((void *)v26 + 80);
            v38 = v_shuffle32x4(0, *(uint128_u *)((void *)v26 + 96), 4, 5, 6, 3);
            v39 = *(ptr_u *)(v26->f0x8_64 + 32);
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v36);
            v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
            v44 = v_fround_rtz32x4(v_fmul32x4(v41, v43));
            v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v46 = ((uint128_t)v45 << 64) | v45;
            v47 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v46, 0, 1, 2, 4);
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50);
            v53 = rcpps(v52);
            v54 = v_select32x4(v_fcmp_oeq32x4(v52 ^ *(uint128_u *)&local_1c8[16], v52), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53));
            v55 = v_fmul32x4(v30, v54);
            v56 = v_fmul32x4(v54, v29);
            v57 = v_fmul32x4(v54, v31);
            v58 = (uint32_t)v55;
            v59 = (uint32_t)v56;
            v60 = (uint32_t)v57;
            v61 = (uint32_t)v32;
            v62 = v_shuffle32x4(0, *(uint128_u *)((void *)v26 + 112), 4, 5, 6, 3);
            v63 = v_fmuladd32x4(v62, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v48)));
            v64 = v_fmuladd32x4(v62, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v37)));
            v65 = v_shuffle32x4(v63, v46, 0, 1, 2, 4);
            v66 = v_fround_rtz32x4(v_fmul32x4(v65, v43));
            v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
            v68 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v48), 0, 1, 2, 7);
            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v70 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v37))), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v37))), 0, 0, 1, 2, 7);
            if (v39->f0x10_8 != 6) {
                v22 = as_f32(local_1cc);
            } else {
                v22 = as_f32(local_1cc);
                v72 = *(uint16_u *)&local_1c8[4];
                if (v72 != 0xfffe) {
                    v73 = sub_1403dc2f0(v26, v72);
                    v39 = *(ptr_u *)(v39->f0x70_64 + ((uint64_t)(uint16_t)v73 << 3));
                }
            }
            v23 = *(uint128_t *)&local_1c8[32];
            v74 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
            v75 = v_fsub32x4(v23, v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v68));
            v76 = v_shuffle32x4(v64, v71, 0, 4, 1, 5);
            v20 = *(uint128_t *)v7;
            v77 = (uint32_t)v75;
            v78 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v64, v71, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v76, v74, 2, 6, 3, 7), v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v76, v74, 0, 4, 1, 5)))), *(uint128_u *)((void *)v39 + 48)), *(uint128_u *)((void *)v39 + 32));
            v79 = *(uint128_t *)((void *)a2 + 96);
            v80 = (uint32_t)v78;
            v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = *(float_u *)&local_1c8[12];
            v82 = *(uint128_t *)&local_1c8[16];
            v83 = v_fmuladd32x4(v79, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v20))));
            goto L_b16;
        }
    }
    v79 = *(uint128_t *)((void *)a2 + 96);
    v84 = *(uint128_t *)v12;
    v85 = *(uint128_t *)v13;
    v86 = (struct s_14056d9a0_35 *)a2->f0x20_64;
    v87 = v_shuffle32x4(v85, 0, 0, 4, 1, 5);
    v88 = v_shuffle32x4(v84, v79, 0, 4, 1, 5);
    v89 = (uint32_t)v14;
    v90 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v84, v79, 2, 6, 3, 7), v_shuffle32x4(v85, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v88, v87, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v87, 0, 4, 1, 5), v_shuffle32x4(v89, v89, 0, 0, 0, 0)))), *(uint128_u *)((void *)v86 + 48)), *(uint128_u *)((void *)v86 + 64));
    v91 = (uint32_t)v90;
    v82 = u128(0x8000000080000000, 0x8000000080000000);
    v83 = v_fmuladd32x4(v79, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v84)));
L_b16:
    if (v6 == 0) {
        v92 = v82 ^ v79;
    } else {
        local_158 = v20;
        sub_144dc3790(&local_158, local_198);
        v93 = v_fsub32x4(*(uint128_t *)local_198, v23);
        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = rsqrtps(v96);
        v92 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v96), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93), 0x3f800000);
    }
    v98 = (uint128_t)as_u32(v22 * v16);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v100 = *(ptr_u *)v99;
    if (v100 == NULL) {
        v101 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v100 = *(ptr_u *)v99;
        }
        if (v100->f0x88_64 == 0) {
            v101 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v101 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    v102 = *(uint64_u *)local_1c8;
    *(ptr_u *)local_198 = a2;
    *(uint128_t *)&local_198[16] = v_fmul32x4(v92, v_shuffle32x4(v98, v98, 0, 0, 0, 0));
    *(uint128_t *)&local_198[32] = v83;
    *(ptr_u *)local_f8 = local_198;
    *(ptr_u *)&local_f8[8] = (void *)sub_14383a0f0;
    *(ptr_u *)&local_f8[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    *(uint64_u *)&local_198[48] = v102;
    sub_1402e5b80(v101, local_f8);
    return v2 > 0.0f;
}
