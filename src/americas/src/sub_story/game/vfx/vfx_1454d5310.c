#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/vfx/vfx_140f13980.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

void sub_1454d5310(void)
{
    uint128_t xmm10;
    uint64_t r8;
    struct s_1454d5310_32 *v1;
    uint128_t v2, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    uint32_t v3, v6, v7, v8;
    uint64_t v4;
    struct s_1454d5310_33 *v5;
    void *v9, *v10, *v25, *v38, *v102;
    v256_t v11, v103;
    int32_t v12;
    struct s_144ec07b0_0 *v13;
    uint8_t local_1f8[80];
    uint128_t local_1a8;
    uint8_t local_198[32];
    uint8_t local_178[48];
    uint8_t local_140[88];

    v1 = *(ptr_u *)&g_14ab6c7f0;
    if (v1 == NULL) {
        return;
    }
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    do {
        v3 = v1->f0x8_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b12;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b12;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v7 = (v6 >> 17) & 0x3ff;
        if (v7 != v3 >> 22) goto continue_b12;
        v8 = v5->f0x30_32;
        if ((v6 & v8) != v8) goto continue_b12;
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL) goto continue_b12;
        v10 = v9 + (uint32_t)v4 * v5->f0x8_32;
        v11 = *(v256_u *)(v10 + 64);
        *(v256_u *)&local_1f8[32] = *(v256_u *)(v10 + 96);
        *(v256_u *)local_1f8 = v11;
        v12 = v1->f0x60_32;
        if (v12 > -1) {
            v13 = (struct s_144ec07b0_0 *)VCALL(v10, 21)(v10, v5, r8, v7);
            if (v13 == NULL) {
                r8 = (uint64_t)local_1f8;
                goto continue_b12;
            }
            sub_144ec07b0(v13, (uint32_t)v12, local_1f8);
            r8 = __clobbered_r8;
        }
        v14 = *(uint128_t *)&v1->f0x20_32;
        v15 = *(uint128_t *)local_1f8;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v14, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
            v16 = *(uint128_t *)((void *)v1 + 48);
            v17 = *(uint128_t *)&local_1f8[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v16, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                v18 = *(uint128_t *)((void *)v1 + 64);
                v19 = *(uint128_t *)&local_1f8[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v18, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v19) & v_fcmp_ole32x4(v19, v_fadd32x4(v18, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                    v20 = *(uint128_t *)((void *)v1 + 80);
                    v21 = *(uint128_t *)&local_1f8[48];
                    *(uint128_t *)&local_198[16] = v_sub16x8(v20, v21);
                    v22 = v_shuffle32x4(v_fsub32x4(v20, v21), *(uint128_u *)&local_198[16], 0, 1, 2, 7);
                    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v24, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v24, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & v_eq32x4(xmm10, xmm10)) == 0) goto continue_b12;
                }
            }
        }
        v25 = *(ptr_u *)(v1->f0x0_64 + 200);
        sub_140324570(local_140, v25, v25 != NULL);
        v26 = *(uint128_t *)((void *)v1 + 16);
        if (v1->f0x64_8 == 1) {
            v27 = *(uint128_t *)&local_1f8[48];
            v28 = (uint32_t)v26;
            v29 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 2, 2), *(uint128_u *)&local_1f8[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 1, 1), *(uint128_u *)&local_1f8[16], v_fmuladd32x4(v15, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27)));
            v30 = v_shuffle32x4(v29, v27, 0, 1, 2, 7);
            v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v30));
            v32 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
            v33 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v33);
        } else {
            v36 = *(uint128_t *)&local_1f8[48];
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
            v35 = v_fadd32x4(v31, v26);
        }
        *(uint128_t *)local_198 = v35;
        v38 = *(ptr_u *)(v1->f0x0_64 + 24);
        if (v38 != NULL) {
            VCALL(v38, 5)(v38, local_198, v31);
        }
        if (v1->f0x65_8 == 1) {
            v39 = *(uint128_t *)&v1->f0x20_32;
            v40 = *(uint128_t *)((void *)v1 + 48);
            v41 = *(uint128_t *)((void *)v1 + 64);
            v42 = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
            v44 = v_fadd32x4(v43, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
            *(uint128_t *)&local_1f8[64] = v44;
            v45 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v42, v43), v44, 0, 1, 2, 7));
            v46 = rsqrtps(v45);
            v47 = v_shuffle32x4(v_shuffle32x4(v40, v41, 4, 5, 2, 3), v39, 2, 0, 5, 4);
            v48 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v41, 0, 5, 2, 3);
            v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 4);
            v50 = v_fadd32x4(v47, v49);
            v51 = v_fsub32x4(v47, v49);
            v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v53 = v1->f0x48_32;
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = v_shuffle32x4(v50, v51, 4, 1, 2, 3);
            v56 = v_shuffle32x4(v50, v51, 0, 5, 2, 3);
            v57 = (uint32_t)v52;
            v58 = v1->f0x20_32;
            v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            v60 = v1->f0x34_32;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = *(uint128_t *)&local_1f8[32];
            v63 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_1f8[64]);
            v64 = v_select32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v_shuffle32x4(v51, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v59, v54) & v_fcmp_olt32x4(v61, v54), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v50, v51, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v61), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v45, 0, 5, 2, 3), v_shuffle32x4(v52, v52, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
            v65 = *(uint128_t *)&local_1f8[16];
            v66 = v_shuffle32x4(v62, v_shuffle32x4(v15, v65, 0, 5, 2, 3), 4, 5, 2, 3);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 6), v_shuffle32x4(v66, v66, 1, 2, 4, 5));
            v68 = v_fadd32x4(v67, v_shuffle32x4(v66, v66, 0, 1, 6, 4));
            *(uint128_t *)&local_1f8[64] = v68;
            v69 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v66, v67), v68, 0, 1, 2, 7));
            v70 = rsqrtps(v69);
            v71 = v_shuffle32x4(v_shuffle32x4(v15, v65, 4, 5, 2, 3), v62, 0, 5, 2, 3);
            v72 = v_shuffle32x4(v_shuffle32x4(v65, v62, 4, 5, 2, 3), v15, 2, 0, 5, 4);
            v73 = v_shuffle32x4(v71, v71, 1, 2, 4, 4);
            v74 = v_fadd32x4(v72, v73);
            v75 = v_fsub32x4(v72, v73);
            v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v77 = v_shuffle32x4(v74, v75, 4, 1, 2, 3);
            v78 = v_shuffle32x4(v74, v75, 0, 5, 2, 3);
            v79 = (uint32_t)v76;
            v80 = *(uint32_u *)&local_1f8[20];
            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
            v82 = (uint32_t)v15;
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = *(uint32_u *)&local_1f8[40];
            v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
            v86 = (uint32_t)v64;
            v87 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_1f8[64]);
            v88 = v_select32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v_shuffle32x4(v75, v69, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v83, v85) & v_fcmp_olt32x4(v81, v85), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v74, v75, 1, 0, 6, 6), v69, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v83, v81), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v78, v78, 1, 2), v69, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 2, 5, 4), v69, 4, 1, 2, 3), v_shuffle32x4(v79, v79, 0, 0, 0, 0)))));
            v89 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
            v90 = v_shuffle32x4(v89, v88, 0, 5, 2, 7);
            v91 = v_shuffle32x4(v89, v88, 4, 1, 2, 7);
            v92 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6)), v_shuffle32x4(v91, v91, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle64x2(v88, v89, 1, 2), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v90, v90, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v88, v_shuffle32x4(v64, v64, 3, 3, 7, 7)))))));
            v93 = v_fadd32x4(v92, v92);
            v94 = v_shuffle32x4(v92, v92, 3, 3, 7, 7);
            v95 = v_shuffle32x4(v92, v92, 1, 2, 4, 7);
            v96 = v_shuffle32x4(v92, v92, 2, 0, 5, 7);
            v97 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
            v98 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
            v99 = v_fmuladd32x4(v96, v93, v_fmul32x4(v97, v94));
            v100 = v_fmuladd32x4(v_fneg32x4(v94), v98, v_fmul32x4(v95, v93));
            v101 = v_fmuladd32x4(v_fneg32x4(v98), v96, v_fneg32x4(v_fmuladd32x4(v95, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)local_178 = v_shuffle32x4(v100, v_shuffle32x4(v101, v99, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_178[16] = v_shuffle32x4(v99, v_shuffle32x4(v100, v101, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_178[32] = v_shuffle32x4(v101, v_shuffle32x4(v99, v100, 0, 5, 2, 3), 4, 5, 2, 3);
            v102 = *(ptr_u *)(v1->f0x0_64 + 24);
            if (v102 != NULL) {
                local_1a8 = *(uint128_t *)local_198;
                VCALL(v102, 6)(v102, 0, &local_1a8, local_178);
            }
        }
        v103 = *(v256_u *)local_1f8;
        *(v256_u *)((void *)v1 + 64) = *(v256_u *)&local_1f8[32];
        *(v256_u *)&v1->f0x20_32 = v103;
        sub_140f13980(v1->f0x0_64);
        sub_140324490(local_140);
        r8 = __clobbered_r8;
    continue_b12:
        v1 = (struct s_1454d5310_32 *)v1->f0x68_64;
    } while (v1 != NULL);
    return;
}
