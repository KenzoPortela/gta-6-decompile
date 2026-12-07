#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451092e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/network/network_1401da3f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/stats/stats_144fd0820.h"
#include "americas/src/sub_story/game/stats/stats_144fd0870.h"
#include "americas/src/sub_story/game/task/ai_144ff6880.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/system/system_145559d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1451092e0(struct s_1451092e0_0 *a1, struct s_1451092e0_1 *a2, struct s_1451092e0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v20, v27, v29, v76, v78, v80, v81;
    uint64_t v3, v5, v17, v19, v21, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v44, v84, v89, v96,
        v97, v100, v103, v108, v113, v114, v116, v118;
    void *v4, *v10, *v13, *v22, *v30, *v42, *v43, *v82, *v83, *v85, *v86, *v87, *v88, *v90, *v91, *v92,
        *v93, *v94, *v95, *v98, *v99, *v101, *v102, *v104, *v105, *v106, *v111, *v115;
    uint128_t v7, v11, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    struct s_1451092e0_33 *v18;
    struct s_1451092e0_35 *v23, *v25;
    uint8_t v24, v26;
    struct s_1451092e0_37 *v28;
    struct s_1451092e0_39 *v33;
    float v74, v110;
    uint16_t v75, v77, v79, v109;
    struct s_1451092e0_41 *v107;
    struct s_140254250_0 *v112;
    struct s_1451092e0_42 *v117;
    uint64_t local_110;
    uint16_t local_102;
    uint64_t local_100;
    uint8_t local_f8[80];
    uint8_t local_a8[40];
    uint64_t local_80;

    a3->f0x7c_8 = 1;
    local_110 = (uint64_t)a3;
    v1 = *(uint32_u *)&g_1471291e8;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_1471291f0;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 1168;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v13 + (uint64_t)v15 * 72) != (uint64_t)a1) goto continue_14510960d;
                    v16 = (v9 << 4) | v15;
                    v17 = v16 != -1 ? (uint64_t)v4 + (uint64_t)(v16 >> 4) * 1168 + (uint64_t)(v15 & 0xf) * 72 + 16 : 0;
                    if (v16 == -1) goto break_b18;
                    v18 = (struct s_1451092e0_33 *)(v17 + 8);
                    v19 = 0;
                    goto L_b7;
                continue_14510960d:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b18:
    if (a2->f0x46_8 != 1) {
        v21 = 0;
        return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = (void *)*(uint64_t __seg_gs *)0x58;
        v23 = *(ptr_u *)v22;
        v24 = *(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v23->f0x190_16 = 0;
        v23->f0x1a0_16 = 0;
        v23->f0x1b8_64 = 0;
        v23->f0x1b0_16 = 0;
        if (v24 == 0) {
            sub_1455db994();
        }
    } else {
        v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v25->f0x190_16 = 0;
        v25->f0x1a0_16 = 0;
        v25->f0x1b8_64 = 0;
        v25->f0x1b0_16 = 0;
    }
    if ((uint8_t)sub_1421fbdf0(a1) == 0) {
        if (!((a4 >> 8) & 1)) {
            v21 = 0;
            return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
        }
        v26 = a1->f0x30_8;
        if (v26 == 4) {
            v27 = a1->f0x9c_32;
            if ((uint8_t)sub_144ff6880(v27) == 0) {
                v21 = 0;
                return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
            }
            v28 = (struct s_1451092e0_37 *)(sub_14523b630(v27) + 48);
        } else {
            if (v26 != 3) {
                v21 = 0;
                return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
            }
            v28 = (struct s_1451092e0_37 *)(sub_1450a16e0(a1->f0x9c_32) + 200);
        }
        *(uint8_t *)(local_110 + 122) = ((*(uint8_t *)&g_147129154 ^ 1) << 1) + 1;
        v29 = v28->f0x244_32;
        if (v29 == 0) {
            v21 = 0;
            return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
        }
        v30 = (void *)v28->f0x248_64;
        v21 = 0;
        v31 = (uint64_t)v29 << 2;
        do {
            v32 = sub_144fd0820(*(uint32_u *)v30);
            v33 = (struct s_1451092e0_39 *)local_110;
            v34 = (uint32_t)v32;
            v35 = v33->f0x68_64;
            v36 = (a2->f0xc18_64 ^ v35) * 0x9ddfea08eb382d69;
            v37 = ((v36 >> 47) ^ (v35 ^ v36)) * 0x9ddfea08eb382d69;
            v38 = ((((v37 >> 47) ^ v37) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
            v39 = ((v38 >> 47) ^ ((uint64_t)a1 ^ v38)) * 0x9ddfea08eb382d69;
            v40 = ((((v39 >> 47) ^ v39) * 0x9ddfea08eb382d69) ^ v34) * 0x9ddfea08eb382d69;
            v41 = ((v40 >> 47) ^ (v34 ^ v40)) * 0x9ddfea08eb382d69;
            v21 = (v21 & 0xffffffffffffff00) | ((uint8_t)v21 | (uint8_t)sub_144fd0870(v30, v33, ((v41 >> 47) ^ v41) * 0x9ddfea08eb382d69));
            v30 = v30 + 4;
            v31 = v31 - 4;
        } while (v31 != 0);
        return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
    }
    v42 = (void *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v42 = (void *)*(uint64_t __seg_gs *)0x58;
    }
    v18 = (struct s_1451092e0_33 *)(*(uint64_u *)v42 + 392);
    v19 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    a3 = (struct s_1451092e0_2 *)local_110;
L_b7:
    if (v18->f0x8_16 == 0 && v18->f0x28_16 == 0) {
        v21 = 0;
        return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
    }
    v43 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_f8[64] = v19;
    v44 = *(uint64_u *)(v43 + 560);
    if (v44 != (uint64_t)class_1462e6510__vf70) {
        ((fn_t)v44)(a1, local_a8, v19);
    } else {
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_a8);
    }
    v45 = *(uint128_t *)((void *)a1 + 112);
    v46 = *(uint128_t *)((void *)a1 + 80);
    v47 = *(uint128_t *)((void *)a1 + 64);
    v48 = *(uint128_t *)((void *)a1 + 96);
    *(ptr_u *)&local_f8[16] = v18;
    *(ptr_u *)&local_f8[48] = a1;
    v49 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v45);
    v55 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v56 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v57 = v_fmuladd32x4(v_fneg32x4(v50), v56, v_fmul32x4(v49, v55));
    v58 = v_fmuladd32x4(v_fneg32x4(v55), v52, v_fmul32x4(v51, v56));
    v59 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fmul32x4(v52, v50));
    v60 = v_shuffle32x4(v_fmul32x4(v57, v48), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rcpps(v62);
    v64 = v_shuffle32x4(v59, v57, 0, 4, 1, 5);
    v65 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
    v66 = v_shuffle32x4(v58, 0, 0, 4, 1, 5);
    v67 = (uint32_t)v54;
    v68 = v_fmul32x4(v65, v_shuffle32x4(v64, v66, 0, 4, 1, 5));
    v69 = v_fmul32x4(v65, v_shuffle32x4(v64, v66, 2, 6, 3, 7));
    v70 = v_fmul32x4(v65, v_shuffle32x4(v_shuffle32x4(v59, v57, 2, 6, 3, 7), v_shuffle32x4(v58, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    *(uint128_t *)local_f8 = *(uint128_t *)((void *)a2 + 3040);
    v71 = *(uint32_u *)local_f8;
    v72 = *(uint32_u *)&local_f8[4];
    v73 = *(uint32_u *)&local_f8[8];
    v74 = *(float_u *)&g_147129140;
    *(uint128_t *)local_f8 = v_fmuladd32x4(v70, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v70, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v69, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v68)))))));
    v75 = v18->f0x28_16;
    v76 = a3->f0x1c_32;
    v77 = v18->f0x8_16;
    local_102 = v75;
    v78 = v76 + 1 - (v75 == 0) + v77;
    if (a3->f0x18_32 >= v78) {
        v79 = v77;
    } else {
        *(ptr_u *)&local_f8[56] = a2;
        if (v78 < 2) {
            local_100 = (uint64_t)a3 + 40;
            v80 = v76;
        } else {
            local_100 = sub_1401da3f0((uint64_t)v78 << 6);
            v80 = a3->f0x1c_32;
        }
        if (v80 == 0) {
            v81 = v78;
        } else {
            v82 = (void *)a3->f0x20_64;
            v83 = (void *)local_100;
            *(uint32_u *)&local_f8[44] = v78;
            v84 = (uint64_t)v80 << 6;
            v85 = v83 + 16;
            v86 = v82 + 48;
            v87 = v82 + 16;
            v88 = v83 + 48;
            *(ptr_u *)&local_f8[72] = v82 + 8;
            *(ptr_u *)&local_f8[24] = v85;
            v89 = 0;
            do {
                if ((uint64_t)v83 + v89 == 0) goto continue_b43;
                v90 = v85 + v89;
                v91 = v88 + v89;
                v92 = v91 - 40;
                *(ptr_u *)v92 = v90;
                v93 = v91 - 48;
                *(uint64_u *)v93 = 4;
                v94 = v86 + v89;
                v95 = v94 - 48;
                v96 = *(uint64_u *)v95;
                v97 = (uint32_t)(v96 >> 32);
                if ((((uint32_t)v96 > 4) | ((uint32_t)(v96 >> 32) == 0)) != 1) {
                    *(ptr_u *)&local_f8[32] = v90;
                    if ((uint32_t)(v96 >> 32) >= 5) {
                        v90 = (void *)sub_144d9c140(8, v97 << 3);
                        if (v90 == NULL) {
                            v90 = *(ptr_u *)&local_f8[32];
                        }
                        *(ptr_u *)v92 = v90;
                        *(uint32_u *)v93 = (uint32_t)(v96 >> 32);
                        v97 = *(uint32_u *)(v94 - 44);
                    }
                    v98 = v82 + 8;
                    memcpy(v90, *(uint64_u *)(v94 - 40), (uint64_t)(uint32_t)v97 << 3);
                    v99 = *(ptr_u *)v92;
                    v90 = *(ptr_u *)&local_f8[32];
                    *(uint64_u *)v93 = *(uint64_u *)v95;
                    *(uint64_u *)v95 = 0;
                    if (v90 != v99 && v99 != NULL) {
                        sub_144d9c130(v99);
                        v90 = *(ptr_u *)&local_f8[32];
                    }
                    v83 = (void *)local_100;
                    v85 = *(ptr_u *)&local_f8[24];
                } else {
                    v100 = *(uint64_u *)&local_f8[72];
                    *(uint64_u *)v93 = v96;
                    *(uint32_u *)(v94 - 44) = 0;
                    v98 = (void *)(v100 + v89);
                }
                *(ptr_u *)v92 = v90;
                v101 = v87 + v89;
                v102 = *(ptr_u *)v98;
                if (v101 != v102) {
                    *(ptr_u *)v92 = v102;
                    *(ptr_u *)v98 = v101;
                }
                *(uint32_u *)v95 = 4;
                a3 = (struct s_1451092e0_2 *)local_110;
                v103 = *(uint64_u *)v94;
                *(uint64_u *)(v91 + 6) = *(uint64_u *)(v94 + 6);
                *(uint64_u *)v91 = v103;
            continue_b43:
                v89 = v89 + 64;
                v82 = v82 + 64;
            } while (v84 != v89);
            v81 = *(uint32_u *)&local_f8[44];
            do {
                *(uint32_u *)(v87 - 12) = 0;
                v104 = v87 - 8;
                v105 = *(ptr_u *)v104;
                if (((v105 == NULL) | (v87 == v105)) == 0) {
                    sub_144d9c130(v105);
                }
                *(uint32_u *)(v87 - 16) = 4;
                *(uint64_u *)v104 = 0;
                v87 = v87 + 64;
                v84 = v84 - 64;
            } while (v84 != 0);
        }
        v106 = (void *)a3->f0x20_64;
        if ((uint64_t)a3 + 40 != (uint64_t)v106) {
            sub_1401da390(v106);
        }
        v18 = *(ptr_u *)&local_f8[16];
        a2 = *(ptr_u *)&local_f8[56];
        a3->f0x20_64 = local_100;
        a3->f0x18_32 = v81;
        v79 = v18->f0x8_16;
    }
    if (v79 == 0) {
        v21 = 0;
    } else {
        v107 = (struct s_1451092e0_41 *)v18->f0x0_64;
        v21 = 0;
        v108 = (uint64_t)v79 * 616;
        do {
            v21 = (v21 & 0xffffffffffffff00) | ((uint8_t)v21 | ((uint16_t)sub_140254250(a3, a2, v107->f0x250_64, v107, v107->f0x258_32, local_a8, v107->f0x260_32, v107->f0x25c_32, local_f8, v74) > 255));
            v107 = (void *)v107 + 616;
            v108 = v108 - 616;
        } while (v108 != 0);
    }
    v109 = v18->f0x18_16;
    if (v109 != 0) {
        v110 = v74 * *(float_u *)&g_147129148;
        v111 = (void *)v18->f0x10_64;
        v112 = (struct s_140254250_0 *)local_110;
        v113 = (uint32_t)v109 << 5;
        v114 = 0;
        do {
            v115 = v111 + v114;
            v116 = sub_140254250(v112, a2, *(uint64_u *)(v115 + 16), *(uint64_u *)v115, *(uint16_u *)(v115 + 8), local_a8, *(uint32_u *)(v115 + 28), *(uint32_u *)(v115 + 24), local_f8, v110);
            v114 = v114 + 32;
            v21 = (v21 & 0xffffffffffffff00) | ((uint8_t)v21 | ((uint16_t)v116 > 255));
        } while (v113 != v114);
    }
    if (local_102 == 0) {
        v117 = *(ptr_u *)&local_f8[16];
    } else {
        v117 = *(ptr_u *)&local_f8[16];
        v118 = sub_140254250(local_110, a2, v117->f0x30_64, v117->f0x20_64, v117->f0x28_16, local_a8, v117->f0x3c_32, v117->f0x38_32, local_f8, v74 * *(float_u *)&g_147129144);
        v21 = (uint32_t)((v118 & 0xffffffffffffff00) | (((uint16_t)v118 > 255) | (uint8_t)v21));
    }
    if (*(uint8_t *)&local_f8[64] != 0) {
        sub_1421fd610(&local_80, &g_1471291d0);
        sub_145559d90(*(uint64_u *)&local_f8[48], v117);
        sub_140323580(local_80);
    }
    return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & 1);
}
