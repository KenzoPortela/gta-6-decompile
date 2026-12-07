#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145531900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/stats/stats_14062b9e0.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/network/network_1412db6a0.h"
#include "americas/src/sub_story/game/scene/scene_14183fae0.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/task/ai_141f653e0.h"
#include "americas/src/sub_story/game/task/ai_141f66660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145531900(struct s_145531900_0 *a1, struct s_14183fe10_1 *a2, void *a3, struct s_145531900_3 *a4)
{
    uint64_t v1, v2, v6, v7, v19, v26, v62, v63, v65, v71, v74, v75, v88, v92, v93, v96, v100, v101, v102,
        v105, v107, v111;
    uint32_t v3, v5, v8, v10, v11, v14, v16, v17, v18, v21, v67, v68, v69, v72, v73, v76, v79, v80, v83,
        v85, v86, v87, v91, v98, v106, v110, v112, v114, v116;
    void *v4, *v12, *v15, *v22, *v28, *v59, *v64, *v77, *v81, *v84, *v94, *v99, *v108, *v109;
    uint128_t v9, v13, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v78, v82;
    struct s_145531900_33 *v20;
    struct s_145531900_36 *v23, *v25;
    uint8_t v24;
    struct s_145531900_37 *v27;
    uint16_t v58, v89;
    struct s_140254250_1 *v60;
    struct s_140254250_0 *v61;
    struct s_145531900_34 *v66;
    bool v70, v113, v118, v122;
    struct s_145531900_38 *v90, *v97;
    struct s_145531900_39 *v95, *v103;
    struct s_145531900_40 *v104;
    int64_t v115, v117, v119, v120, v121;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[48];
    uint8_t local_2a8[32];
    uint64_t local_288;

    v1 = a1->f0x28_64;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)&local_2d8[24] = v1;
    a4->f0x7c_8 = 1;
    v3 = *(uint32_u *)&g_147129198;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1471291a0;
        v5 = v3 - 1;
        v6 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v4 + (uint64_t)v11 * 8848;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (uint64_t)v17 * 552) != v1) goto continue_145531c65;
                    v18 = (v11 << 4) | v17;
                    v19 = v18 != -1 ? (uint64_t)(v17 & 0xf) * 552 + ((uint64_t)v4 + (uint64_t)(v18 >> 4) * 8848) + 16 : 0;
                    if (v18 == -1) goto break_b16;
                    local_2e8 = 0;
                    v20 = (struct s_145531900_33 *)(v19 + 8);
                    goto L_b8;
                continue_145531c65:
                    v21 = (v16 - 1) & v16;
                    v16 = v21;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b16:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = (void *)*(uint64_t __seg_gs *)0x58;
        v23 = *(ptr_u *)v22;
        v24 = *(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v23->f0x3e0_64 = 0;
        v23->f0x3e8_32 = 0;
        v23->f0x400_16 = 0;
        if (v24 == 0) {
            sub_1455db994();
        }
    } else {
        v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v25->f0x3e0_64 = 0;
        v25->f0x3e8_32 = 0;
        v25->f0x400_16 = 0;
    }
    if ((uint8_t)sub_14183fae0(a1, a2) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v26 = *(uint64_t __seg_gs *)0x58;
    v27 = *(ptr_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v27->f0x8_8 == 0) {
        local_2e8 = (v26 & 0xffffffffffffff00) | 1;
        sub_1455db994();
        v26 = *(uint64_t __seg_gs *)0x58;
    } else {
        local_2e8 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
    }
    v20 = (struct s_145531900_33 *)(*(uint64_u *)v26 + 488);
L_b8:
    v28 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_2d8[32] = a4;
    VTCALL(v28, 70)(a1, local_2a8);
    v29 = *(uint128_t *)((void *)a1 + 112);
    v30 = *(uint128_t *)((void *)a1 + 80);
    v31 = *(uint128_t *)((void *)a1 + 64);
    v32 = *(uint128_t *)((void *)a1 + 96);
    local_2e0 = (uint64_t)a3;
    *(ptr_u *)&local_2d8[40] = v20;
    v33 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v29);
    v39 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v34), v40, v_fmul32x4(v33, v39));
    v42 = v_fmuladd32x4(v_fneg32x4(v39), v36, v_fmul32x4(v35, v40));
    v43 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fmul32x4(v36, v34));
    v44 = v_shuffle32x4(v_fmul32x4(v41, v32), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rcpps(v46);
    v48 = v_shuffle32x4(v43, v41, 0, 4, 1, 5);
    v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47);
    v50 = v_shuffle32x4(v42, 0, 0, 4, 1, 5);
    v51 = (uint32_t)v38;
    v52 = v_fmul32x4(v49, v_shuffle32x4(v48, v50, 0, 4, 1, 5));
    v53 = v_fmul32x4(v49, v_shuffle32x4(v48, v50, 2, 6, 3, 7));
    v54 = v_fmul32x4(v49, v_shuffle32x4(v_shuffle32x4(v43, v41, 2, 6, 3, 7), v_shuffle32x4(v42, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    *(uint128_t *)local_2d8 = *(uint128_t *)(a3 + 3040);
    v55 = *(uint32_u *)local_2d8;
    v56 = *(uint32_u *)&local_2d8[4];
    v57 = *(uint32_u *)&local_2d8[8];
    *(uint128_t *)local_2d8 = v_fmuladd32x4(v54, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v52)))))));
    v58 = v20->f0x218_16;
    if (v58 == 0) {
        v2 = 0;
    } else {
        v59 = (void *)v20->f0x210_64;
        v60 = (struct s_140254250_1 *)local_2e0;
        v61 = *(ptr_u *)&local_2d8[32];
        v62 = (uint32_t)v58 << 5;
        v63 = 0;
        v2 = 0;
        do {
            v64 = v59 + v63;
            v65 = sub_140254250(v61, v60, *(uint64_u *)(v64 + 16), *(uint64_u *)(v64 + 8), *(uint32_u *)(v64 + 4), local_2a8, *(uint32_u *)(v64 + 28), *(uint32_u *)(v64 + 24), local_2d8, 0x3f800000);
            v63 = v63 + 32;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint16_t)v65 > 255));
        } while (v62 != v63);
    }
    v66 = *(ptr_u *)&local_2d8[40];
    v67 = v66->f0x200_32;
    if (v67 != 0) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint16_t)sub_140254250(*(uint64_u *)&local_2d8[32], local_2e0, v66->f0x1f8_64, v66, v67, local_2a8, v66->f0x204_32, v66->f0x208_32, local_2d8, *(uint32_u *)&g_147129150) > 255));
    }
    if ((uint8_t)local_2e8 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v68 = *(uint32_u *)&g_147129180;
    for (;;) {
        if ((v68 & 0x1ff0000) == 0) {
            v69 = atomic_cas32((uint64_t)&g_147129180, v68, v68 + 1);
            v70 = v68 == v69;
            if (v68 != v69) {
                v68 = v70 ? (uint64_t)v68 : (uint64_t)v69;
                continue;
            }
            v71 = sub_144de8620();
            v72 = *(uint32_u *)&g_1471291a8;
            if (v72 == 0) {
                sub_140323580(&g_147129180);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v73 = v72 - 1;
            v74 = ((v71 >> 33) ^ v71) * 0xff51afd7ed558ccd;
            v75 = ((v74 >> 33) ^ v74) * 0xc4ceb9fe1a85ec53;
            v76 = (v75 >> 33) ^ v75;
            v77 = *(ptr_u *)&g_1471291b0;
            v78 = (uint8_t)v76 & 0x7f;
            v79 = v76 >> 7;
            for (;;) {
                v80 = v79 & v73;
                v81 = v77 + (uint64_t)v80 * 272;
                v82 = *(uint128_t *)v81;
                v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v83 != 0) {
                    v84 = v81 + 16;
                    v85 = (uint16_t)v83;
                    do {
                        v86 = ctz32(v85);
                        if (*(uint64_u *)(v84 + (v86 << 4)) != v71) goto continue_1455320da;
                        v87 = (v80 << 4) | v86;
                        if (v87 == -1) {
                            sub_140323580(&g_147129180);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        v88 = *(uint64_u *)(v77 + (uint64_t)(v87 >> 4) * 272 + ((v86 & 0xf) << 4) + 24);
                        if (v88 == 0) {
                            sub_140323580(&g_147129180);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        memcpy(&local_288, v66, 528);
                        v89 = v66->f0x218_16;
                        local_2e0 = v88;
                        if (v89 == 0) {
                            v90 = NULL;
                            v91 = 0;
                        } else {
                            v92 = (uint32_t)v89 << 5;
                            v90 = (struct s_145531900_38 *)sub_144d9c140(8, v92);
                            v93 = 0;
                            do {
                                v94 = (void *)v90 + v93;
                                if (v94 != NULL) {
                                    *(v256_u *)v94 = v256(0, 0, 0, 0);
                                }
                                v93 = v93 + 32;
                            } while (v92 != v93);
                            v95 = (struct s_145531900_39 *)v66->f0x210_64;
                            v96 = v92 + (uint64_t)v95;
                            v97 = v90;
                            do {
                                if ((void *)v95 == v97) goto continue_145531fd1;
                                v97->f0x4_32 = 0;
                                v98 = v95->f0x4_32;
                                if (v98 == 0) goto continue_145531fd1;
                                v99 = (void *)v95->f0x8_64;
                                v100 = (uint64_t)v98 << 3;
                                if (v97->f0x0_32 < v98) {
                                    v101 = v97->f0x8_64;
                                    if (v101 != 0) {
                                        sub_144d9c130(v101);
                                    }
                                    v97->f0x8_64 = 0;
                                    v97->f0x0_32 = 0;
                                    v102 = sub_144d9c140(8, v100);
                                    v97->f0x8_64 = v102;
                                    if (v102 == 0) {
                                        __trap("bp");
                                    }
                                    v97->f0x0_32 = v98;
                                }
                                memcpy(v97->f0x8_64, v99, v100);
                                v97->f0x4_32 = v98;
                            continue_145531fd1:
                                v103 = (void *)v95 + 32;
                                *(uint128_u *)((void *)v97 + 16) = *(uint128_u *)((void *)v95 + 16);
                                v95 = v103;
                                v97 = (void *)v97 + 32;
                            } while ((uint64_t)v95 != v96);
                            v91 = v_shuffle16x8((uint128_t)v89, (uint128_t)v89, 0, 0, 0, 0, 0, 0, 0, 0);
                        }
                        v104 = (struct s_145531900_40 *)local_2e0;
                        v105 = *(uint64_u *)&local_2d8[24];
                        v106 = v104->f0x4_32;
                        if (v106 == v104->f0x0_32) {
                            sub_141f66660(v104, (v106 > 1 ? v106 >> 1 : 1) + v106);
                            v107 = v104->f0x4_32;
                        } else {
                            v107 = v106;
                        }
                        v108 = (void *)v104->f0x8_64;
                        v104->f0x4_32 = v107 + 1;
                        if (v108 != NULL) {
                            v109 = v108 + (uint64_t)(uint32_t)v107 * 552;
                            *(uint64_u *)v109 = v105;
                            memcpy(v109 + 8, &local_288, 528);
                            *(ptr_u *)(v109 + 536) = v90;
                            *(uint32_u *)(v109 + 544) = v91;
                            sub_140323580(&g_147129180);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        if ((uint16_t)(v91 >> 16) == 0) {
                            sub_140323580(&g_147129180);
                            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                        }
                        sub_141f653e0(v90, (uint16_t)(v91 >> 16));
                        sub_140323580(&g_147129180);
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    continue_1455320da:
                        v110 = (v85 - 1) & v85;
                        v85 = v110;
                    } while (v85 != 0);
                }
                if (movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0)) != 0) break;
                v79 = v80 + 1;
            }
            sub_140323580(&g_147129180);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v111 = v68;
        v112 = atomic_cas32((uint64_t)&g_147129180, v68, v68 + 256);
        v113 = v68 == v112;
        if (v68 != v112) {
            v68 = v113 ? v111 : (uint64_t)v112;
            continue;
        }
        v114 = ((uint32_t)*(uint64_u *)&g_147129188 >> 7) & 0xffffff;
        v115 = *(uint64_u *)&g_147129188;
        v116 = v114;
        while (v116 != 0) {
            if (v115 < 4294967296) {
                pause();
                v115 = *(uint64_u *)&g_147129188;
            } else {
                v117 = atomic_cas64((uint64_t)&g_147129188, (uint64_t)v115, (uint64_t)(v115 + -4294967296));
                v118 = v115 == v117;
                v119 = v118 ? v115 : v117;
                if (v115 == v119) goto L_b36;
                v115 = v119;
            }
            v116 = v116 - 1;
        }
        v120 = *(uint64_u *)&g_147129188;
        do {
            local_288 = v120;
            for (; v120 <= 4294967295; v120 = local_288) {
                if ((uint8_t)sub_140006180(&g_147129188, 1, &local_288) != 0) goto L_b36;
            }
            v121 = atomic_cas64((uint64_t)&g_147129188, (uint64_t)v120, (uint64_t)(v120 + -4294967296));
            v122 = v120 == v121;
            v120 = v122 ? v120 : v121;
        } while (local_288 != (uint64_t)v120);
    L_b36:
        v68 = v111;
    }
}
