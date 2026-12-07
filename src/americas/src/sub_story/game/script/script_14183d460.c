#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183d460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_14183d460(void *a1, uint64_t a2, void *a3, struct s_14183d460_3 *a4)
{
    bool v1, v3;
    uint8_t v2, v24, v89;
    uint64_t v4, v82, v92;
    uint32_t v5, v8, v10, v11, v12, v13;
    int32_t v6, v71, v73, v75;
    int64_t v7;
    struct s_14183d460_32 *v9;
    void *v14, *v15, *v16, *v77, *v78, *v83, *v84;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v74, v80, v81,
        v86, v87, v88;
    struct s_14183d460_33 *v37;
    struct s_14183d460_34 *v76;
    v256_t v79, v85, v90, v91;
    uint8_t local_11a1;
    uint32_t local_11a0;
    uint8_t local_119c[4];
    uint8_t local_1198[96];
    uint8_t local_1138[208];
    uint128_t local_1068;
    uint128_t local_1058;
    uint128_t local_1048;
    uint8_t local_1038[196];
    uint8_t local_f68[32];
    uint8_t local_f48[1600];
    uint8_t local_818[68];

    __chkstk();
    v1 = a4 == NULL;
    if (v1 || (a4->f0x7f_8 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = (a4->f0x81_8 & 4) >> 2;
    }
    if ((((uint8_t)sub_1402eee20() ^ 1) | v2) != 0) {
        return 0;
    }
    *(uint64_u *)local_1198 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1198[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1198[48] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1198[56] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1198[32] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1198[40] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1198[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1198[24] = 0xff7fffffff7fffff;
    sub_1451d17a0(local_f48);
    if (v1) {
        *(uint32_u *)local_119c = 0;
    } else {
        *(uint32_u *)local_119c = (uint32_t)sub_14327e440(a4, local_f48);
    }
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) == 0) {
        v3 = a4 != NULL;
        v4 = v3 ? (uint64_t)local_818 : (uint64_t)&g_148527ac0;
        *(v256_u *)local_818 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(v256_u *)&local_818[32] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        *(uint32_u *)&local_818[64] = 0;
        sub_14327e6e0(v4, a4);
        v5 = *(uint32_u *)&local_818[64];
        *(uint64_u *)local_1138 = 0x3f800000;
        *(uint64_u *)&local_1138[8] = 0;
        *(uint64_u *)&local_1138[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1138[24] = 0;
        *(uint64_u *)&local_1138[32] = 0;
        *(uint64_u *)&local_1138[40] = 0x3f800000;
        *(uint128_t *)&local_1138[48] = 0;
        if (v3) {
            v6 = v5;
        } else {
            v6 = *(uint32_u *)&g_148527b00;
        }
        if (v6 < 1) {
            *(uint64_u *)local_1198 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1198[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_1198[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_1198[24] = 0xff7fffffff7fffff;
            goto L_b37;
        }
        local_11a0 = 0xffffffff;
        local_11a1 = v3 & *(uint8_t *)local_119c;
        *(uint64_u *)&local_1138[192] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1138[200] = 0x7fffffff7fffffff;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(v4 + (v7 << 2));
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                v12 = ~v11 & v9->f0x30_32;
                if (v12 == 0) {
                    v13 = v11 & 0x7fe0000;
                    if (v13 == (v8 & 0xfffe0000)) {
                        v14 = (void *)v9->f0x0_64;
                        if (v14 != NULL) {
                            v15 = v14 + v10 * v9->f0x8_32;
                            v16 = v15 + 112;
                            v17 = *(uint128_t *)v16;
                            v18 = *(uint128_t *)(v15 + 64);
                            v19 = *(uint128_t *)(v15 + 80);
                            v20 = *(uint128_t *)(v15 + 96);
                            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v17);
                            VCALL(v15, 70)(v15, local_1038, v13, v12);
                            v23 = v_shuffle32x4(v18, v20, 0, 4, 1, 5);
                            v24 = local_11a1;
                            v25 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
                            v26 = (uint32_t)v22;
                            v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v23, v25, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v23, v25, 0, 4, 1, 5)))));
                            v28 = v_fsub32x4(*(uint128_t *)local_1038, v27);
                            v29 = v_fsub32x4(*(uint128_t *)&local_1038[16], v27);
                            v30 = v_fmul32x4(v_fadd32x4(v29, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v31 = v_fmul32x4(v_fsub32x4(v29, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v32 = (uint32_t)v30;
                            v33 = (uint32_t)v31;
                            v34 = *(uint128_t *)&local_1138[192];
                            v35 = v_fmuladd32x4(v20, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v18, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
                            v36 = v_fmuladd32x4(v20 & v34, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v19 & v34, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v18 & v34)));
                            *(uint128_t *)&local_1198[80] = v_fsub32x4(v35, v36);
                            *(uint128_t *)&local_1198[64] = v_fadd32x4(v35, v36);
                            if (v24 == 0) {
                                if (v1) {
                                    v37 = (struct s_14183d460_33 *)sub_144f4a070(1);
                                    if (v37 != NULL) {
                                        v38 = *(uint128_t *)(((v37->f0x29c_8 & 2) != 0 ? (uint64_t)v37 + 208 : (uint64_t)v37 + 32) + 48);
                                        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        local_1068 = *(uint128_t *)v16;
                                        sub_144dc3790(&local_1068, &local_1058);
                                        v40 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38), local_1058);
                                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > 4096.0f) goto L_b27;
                                    }
                                }
                            } else {
                                v43 = *(uint128_t *)&local_1198[80];
                                v44 = *(uint128_t *)&local_f48[1504];
                                v45 = *(uint128_t *)&local_f48[1520];
                                v46 = *(uint128_t *)&local_f48[1488];
                                v47 = *(uint128_t *)&local_f48[1568];
                                v48 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
                                v49 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
                                v50 = (uint32_t)v43;
                                v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                                v52 = *(uint128_t *)&local_1198[64];
                                v53 = v_fcmp_olt32x4(v44, 0);
                                v54 = v_fcmp_olt32x4(v46, 0);
                                *(uint128_t *)&local_1138[144] = v45;
                                *(uint128_t *)&local_1138[128] = v53;
                                *(uint128_t *)&local_1138[112] = v54;
                                *(uint128_t *)&local_1138[160] = v48;
                                *(uint128_t *)&local_1138[176] = v49;
                                v55 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
                                v56 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
                                v57 = (uint32_t)v52;
                                v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                                v59 = *(uint128_t *)&local_f48[1472];
                                v60 = v_fcmp_olt32x4(v47, 0);
                                *(uint128_t *)&local_1138[64] = v60;
                                v61 = v_fcmp_olt32x4(v59, 0);
                                *(uint128_t *)&local_1138[96] = v61;
                                v62 = *(uint128_t *)&local_f48[1584];
                                *(uint128_t *)&local_1138[80] = v62;
                                v63 = *(uint128_t *)&local_f48[1552];
                                v64 = v_fcmp_olt32x4(v63, 0);
                                v65 = *(uint128_t *)&local_f48[1536];
                                v66 = v_fcmp_olt32x4(v65, 0);
                                if (((v_fcmp_olt32x4(v_fmuladd32x4(v59, v_select32x4(v61, v51, v58), v_fmuladd32x4(v46, v_select32x4(v54, v48, v56), v_fmuladd32x4(v44, v_select32x4(v53, v49, v55), v45))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v65, v_select32x4(v66, v51, v58), v_fmuladd32x4(v63, v_select32x4(v64, v48, v56), v_fmuladd32x4(v47, v_select32x4(v60, v49, v55), v62))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                    v67 = *(uint128_t *)&local_1138[160];
                                    v68 = *(uint128_t *)&local_1138[176];
                                    if ((uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_select32x4(v66, v58, v51), v65, v_fmuladd32x4(v_select32x4(v64, v56, v67), v63, v_fmuladd32x4(v_select32x4(*(uint128_t *)&local_1138[64], v55, v68), v47, *(uint128_u *)&local_1138[80]))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v_select32x4(*(uint128_t *)&local_1138[96], v58, v51), v59, v_fmuladd32x4(v_select32x4(*(uint128_t *)&local_1138[112], v56, v67), v46, v_fmuladd32x4(v_select32x4(*(uint128_t *)&local_1138[128], v55, v68), v44, *(uint128_u *)&local_1138[144]))), 0)) != 0) goto L_b27;
                                }
                            }
                            v69 = *(uint128_t *)&local_1198[48];
                            v70 = *(uint128_t *)&local_1198[80];
                            v71 = local_11a0;
                            local_11a0 = v71 > -1 ? 0xfffffffe : (v71 == -2 ? (uint32_t)v71 : (uint32_t)v7);
                            v72 = *(uint128_t *)&local_1198[64];
                            *(uint128_t *)&local_1198[48] = v_fmin_x86_32x4(v70, v69);
                            *(uint128_t *)&local_1198[32] = v_fmax_x86_32x4(v72, *(uint128_t *)&local_1198[32]);
                        }
                    }
                }
            }
        L_b27:
            if (v3) {
                v73 = v5;
            } else {
                v73 = *(uint32_u *)&g_148527b00;
            }
            v7 = v7 + 1;
        } while (v7 < v73);
        v74 = *(uint128_t *)&local_1198[32];
        v75 = local_11a0;
        *(uint128_t *)local_1198 = *(uint128_t *)&local_1198[48];
        *(uint128_t *)&local_1198[16] = v74;
        if (v75 < 0) goto L_b37;
        v76 = *(ptr_u *)&g_14abb6918;
        v77 = (void *)v76->f0x0_64;
        v78 = v77 + (*(uint32_u *)(v4 + ((uint64_t)local_11a0 << 2)) & 0x1ffff) * v76->f0x8_32;
        v79 = *(v256_u *)(v78 + 80);
        *(v256_u *)local_1138 = *(v256_u *)(v78 + 64);
        *(v256_u *)&local_1138[16] = v79;
        v80 = *(uint128_t *)(v78 + 112);
        v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1138[48] = v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v80);
        VCALL(v78, 70)(v78, local_1038, v77);
        v82 = (uint64_t)local_1038;
    } else {
        v83 = (void *)sub_144f4a070(1);
        if (v83 == NULL) goto L_b37;
        v84 = (void *)VCALL(v83, 4)(v83);
        if (v84 == NULL) goto L_b37;
        v85 = *(v256_u *)(v84 + 64);
        *(v256_u *)&local_1138[16] = *(v256_u *)(v84 + 80);
        *(v256_u *)local_1138 = v85;
        v86 = *(uint128_t *)(v84 + 112);
        v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_1138[48] = v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v86);
        VCALL(v84, 70)(v84, local_818);
        v82 = (uint64_t)local_818;
    }
    v88 = *(uint128_t *)(v82 + 16);
    *(uint128_t *)local_1198 = *(uint128_t *)v82;
    *(uint128_t *)&local_1198[16] = v88;
L_b37:
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_1198, *(uint128_u *)&local_1198[16])) & 7) == 0) {
        *(uint8_t *)a3 = 1;
        memcpy(local_818, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, 1840);
        sub_144fa0510(local_818, 0.0, 0.0);
        v89 = *(uint8_t *)local_119c;
        *(uint32_u *)&local_1038[192] = 0;
        if (v89 != 0) {
            v90 = *(v256_u *)&local_f48[1408];
            v91 = *(v256_u *)&local_f48[1440];
            *(v256_u *)local_1038 = *(v256_u *)&local_f48[1376];
            *(v256_u *)&local_1038[32] = v90;
            *(v256_u *)&local_1038[64] = v91;
            *(uint32_u *)&local_1038[192] = 6;
        }
        v92 = sub_14327e920(local_1038, local_1138, local_1198, local_818, local_f68, &local_1048, a2);
        *(uint8_t *)a3 = v92;
        *(uint128_t *)a1 = local_1048;
        return 1;
    }
    return 0;
}
