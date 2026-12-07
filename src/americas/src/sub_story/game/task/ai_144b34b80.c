#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b34b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_140824790.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_144b34b80(struct s_1411ef970_0 *a1, uint64_t a2, struct s_144b34b80_2 *a3)
{
    struct s_144b34b80_33 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v74, v76;
    uint64_t v4, v78, v83, v87;
    void *v5;
    float v70, v71, v72, v73, v75;
    uint16_t v77;
    struct s_144b34b80_34 *v79;
    struct s_144b34b80_35 *v80;
    struct s_144b34b80_36 *v81;
    uint32_t v82, v85;
    uint8_t v84, v86;
    uint8_t local_2e8[48];
    uint8_t local_2b8[64];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[312];

    v1 = (struct s_144b34b80_33 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a3->f0x9c_32) + 1616), 221);
    if (v1 != NULL) {
        if (v1->f0x480_16 != 0) {
            *(uint64_u *)&local_2b8[48] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_2b8[56] = 0x7fffffff7fffffff;
            v2 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v2, v2), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2), u128(0x3f800000, 0x0));
            v4 = 0;
            do {
                if (v4 == v1->f0x424_32 || v4 == v1->f0x428_32) goto continue_b9;
                v5 = (void *)sub_1415a98f0(*(uint32_u *)(v1->f0x478_64 + (v4 << 2)));
                if (v5 == NULL) goto continue_b9;
                VCALL(v5, 14)(v5, &local_248);
                VCALL(v5, 17)(v5, &local_258);
                VCALL(v5, 20)(v5, local_2b8);
                v6 = *(uint128_t *)local_2b8;
                v7 = *(uint128_t *)&local_2b8[16];
                v8 = *(uint128_t *)&local_2b8[32];
                v9 = *(uint32_u *)&local_2b8[20];
                v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                v11 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
                v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
                v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v15 = rsqrtps(v14);
                v16 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
                v17 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
                v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
                v19 = v_fadd32x4(v16, v18);
                v20 = v_fsub32x4(v16, v18);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v22 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
                v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
                v24 = (uint32_t)v21;
                v25 = *(uint32_u *)local_2b8;
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = *(uint32_u *)&local_2b8[40];
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = (uint32_t)v_fcmp_olt32x4(0, v13);
                v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v28) & v_fcmp_olt32x4(v10, v28), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v10), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
                v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v32 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                v33 = v_fmuladd32x4(v32, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v31));
                v34 = v_fadd32x4(v33, v33);
                v35 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v40 = *(uint128_t *)&local_2b8[48];
                v41 = v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39));
                v42 = v_shuffle32x4(v_fmul32x4(v3, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v40 & v_fadd32x4(v44, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v45 = u128(0x3f80000000000000, 0x0);
                } else {
                    v46 = v40 & v35;
                    v47 = (uint32_t)v46;
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    v49 = v_shuffle32x4(v46, v46, 1, 1, 5, 5);
                    v50 = v_shuffle32x4(v46, v46, 2, 2, 6, 6);
                    v51 = v_select32x4(v_fcmp_olt32x4(v40 & v_fadd32x4(v44, u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v48, v49), v_select32x4(v_fcmp_olt32x4(v48, v50), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v49, v50), 0x3f80000000000000, u128(0x3f800000, 0x0))), v3);
                    v52 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7)), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v44), 0, 1, 2, 4);
                    v53 = v_fmul32x4(v52, v52);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = rsqrtps(v55);
                    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
                }
                v57 = (uint32_t)v45;
                *(uint16_u *)&local_238[310] = 0xffff;
                *(uint128_t *)&local_238[16] = 0;
                *(uint64_u *)&local_238[288] = 0;
                *(uint8_t *)&local_238[308] = 0;
                v58 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                v59 = v_shuffle32x4(v58, v30, 0, 5, 2, 7);
                v60 = v_shuffle32x4(v58, v30, 4, 1, 2, 7);
                v61 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle64x2(v30, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v30))));
                v62 = v_shuffle32x4(v61, v61, 3, 3, 7, 7);
                v63 = rcpps(v62);
                v64 = v_shuffle32x4(v_fmul32x4(v61, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v66);
                v68 = rcpps(v67);
                v69 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40 & v67);
                v70 = as_f32((uint32_t)v_select32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v67));
                v71 = v70 * v70;
                v72 = v71 * v71;
                v73 = f32_fma(v72 * v72 * v70, f32_fma(v71, f32_fma(v71, f32_fma(v71, f32_fma(v71, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v71 * v70, f32_fma(v71, f32_fma(v71, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v69 & (((uint32_t)v67 & 0x80000000) | 0x3fc90fdb)) + v70));
                v74 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v66)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v73 + as_f32((uint32_t)v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v73), 0, 32)));
                v75 = as_f32((uint32_t)v74) + as_f32((uint32_t)v74);
                v76 = local_248;
                local_268 = local_258;
                local_278 = v76;
                sub_140824790(local_238, &local_278, &local_268, v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v75), 0, 32), insert128(v74, as_u32(v75 + -6.2831855f), 0, 32), v_select32x4(insert128(v74, (uint32_t)-(int32_t)(v75 < -3.1415927f), 0, 32), insert128(v74, as_u32(v75 + 6.2831855f), 0, 32), insert128(v74, as_u32(v75), 0, 32))), 7);
                sub_1411f0150(a1, local_238);
            continue_b9:
                v4 = v4 + 1;
            } while (v4 < v1->f0x480_16);
        }
        if (v1->f0x46f_8 != 0) {
            v77 = v1->f0x4a0_16;
            if (v77 != 0) {
                v78 = 0;
                do {
                    if (v78 == v1->f0x434_32 || v78 == v1->f0x43c_32) goto continue_b24;
                    v79 = (struct s_144b34b80_34 *)sub_144f1f810(*(uint32_u *)(v1->f0x498_64 + (v78 << 2)));
                    if (v79 == NULL) goto continue_b24;
                    v80 = (struct s_144b34b80_35 *)sub_144f93d60(v79->f0x24_32, v79->f0x28_64, 28);
                    if (v80 == NULL) goto continue_b24;
                    if ((v80->f0x8_8 & 2) == 0) goto continue_b24;
                    v81 = (struct s_144b34b80_36 *)v79->f0x18_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v81, 0))(v81, 0x5b7e886d)   == 0) {
                        sub_144b24a50(a1, v81);
                    } else {
                        *(uint64_u *)local_238 = 32;
                        sub_142b092c0(v81->f0x8_64, v81->f0x10_16, local_238);
                        v82 = *(uint32_u *)&local_238[4];
                        if (v82 == 0) goto continue_b24;
                        v83 = 0;
                        do {
                            sub_144b24a50(a1, *(uint64_u *)(local_2e8 + (v83 << 3) + 184));
                            v83 = v83 + 1;
                        } while (v82 != v83);
                    }
                continue_b24:
                    v78 = v78 + 1;
                } while (v78 != v77);
            }
        }
    }
    sub_1400f9050(local_238, a3);
    if (*(uint32_u *)local_238 != 0 || *(uint32_u *)&local_238[4] != 0 || *(uint64_u *)&local_238[16] != 0) {
        v84 = 0;
    } else {
        v84 = *(uint32_u *)&local_238[8] == 0;
    }
    if (v84 != 0 && *(uint32_u *)&local_238[24] == 0 && *(uint32_u *)&local_238[28] == 0 && *(uint64_u *)&local_238[32] == 0 && *(uint32_u *)&local_238[40] == 0) {
        v85 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_238[48]));
        v86 = ~(uint8_t)v85;
        v87 = ((uint64_t)v85 & 0xffffffffffffff00) | v86;
        if ((v86 & 7) == 0 && *(uint8_t *)&local_238[64] == 0) {
            return v87;
        }
    }
    v87 = sub_1411eda80(a1, __noarg, a3);
    return v87;
}
