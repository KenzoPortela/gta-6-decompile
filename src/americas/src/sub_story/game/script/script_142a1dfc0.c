#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142a1dfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140a31520.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/task/ai_141d12480.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142991dd0.h"
#include "americas/src/sub_story/game/network/network_1429d1620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6df0.h"

void sub_142a1dfc0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v24, v25, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v55, v59, v68,
        v69, v71, v72, v77, v82, v103, v124, v125, v130, v134, v135, v152;
    uint8_t v3;
    uint128_t v4, v13, v57, v95, v105, v114, v118, v141, v145;
    uint32_t v5, v7, v8, v9, v10, v11, v14, v16, v17, v18, v19, v21, v22, v23, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v36, v53, v54, v58, v63, v65, v75, v76, v79, v80, v84, v86, v87, v88, v89,
        v91, v92, v93, v96, v97, v98, v99, v100, v102, v106, v108, v109, v110, v111, v113, v115, v116,
        v119, v121, v122, v123, v126, v128, v129, v131, v133, v136, v137, v138, v140, v142, v143, v146,
        v148, v149, v150, v153;
    void *v6, *v12, *v15, *v46, *v48, *v50, *v51, *v52, *v56, *v60, *v61, *v62, *v64, *v66, *v67, *v70,
        *v73, *v74, *v78, *v81, *v83, *v90, *v94, *v101, *v104, *v107, *v112, *v117, *v120, *v127, *v132,
        *v139, *v144, *v147, *v151;
    struct s_142a1dfc0_35 *v20;
    int32_t v85;
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e8[28];
    uint8_t local_cc[12];
    uint8_t local_c0[32];
    uint8_t local_a0[17];
    uint8_t local_84[12];

    *(uint32_u *)local_e8 = a2;
    if (__builtin_expect(!!(a1 == (uint32_t)a2), 0)) {
        return;
    }
    v1 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_e8[8] = v2;
    *(uint32_u *)&local_e8[4] = a2;
    local_ec = a3;
    *(uint32_u *)&local_e8[24] = a1;
    local_f8 = a1 >> 7;
    v3 = (uint8_t)a1 & 0x7f;
    *(uint32_u *)&local_e8[20] = (v1 & 0xffffffffffffff00) | v3;
    v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (;;) {
        v5 = *(uint32_u *)&g_147bc5d30;
        v6 = *(ptr_u *)&g_147bc5d38;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v5 - 1;
            v10 = local_f8;
            for (;;) {
                v11 = v10 & v9;
                v12 = v6 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v4));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != (uint32_t)v1) goto continue_142a1e0ea;
                        v18 = v5 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 != v18) {
                            v20 = *(ptr_u *)&local_e8[8];
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                    v22 = v21;
                                    goto L_b42;
                                }
                                v23 = v21 + 1;
                                v21 = v23;
                            } while (v18 != v21);
                            v22 = v18;
                        } else {
                            v22 = v18;
                            v20 = *(ptr_u *)&local_e8[8];
                        }
                    L_b42:
                        v24 = v22 >> 4;
                        v25 = v22 & 0xf;
                        goto break_b43;
                    continue_142a1e0ea:
                        v26 = (v16 - 1) & v16;
                        v16 = v26;
                    } while (v16 != 0);
                }
                v27 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v27 != 0) break;
                v10 = v11 + 1;
            }
            v28 = *(uint32_u *)&g_147bc5d34;
            if (v28 != v5 * 1392 / 100) {
                v29 = ctz32(v27);
                v30 = v5 << 4;
                v31 = (v11 << 4) | v29;
                *(uint8_t *)(v12 + v29) = *(uint32_u *)&local_e8[20];
                *(uint32_u *)&g_147bc5d34 = v28 + 1;
                if (v31 != v30) {
                    v20 = *(ptr_u *)&local_e8[8];
                    v32 = v31;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf)))) {
                            v33 = v32;
                            goto L_b108;
                        }
                        v34 = v32 + 1;
                        v32 = v34;
                    } while (v30 != v32);
                    v33 = v30;
                } else {
                    v33 = v30;
                    v20 = *(ptr_u *)&local_e8[8];
                }
            L_b108:
                v25 = v33 & 0xf;
                v24 = v33 >> 4;
                v35 = v24 * 400 + (uint64_t)v6 + v25 * 24;
                *(uint32_u *)(v35 + 16) = v1;
                *(uint128_u *)(v35 + 24) = 0;
                break;
            }
            v7 = v28;
            v8 = v5;
        }
        v36 = v7 << 1;
        *(ptr_u *)&local_cc[4] = v6;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = ((v41 >> 16) | v41) + 1;
        v43 = (v42 >> 4) * 400;
        v44 = sub_144d9c140(16, v43);
        *(uint64_u *)&g_147bc5d38 = v44;
        *(uint32_u *)&g_147bc5d30 = (uint32_t)(v42 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
            *(uint64_u *)((void *)(v44 + v45) + 8) = 0x8080808080808080;
            v45 = v45 + 400;
        } while (v43 != v45);
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v46 = *(ptr_u *)&local_cc[4];
            v47 = (uint64_t)v8 * 400 + (uint64_t)v46;
            do {
                v48 = v46 + 16;
                v49 = 0;
                do {
                    v50 = v46 + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b27;
                    v51 = *(ptr_u *)&g_147bc5d38;
                    v52 = v48 + v49 * 24;
                    v53 = *(uint32_u *)v52;
                    v54 = *(uint32_u *)&g_147bc5d30 - 1;
                    v55 = (v53 >> 7) & v54;
                    for (;;) {
                        v56 = v51 + v55 * 400;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v54;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(v56 + v59) = (uint8_t)v53 & 0x7f;
                    v60 = v56 + v59 * 24;
                    *(uint32_u *)(v60 + 16) = *(uint32_u *)v52;
                    v61 = v60 + 24;
                    *(uint128_u *)v61 = 0;
                    v62 = v52 + 12;
                    v63 = *(uint32_u *)v62;
                    v64 = v52 + 8;
                    v65 = *(uint32_u *)v64;
                    if (((v65 != 0) | (v63 == 0)) != 1) {
                        v66 = (void *)sub_144d9c140(4, ((uint64_t)v63 << 2) + ((uint64_t)v63 << 3));
                        v67 = v60 + 32;
                        *(ptr_u *)v67 = v66;
                        if (__builtin_expect(!!(v66 == NULL), 0)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v61 = v63;
                        v68 = *(uint32_u *)v62;
                        memcpy(v66, *(uint64_u *)(v52 + 16), (v68 << 2) + (v68 << 3));
                        v69 = *(uint64_u *)v67;
                        *(uint64_u *)v64 = 0;
                        *(uint64_u *)v61 = *(uint64_u *)v64;
                        if (v69 != 0) {
                            sub_144d9c130(v69);
                        }
                    } else {
                        *(uint32_u *)v61 = v65;
                        *(uint32_u *)(v60 + 28) = v63;
                        *(uint32_u *)v62 = 0;
                    }
                    v70 = v60 + 32;
                    *(uint64_u *)v70 = 0;
                    *(uint64_u *)v70 = *(uint64_u *)(v52 + 16);
                    *(uint8_t *)v50 = 128;
                    *(uint128_u *)v64 = 0;
                continue_b27:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v46 = v46 + 400;
            } while ((uint64_t)v46 != v47);
        }
        v71 = *(uint64_u *)&local_cc[4];
        v1 = *(uint32_u *)&local_e8[24];
        if (v71 != 0) {
            sub_144d9c130(v71);
        }
    }
break_b43:
    v72 = (uint64_t)v6 + v24 * 400 + v25 * 24;
    v73 = (void *)(v72 + 24);
    v74 = (void *)(v72 + 28);
    v75 = *(uint32_u *)v74;
    v76 = *(uint32_u *)(v20->f0x8_64 + 840);
    if (v75 != *(uint32_u *)v73) {
        v77 = v75;
        v78 = *(ptr_u *)(v72 + 32);
    } else {
        v79 = (v75 > 1 ? v75 >> 1 : 1) + v75;
        v78 = (void *)sub_144d9c140(4, ((uint64_t)v79 << 2) + ((uint64_t)v79 << 3));
        v80 = *(uint32_u *)v74;
        if (__builtin_expect(!!(v80 != 0), 1)) {
            memcpy(v78, *(uint64_u *)(v72 + 32), ((uint64_t)v80 << 2) + ((uint64_t)v80 << 3));
        }
        v81 = (void *)(v72 + 32);
        v82 = *(uint64_u *)v81;
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
        *(ptr_u *)v81 = v78;
        *(uint32_u *)v73 = v79;
        v77 = *(uint32_u *)v74;
    }
    *(uint32_u *)v74 = v77 + 1;
    v83 = v78 + (uint64_t)(uint32_t)v77 * 12;
    if (v78 == NULL) {
        v84 = *(uint32_u *)&local_e8[4];
        v85 = local_ec;
        v86 = *(uint32_u *)v83;
    } else {
        v87 = *(uint32_u *)&local_e8[4];
        v88 = local_ec;
        *(uint32_u *)v83 = v87;
        *(uint32_u *)(v83 + 4) = v88;
        *(uint32_u *)(v83 + 8) = v76;
        v84 = v87;
        v85 = v88;
        v86 = v87;
    }
    *(uint64_u *)&local_c0[24] = *(uint64_u *)(v83 + 4);
    v89 = *(uint32_u *)&g_147bc5d00;
    if (v89 != 0) {
        v90 = *(ptr_u *)&g_147bc5d08;
        v91 = v89 - 1;
        v92 = local_f8;
        for (;;) {
            v93 = v92 & v91;
            v94 = v90 + (uint64_t)v93 * 144;
            v95 = *(uint128_t *)v94;
            v96 = movemask8x16(v_eq8x16(v95, v4));
            if (v96 != 0) {
                v97 = (uint16_t)v96;
                do {
                    v98 = ctz32(v97);
                    if (*(uint32_u *)(v94 + ((uint64_t)v98 << 3) + 16) == (uint32_t)v1) {
                        if ((v98 | (v93 << 4)) != -1) goto L_b71;
                        goto break_b62;
                    }
                    v99 = (v97 - 1) & v97;
                    v97 = v99;
                } while (v97 != 0);
            }
            if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) break;
            v92 = v93 + 1;
        }
    }
break_b62:
    v100 = *(uint32_u *)&g_147bc5d10;
    if (v100 == 0) {
        return;
    }
    v101 = *(ptr_u *)&g_147bc5d18;
    v102 = v100 - 1;
    for (;;) {
        v103 = (uint32_t)local_f8 & v102;
        local_f8 = v103;
        v104 = v101 + v103 * 400;
        v105 = *(uint128_t *)v104;
        v106 = movemask8x16(v_eq8x16(v105, v4));
        if (v106 != 0) {
            v107 = v104 + 16;
            v108 = (uint16_t)v106;
            do {
                v109 = ctz32(v108);
                if (*(uint32_u *)(v107 + (uint64_t)v109 * 24) == (uint32_t)v1) {
                    if ((v109 | ((uint32_t)local_f8 << 4)) != -1) goto L_b71;
                    return;
                }
                v110 = (v108 - 1) & v108;
                v108 = v110;
            } while (v108 != 0);
        }
        if (movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0)) != 0) {
            return;
        }
        local_f8 = (uint32_t)local_f8 + 1;
    }
L_b71:
    v111 = *(uint32_u *)&g_147bc5d50;
    if (__builtin_expect(!!(v111 != 0), 1)) {
        v112 = *(ptr_u *)&g_147bc5d58;
        v113 = v111 - 1;
        v114 = (uint8_t)v84 & 0x7f;
        v115 = v84 >> 7;
        for (;;) {
            v116 = v115 & v113;
            v117 = v112 + (uint64_t)v116 * 528;
            v118 = *(uint128_t *)v117;
            v119 = movemask8x16(v_eq8x16(v118, v_shuffle8x16(v114, v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v119 != 0) {
                v120 = v117 + 16;
                v121 = (uint16_t)v119;
                do {
                    v122 = ctz32(v121);
                    if (*(uint32_u *)(v120 + (v122 << 5)) != v84) goto continue_142a1e5c4;
                    v123 = (v116 << 4) | v122;
                    v124 = ((v122 & 0xf) << 5) + ((uint64_t)v112 + (uint64_t)(v123 >> 4) * 528);
                    v125 = v123 != -1 ? v124 + 16 : 0;
                    if (v123 == -1) goto break_b86;
                    *(uint32_u *)local_a0 = v1;
                    sub_1406d25e0(v124 + 32, local_c0, local_a0);
                    if (*(uint8_t *)&local_c0[16] == 1) {
                        v126 = *(uint32_u *)&local_c0[12];
                        *(uint32_u *)((uint64_t)(v126 >> 4) * 80 + *(uint64_u *)local_c0 + ((uint64_t)(v126 & 0xf) << 2) + 16) = v1;
                    }
                    v127 = (void *)(v125 + 8);
                    if (*(int32_u *)v127 >= v85) {
                        return;
                    }
                    *(uint32_u *)v127 = v85;
                    goto L_b92;
                continue_142a1e5c4:
                    v128 = (v121 - 1) & v121;
                    v121 = v128;
                } while (v121 != 0);
            }
            if (movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0)) != 0) break;
            v115 = v116 + 1;
        }
    }
break_b86:
    sub_142a1e8c0(local_c0, local_e8);
    v129 = *(uint32_u *)&local_c0[12];
    if (*(uint8_t *)&local_c0[16] == 0) {
        v130 = v129 >> 4;
        v131 = v129 & 0xf;
        v132 = *(ptr_u *)local_c0;
    } else {
        v132 = *(ptr_u *)local_c0;
        v133 = v129 & 0xf;
        v130 = v129 >> 4;
        v134 = (v133 << 5) + (v130 * 528 + (uint64_t)v132);
        *(uint32_u *)(v134 + 16) = *(uint32_u *)local_e8;
        *(uint128_u *)(v134 + 32) = 0;
        v131 = v133;
    }
    *(uint32_u *)local_cc = v1;
    v135 = (v131 << 5) + (v130 * 528 + (uint64_t)v132);
    sub_1406d25e0(v135 + 32, local_a0, local_cc);
    if (*(uint8_t *)&local_a0[16] == 1) {
        v136 = *(uint32_u *)&local_a0[12];
        *(uint32_u *)((uint64_t)(v136 >> 4) * 80 + *(uint64_u *)local_a0 + ((uint64_t)(v136 & 0xf) << 2) + 16) = *(uint32_u *)local_cc;
    }
    *(uint32_u *)(v135 + 24) = local_ec;
L_b92:
    v137 = *(uint32_u *)&g_147bc5d40;
    if (v137 == 0) {
        return;
    }
    v138 = *(uint32_u *)local_e8;
    v139 = *(ptr_u *)&g_147bc5d48;
    v140 = v137 - 1;
    v141 = (uint8_t)v138 & 0x7f;
    v142 = v138 >> 7;
    for (;;) {
        v143 = v142 & v140;
        v144 = v139 + (uint64_t)v143 * 272;
        v145 = *(uint128_t *)v144;
        v146 = movemask8x16(v_eq8x16(v145, v_shuffle8x16(v141, v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v146 != 0) {
            v147 = v144 + 16;
            v148 = (uint16_t)v146;
            do {
                v149 = ctz32(v148);
                if (*(uint32_u *)(v147 + (v149 << 4)) != v138) goto continue_142a1e7b2;
                v150 = (v143 << 4) | v149;
                if (v150 == -1) {
                    return;
                }
                v151 = v139 + (uint64_t)(v150 >> 4) * 272 + ((v149 & 0xf) << 4) + 20;
                sub_140644b10(local_c0, 2);
                v152 = *(uint64_u *)&local_c0[24];
                *(uint32_u *)local_84 = v86;
                *(uint64_u *)&local_84[4] = v152;
                sub_142a1ef10(v151, 1, local_84);
                sub_142a1f2a0(v86);
                sub_140644920(local_c0);
                return;
            continue_142a1e7b2:
                v153 = (v148 - 1) & v148;
                v148 = v153;
            } while (v148 != 0);
        }
        if (movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0)) != 0) break;
        v142 = v143 + 1;
    }
    return;
}

void sub_142a1e8c0(struct s_142a1e8c0_0 *a1, void *a2)
{
    uint64_t v1, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v51, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v72, v75, v76, v77, v78, v83, v84, v88, v92, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109;
    void *v2, *v9, *v12, *v41, *v42, *v44, *v45, *v46, *v47, *v55, *v56, *v59, *v60, *v71, *v74, *v80,
        *v85, *v89, *v90, *v93;
    bool v3;
    uint32_t v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v48, v50, v53, v54, v57, v58, v61, v73, v79, v81, v82, v87, v91;
    uint8_t v7, v49;
    uint128_t v10, v52, v86;
    uint32_t local_b8;
    uint32_t local_b4;

    v1 = *(uint32_u *)&g_147bc5d50;
    for (;;) {
        v2 = *(ptr_u *)&g_147bc5d58;
        v3 = (uint32_t)v1 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (v14 << 5)) != v6) goto continue_142a1e976;
                        v15 = (uint32_t)v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b88;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b88:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142a1e976:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_147bc5d54;
            if (v22 != (uint32_t)v1 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v23) = v7;
                v25 = (v8 << 4) | v23;
                *(uint32_u *)&g_147bc5d54 = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 528 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b96;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b96:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v24;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v22;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = v35 >> 4;
        v37 = v36 * 528;
        v38 = sub_144d9c140(16, v37);
        *(uint64_u *)&g_147bc5d58 = v38;
        *(uint32_u *)&g_147bc5d50 = (uint32_t)(v35 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)((void *)(v38 + v39) + 8) = 0x8080808080808080;
            v39 = v39 + 528;
        } while (v37 != v39);
        if (!v3) {
            v40 = (uint64_t)(uint32_t)v1 * 528 + (uint64_t)v2;
            v41 = v2;
            do {
                v42 = v41 + 16;
                v43 = 0;
                do {
                    v44 = v41 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b16;
                    v45 = v42 + (v43 << 5);
                    v47 = v45 + 20;
                    v46 = v45 + 16;
                    v48 = *(uint32_u *)v45;
                    v49 = (uint8_t)v48 & 0x7f;
                    local_b8 = ((uint64_t)v48 & 0xffffffffffffff00) | v49;
                    v50 = (uint32_t)(v36 - 1) & (v48 >> 7);
                    do {
                        v51 = *(uint64_u *)&g_147bc5d58 + (uint64_t)v50 * 528;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 == 0) goto continue_b77;
                        v54 = ctz32(v53);
                        local_b4 = v53;
                        *(uint8_t *)(v51 + v54) = v49;
                        v55 = (void *)(v51 + (v54 << 5));
                        *(uint32_u *)(v55 + 16) = *(uint32_u *)v45;
                        *(uint32_u *)(v55 + 24) = *(uint32_u *)(v45 + 8);
                        v56 = v55 + 32;
                        *(uint128_u *)v56 = 0;
                        v57 = *(uint32_u *)v47;
                        v58 = *(uint32_u *)v46;
                        if ((((v58 & 0xfffffff) == 0) & (v57 != 0)) != 1) {
                            *(uint32_u *)v56 = v58;
                            *(uint32_u *)(v55 + 36) = v57;
                            *(uint32_u *)v47 = 0;
                            v59 = v45 + 24;
                            *(uint64_u *)(v55 + 40) = *(uint64_u *)v59;
                            *(uint64_u *)v59 = 0;
                            v60 = v46;
                        } else {
                            if (v57 < 14) {
                                v61 = 1;
                            } else {
                                v62 = mulhi_u64((uint64_t)v57 * 100 + 86, 0x2f149902f149903) - 1;
                                v63 = (v62 >> 1) | v62;
                                v64 = (v63 >> 2) | v63;
                                v65 = (v64 >> 4) | v64;
                                v66 = (v65 >> 8) | v65;
                                v67 = (v66 >> 16) | v66;
                                v61 = (((v67 >> 32) | v67) + 1) >> 4;
                            }
                            v68 = v61;
                            v69 = (v68 << 4) + (v68 << 6);
                            v70 = sub_144d9c140(16, v69);
                            v71 = v55 + 40;
                            *(uint64_u *)v71 = v70;
                            if (__builtin_expect(!!(v70 == 0), 0)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v56 = v61;
                            v72 = 0;
                            do {
                                *(uint64_u *)(v70 + v72) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v70 + v72) + 8) = 0x8080808080808080;
                                v72 = v72 + 80;
                            } while (v69 != v72);
                            v73 = *(uint32_u *)v46;
                            if (v73 != 0) {
                                v74 = *(ptr_u *)(v45 + 24);
                                v75 = (uint64_t)v73 * 80 + (uint64_t)v74;
                                do {
                                    v76 = 0;
                                    do {
                                        v77 = (uint64_t)v74 + v76;
                                        if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_b34;
                                        v78 = (uint64_t)v74 + (v76 << 2) + 16;
                                        v79 = *(uint32_u *)v78;
                                        v81 = *(uint32_u *)v56 - 1;
                                        v80 = *(ptr_u *)v71;
                                        v82 = (v79 >> 7) & v81;
                                        v83 = v82 * 80;
                                        v84 = v82;
                                        for (;;) {
                                            v85 = v80 + v83;
                                            v86 = *(uint128_t *)v85;
                                            v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                            if (v87 != 0) break;
                                            v84 = ((uint32_t)v84 + 1) & v81;
                                            v83 = v84 * 80;
                                        }
                                        v88 = ctz32(v87);
                                        *(uint8_t *)(v85 + v88) = (uint8_t)v79 & 0x7f;
                                        *(uint32_u *)(v85 + (v88 << 2) + 16) = *(uint32_u *)v78;
                                        *(uint8_t *)v77 = 128;
                                    continue_b34:
                                        v76 = v76 + 1;
                                    } while (v76 != 16);
                                    v74 = v74 + 80;
                                } while ((uint64_t)v74 != v75);
                            }
                            *(uint32_u *)(v55 + 36) = *(uint32_u *)v47;
                            v60 = v47;
                        }
                        *(uint32_u *)v60 = 0;
                        *(uint8_t *)v44 = 128;
                        v89 = v45 + 24;
                        v90 = *(ptr_u *)v89;
                        v91 = *(uint32_u *)v46;
                        if (v91 != 0) {
                            v92 = ((uint64_t)v91 << 4) + ((uint64_t)v91 << 6);
                            v93 = NULL;
                            do {
                                v94 = (uint64_t)v90 + (uint64_t)v93;
                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                    *(uint8_t *)v94 = 128;
                                }
                                v95 = v94 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = v94 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = v94 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = v94 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = v94 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = v94 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = v94 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = v94 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = v94 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = v94 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = v94 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = v94 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = v94 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = v94 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = v94 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v93 = v93 + 80;
                            } while (v92 != (uint64_t)v93);
                            v90 = *(ptr_u *)v89;
                        }
                        *(uint32_u *)v47 = 0;
                        if (v90 != NULL) {
                            sub_144d9c130(v90);
                        }
                        *(uint32_u *)v46 = 0;
                        *(uint64_u *)v89 = 0;
                        v36 = *(uint32_u *)&g_147bc5d50;
                    continue_b77:
                        v50 = (v50 + 1) & (uint32_t)(v36 - 1);
                    } while ((uint16_t)v53 == 0);
                continue_b16:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v41 = v41 + 528;
            } while ((uint64_t)v41 != v40);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v36;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_147bc5d50;
        }
    }
    return;
}

void sub_142a1ef10(struct s_142a1ef10_0 *a1, uint8_t a2, struct s_142a1ef10_2 *a3)
{
    uint32_t v1, v3, v6, v7, v12, v19, v21;
    struct s_142a1ef10_33 *v2;
    void *v4;
    struct s_140aec460_0 *v5;
    uint64_t v8, v9, v10, v11, v13, v14, v15, v16, v17, v20, v22, v23;
    bool v18;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint8_t local_1d8[104];
    uint8_t local_168[104];
    uint8_t local_100[15];
    uint8_t local_f1[89];
    uint8_t local_98[97];

    if (a1 == NULL) {
        return;
    }
    sub_1454bfed0(&local_1fc, a1->f0x0_32);
    v1 = local_1fc;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142a1ef10_33 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    v3 = local_1fc;
    v4 = (void *)sub_144f61f30(v3);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v4, 0, local_98, 1, 0);
    if (a2 == 0) {
        v5 = (struct s_140aec460_0 *)sub_144f61f30(v3);
        v6 = a3->f0x4_32;
        *(uint64_u *)&local_f1[81] = 0;
        *(uint128_u *)&local_f1[65] = 0;
        *(uint64_u *)&local_1d8[96] = 0;
        *(uint128_u *)&local_1d8[80] = 0;
        v7 = a1->f0x4_32;
        *(uint32_u *)local_1e8 = v6;
        *(uint32_u *)&local_1e8[4] = 0;
        sub_144f61f00(local_168);
        v8 = *(uint64_u *)&local_1d8[88];
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)&local_168[15] & 0xfffffffffffffff0, (uint64_t)&local_1d8[15] & 0xfffffffffffffff0);
        }
        v9 = *(uint64_u *)&local_1d8[96];
        *(uint64_u *)&local_168[80] = *(uint64_u *)&local_1d8[80];
        *(uint64_u *)&local_168[88] = v8;
        *(uint64_u *)&local_168[96] = v9;
        sub_140aec460(v5, v7, local_1e8, 1, 4, local_168);
        v10 = *(uint64_u *)&local_1d8[96];
        if (v10 != 0) {
            ((fn_t)v10)((uint64_t)&local_1d8[15] & 0xfffffffffffffff0);
        }
        v11 = *(uint64_u *)&local_f1[81];
        if (v11 != 0) {
            ((fn_t)v11)((uint64_t)local_f1 & 0xfffffffffffffff0);
        }
    } else {
        v12 = a1->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!((int32_t)v12 > -1), 0)) {
            v13 = 0;
        } else {
            v14 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v12 & 0xf) << 6);
            v13 = *(uint64_u *)(*(uint64_u *)(v14 + 5520) + ((v12 >> 4) & 0xffff) * *(uint32_u *)(v14 + 5532)) & 0xffffffffffffff;
        }
        v15 = *(uint64_u *)&g_14abce178;
        local_1f0 = v13;
        if (__builtin_expect(!!(((v15 + 0x1fffff >= v13) & (v15 <= v13)) == 1), 0)) {
            v16 = *(uint64_u *)&g_14abce1e8;
            v17 = (uint64_t)&local_1f0 - v16;
            if (((v17 > 0xffffff) | ((uint64_t)&local_1f0 < v16)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                v13 = local_1f0;
            }
        }
        v18 = v13 == 0;
        if (v18) {
            v19 = 0xffffffff;
        } else {
            v19 = (uint32_t)sub_145171ec0(v13);
        }
        v20 = *(uint64_u *)&g_14abce178;
        v21 = a3->f0x4_32;
        local_1f8 = v13;
        if (((v20 + 0x1fffff >= v13) & (v20 <= v13)) == 1) {
            v22 = *(uint64_u *)&g_14abce1e8;
            v23 = (uint64_t)&local_1f8 - v22;
            if (((v23 > 0xffffff) | ((uint64_t)&local_1f8 < v22)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
                v13 = local_1f8;
            }
        }
        *(uint64_u *)local_1d8 = v13;
        *(uint32_u *)&local_1d8[8] = v21;
        *(uint32_u *)&local_1d8[12] = 0;
        *(ptr_u *)local_168 = local_1d8;
        *(uint64_u *)&local_168[16] = 0x100000002;
        *(ptr_u *)&local_168[8] = local_100;
        sub_140b7b6b0(local_168);
        if (!v18) {
            sub_145171ef0(v19);
        }
    }
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_140065fd0(local_98, __noarg);
    }
    return;
}

void sub_142a1f2a0(uint32_t a1)
{
    struct s_142a1f2a0_32 *v1;
    struct s_142a1f2a0_33 *v2;

    if (__builtin_expect(!!(a1 == 0x4458b172), 1)) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            v2 = (struct s_142a1f2a0_33 *)sub_144da6540(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x29e0_64 = 0x3e4ccccd3e4ccccd;
            }
        }
    } else if (a1 == 0x7eac8271) {
        *(uint8_t *)&g_146d318a4 = 0;
    }
    return;
}

void sub_142a1f2f0(uint64_t a1, uint64_t a2)
{
    struct s_142a1f2f0_35 *v1;
    uint32_t v2, v4, v5, v8, v9, v12, v14, v15, v16, v19, v23, v25, v26, v27, v30, v31, v32, v33, v34,
        v36, v37, v38, v41, v43, v44, v45, v46, v48, v52, v53, v56, v58, v59, v60, v63, v65, v66, v69,
        v70, v71, v72, v73, v74, v75, v81, v82, v83, v86, v91, v92, v94, v95, v96, v98, v99, v100, v103,
        v105, v106, v107, v108, v109, v111, v112, v115, v117, v118, v119, v121, v122, v125;
    void *v3, *v10, *v13, *v18, *v20, *v24, *v28, *v35, *v39, *v42, *v47, *v54, *v57, *v64, *v67, *v79,
        *v97, *v101, *v104, *v110, *v113, *v116, *v120;
    uint128_t v6, v7, v11, v29, v40, v50, v51, v55, v68, v80, v90, v102, v114;
    uint64_t v17, v22, v49, v61, v76, v77, v78, v84, v85, v87, v88, v89, v93, v123, v124;
    struct s_142a1f2f0_36 *v21;
    struct s_142a1f2f0_38 *v62;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];

    if ((uint32_t)a1 == (uint32_t)a2) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147bc5d30;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147bc5d38;
    v4 = v2 - 1;
    v5 = (uint32_t)a1 >> 7;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = v3 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != (uint32_t)a1) goto continue_142a1f3ba;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v3 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = (void *)(v17 + 28);
                v19 = *(uint32_u *)v18;
                if (__builtin_expect(!!(v19 == 0), 0)) {
                    return;
                }
                v20 = (void *)(v17 + 32);
                v21 = *(ptr_u *)v20;
                v22 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
                for (;;) {
                    if (v21->f0x0_32 == (uint32_t)a2) break;
                    if (__builtin_expect(!!(v22 == 12), 0)) {
                        return;
                    }
                    v21 = (void *)v21 + 12;
                    v22 = v22 - 12;
                }
                if (v21->f0x8_32 != *(uint32_u *)(v1->f0x8_64 + 840)) {
                    return;
                }
                v23 = *(uint32_u *)&g_147bc5d00;
                if (v23 != 0) {
                    v24 = *(ptr_u *)&g_147bc5d08;
                    v25 = v23 - 1;
                    v26 = v5;
                    for (;;) {
                        v27 = v26 & v25;
                        v28 = v24 + (uint64_t)v27 * 144;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v7));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(v28 + ((uint64_t)v32 << 3) + 16) == (uint32_t)a1) {
                                    if ((v32 | (v27 << 4)) != -1) goto L_142a1f531;
                                    goto break_142a1f4b2;
                                }
                                v33 = (v31 - 1) & v31;
                                v31 = v33;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                        v26 = v27 + 1;
                    }
                }
            break_142a1f4b2:
                v34 = *(uint32_u *)&g_147bc5d10;
                if (v34 != 0) {
                    v35 = *(ptr_u *)&g_147bc5d18;
                    v36 = v34 - 1;
                    v37 = v5;
                    for (;;) {
                        v38 = v37 & v36;
                        v39 = v35 + (uint64_t)v38 * 400;
                        v40 = *(uint128_t *)v39;
                        v41 = movemask8x16(v_eq8x16(v40, v7));
                        if (v41 != 0) {
                            v42 = v39 + 16;
                            v43 = (uint16_t)v41;
                            do {
                                v44 = ctz32(v43);
                                if (*(uint32_u *)(v42 + (uint64_t)v44 * 24) == (uint32_t)a1) {
                                    if ((v44 | (v38 << 4)) == -1) goto L_b72;
                                    goto L_142a1f531;
                                }
                                v45 = (v43 - 1) & v43;
                                v43 = v45;
                            } while (v43 != 0);
                        }
                        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) goto L_b72;
                        v37 = v38 + 1;
                    }
                L_142a1f531:
                    v46 = *(uint32_u *)&g_147bc5d50;
                    if (v46 != 0) {
                        v47 = *(ptr_u *)&g_147bc5d58;
                        v48 = v46 - 1;
                        v49 = (uint32_t)a2 >> 7;
                        v50 = (uint8_t)a2 & 0x7f;
                        v51 = v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v52 = v49;
                        for (;;) {
                            v53 = v52 & v48;
                            v54 = v47 + (uint64_t)v53 * 528;
                            v55 = *(uint128_t *)v54;
                            v56 = movemask8x16(v_eq8x16(v55, v51));
                            if (v56 != 0) {
                                v57 = v54 + 16;
                                v58 = (uint16_t)v56;
                                do {
                                    v59 = ctz32(v58);
                                    if (*(uint32_u *)(v57 + (v59 << 5)) != (uint32_t)a2) goto continue_142a1f59d;
                                    v60 = (v53 << 4) | v59;
                                    if (v60 == -1) goto L_b72;
                                    v61 = ((v59 & 0xf) << 5) + ((uint64_t)v47 + (uint64_t)(v60 >> 4) * 528);
                                    v62 = (struct s_142a1f2f0_38 *)(v61 + 32);
                                    v63 = v62->f0x0_32;
                                    if (v63 != 0) {
                                        v64 = *(ptr_u *)(v61 + 40);
                                        v65 = v63 - 1;
                                        for (;;) {
                                            v66 = v5 & v65;
                                            v67 = v64 + (uint64_t)v66 * 80;
                                            v68 = *(uint128_t *)v67;
                                            v69 = movemask8x16(v_eq8x16(v68, v7));
                                            if (__builtin_expect(!!(v69 != 0), 0)) {
                                                v70 = (uint16_t)v69;
                                                do {
                                                    v71 = ctz32(v70);
                                                    if (*(uint32_u *)(v67 + ((uint64_t)v71 << 2) + 16) != (uint32_t)a1) goto continue_142a1f629;
                                                    v72 = (v66 << 4) | v71;
                                                    if (v72 == -1) goto break_b71;
                                                    v73 = v72 >> 4;
                                                    local_68 = v49;
                                                    local_6c = a2;
                                                    local_80 = (uint64_t)v62;
                                                    v74 = v73;
                                                    v75 = v71 & 0xf;
                                                    v76 = v63;
                                                    for (;;) {
                                                        v77 = v73;
                                                        v78 = v77 * 80;
                                                        v79 = v64 + v78;
                                                        v80 = *(uint128_t *)v79;
                                                        v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                                        v82 = v81 == 0 ? 16 : ctz32(v81);
                                                        if (v73 != v74) {
                                                            local_78 = (uint64_t)v64;
                                                            if (v82 == 0) {
                                                                v64 = (void *)local_78;
                                                                v62 = (struct s_142a1f2f0_38 *)local_80;
                                                                break;
                                                            }
                                                            v83 = v76 + 0x1ffffff;
                                                            v84 = 0;
                                                            for (;;) {
                                                                v85 = (uint64_t)v79 + (v84 << 2) + 16;
                                                                v86 = (*(uint32_u *)v85 >> 7) & v83;
                                                                if ((v74 < v86 ? (uint32_t)v76 : 0) + (v74 - v86) <= (v73 < v86 ? (uint32_t)v76 : 0) + (v73 - v86)) break;
                                                                v84 = v84 + 1;
                                                                if (__builtin_expect(!!(v82 == v84), 0)) {
                                                                    v87 = v82;
                                                                    v62 = (struct s_142a1f2f0_38 *)local_80;
                                                                    v64 = (void *)local_78;
                                                                    goto L_b67;
                                                                }
                                                            }
                                                            v88 = v75;
                                                            v62 = (struct s_142a1f2f0_38 *)local_80;
                                                            v89 = local_78 + (uint64_t)v74 * 80;
                                                            *(uint8_t *)(v88 + v89) = *(uint8_t *)(v79 + v84);
                                                            *(uint32_u *)(v89 + (v88 << 2) + 16) = *(uint32_u *)v85;
                                                            v64 = (void *)v62->f0x8_64;
                                                            v79 = v64 + v78;
                                                            v90 = *(uint128_t *)v79;
                                                            v91 = movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0));
                                                            v87 = v91 == 0 ? 16 : ctz32(v91);
                                                        } else {
                                                            v87 = v82;
                                                            v84 = v75;
                                                        }
                                                        v92 = v87 - 1;
                                                        if (v92 != (uint32_t)v84) {
                                                            v93 = (uint32_t)v84;
                                                            *(uint8_t *)(v79 + v93) = *(uint8_t *)(v79 + v92);
                                                            *(uint32_u *)(v79 + (v93 << 2) + 16) = *(uint32_u *)(v79 + ((uint64_t)v92 << 2) + 16);
                                                            v64 = (void *)v62->f0x8_64;
                                                            v74 = v77;
                                                            v75 = v92;
                                                        } else {
                                                            v74 = v77;
                                                            v75 = v84;
                                                        }
                                                    L_b67:
                                                        if ((uint32_t)v87 != 16) break;
                                                        v94 = v62->f0x0_32;
                                                        v73 = (v73 + 1) & (v94 - 1);
                                                        v76 = v94;
                                                    }
                                                    a2 = local_6c;
                                                    v49 = local_68;
                                                    *(uint8_t *)(v64 + (uint64_t)v74 * 80 + v75) = 128;
                                                    v62->f0x4_32 = v62->f0x4_32 - 1;
                                                    goto break_b71;
                                                continue_142a1f629:
                                                    v95 = (v70 - 1) & v70;
                                                    v70 = v95;
                                                } while (v70 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) break;
                                            v5 = v66 + 1;
                                        }
                                    }
                                break_b71:
                                    if (v62->f0x4_32 != 0) goto L_b72;
                                    v96 = *(uint32_u *)&g_147bc5d50;
                                    if (v96 != 0) {
                                        v97 = *(ptr_u *)&g_147bc5d58;
                                        v98 = v96 - 1;
                                        v99 = v49;
                                        for (;;) {
                                            v100 = v99 & v98;
                                            v101 = v97 + (uint64_t)v100 * 528;
                                            v102 = *(uint128_t *)v101;
                                            v103 = movemask8x16(v_eq8x16(v102, v51));
                                            if (v103 != 0) {
                                                v104 = v101 + 16;
                                                v105 = (uint16_t)v103;
                                                do {
                                                    v106 = ctz32(v105);
                                                    if (*(uint32_u *)(v104 + (v106 << 5)) != (uint32_t)a2) goto continue_142a1f862;
                                                    v107 = v106 | (v100 << 4);
                                                    if (v107 == -1) goto break_b86;
                                                    sub_1429d41a0(v107);
                                                    a2 = (uint32_t)a2;
                                                    goto break_b86;
                                                continue_142a1f862:
                                                    v108 = (v105 - 1) & v105;
                                                    v105 = v108;
                                                } while (v105 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) break;
                                            v99 = v100 + 1;
                                        }
                                    }
                                break_b86:
                                    v109 = *(uint32_u *)&g_147bc5d40;
                                    if (v109 == 0) goto L_b72;
                                    v110 = *(ptr_u *)&g_147bc5d48;
                                    v111 = v109 - 1;
                                    for (;;) {
                                        v112 = (uint32_t)v49 & v111;
                                        v113 = v110 + (uint64_t)v112 * 272;
                                        v114 = *(uint128_t *)v113;
                                        v115 = movemask8x16(v_eq8x16(v114, v51));
                                        if (v115 != 0) {
                                            v116 = v113 + 16;
                                            v117 = (uint16_t)v115;
                                            do {
                                                v118 = ctz32(v117);
                                                if (*(uint32_u *)(v116 + (v118 << 4)) != (uint32_t)a2) goto continue_142a1f8e1;
                                                v119 = (v112 << 4) | v118;
                                                if (v119 == -1) goto L_b72;
                                                v120 = v110 + (uint64_t)(v119 >> 4) * 272 + ((v118 & 0xf) << 4) + 20;
                                                sub_140644b10(local_60, 2);
                                                sub_1429d43d0(v120, 1);
                                                sub_1429d4380(v21->f0x0_32);
                                                sub_140644920(local_60);
                                                goto L_b72;
                                            continue_142a1f8e1:
                                                v121 = (v117 - 1) & v117;
                                                v117 = v121;
                                            } while (v117 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0)) != 0) goto L_b72;
                                        v49 = v112 + 1;
                                    }
                                continue_142a1f59d:
                                    v122 = (v58 - 1) & v58;
                                    v58 = v122;
                                } while (v58 != 0);
                            }
                            if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                            v52 = v53 + 1;
                        }
                    }
                }
            L_b72:
                v123 = *(uint32_u *)v18 - 1;
                v124 = v123 * 12 + *(uint64_u *)v20;
                if (v124 != (uint64_t)v21) {
                    v21->f0x8_32 = *(uint32_u *)(v124 + 8);
                    v21->f0x0_64 = *(uint64_u *)v124;
                    v123 = *(uint32_u *)v18 - 1;
                }
                *(uint32_u *)v18 = v123;
                return;
            continue_142a1f3ba:
                v125 = (v14 - 1) & v14;
                v14 = v125;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_142a1f960(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v34, v35, v38, v39, v40, v41, v43, v44, v46, v47, v48, v49, v50, v51, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v64, v70, v82, v86, v94;
    struct s_142a1f960_35 *v3;
    struct s_142a1f960_37 *v4;
    uint8_t v5, v80;
    void *v6, *v10, *v16, *v19, *v42, *v45, *v62, *v63, *v65, *v66, *v67, *v71, *v75, *v76, *v77, *v79,
        *v81, *v84, *v87, *v90, *v95;
    uint128_t v7, v17, v72, v88;
    struct s_142a1f960_34 *v8;
    uint32_t v9, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31,
        v32, v33, v36, v37, v52, v68, v69, v73, v74, v78, v83, v85, v89, v91, v92, v93, v96, v97, v98;
    struct s_142a1f960_42 *v25;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_74[12];

    v1 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            return;
        }
    }
    v4 = (struct s_142a1f960_37 *)v3->f0x8_64;
    *(uint64_u *)&local_d8[32] = a3;
    *(uint64_u *)&local_d8[40] = a2;
    local_e0 = (uint64_t)v3;
    v5 = (uint8_t)a1 & 0x7f;
    *(uint32_u *)&local_d8[12] = (v1 & 0xffffffffffffff00) | v5;
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint32_u *)&local_d8[16] = v4->f0x348_32;
    local_e8 = a1 >> 7;
    v8 = *(ptr_u *)v6;
    *(uint32_u *)&local_d8[20] = a1;
    *(ptr_u *)&local_d8[56] = (void *)v8 + 5232;
    for (;;) {
        v9 = *(uint32_u *)&g_147bc5d40;
        v10 = *(ptr_u *)&g_147bc5d48;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v11 = 0;
            v12 = 0;
        } else {
            v13 = v9 - 1;
            v14 = local_e8;
            for (;;) {
                v15 = v14 & v13;
                v16 = v10 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v7));
                if (v18 != 0) {
                    v19 = v16 + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v19 + (v21 << 4)) != (uint32_t)v1) goto continue_142a1fad0;
                        v22 = v9 << 4;
                        v23 = v21 | (v15 << 4);
                        if (v23 == v22) {
                            v24 = v22;
                            v25 = (struct s_142a1f960_42 *)local_e0;
                            goto break_b45;
                        }
                        v25 = (struct s_142a1f960_42 *)local_e0;
                        v26 = v23;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) {
                                v24 = v26;
                                goto break_b45;
                            }
                            v27 = v26 + 1;
                            v26 = v27;
                        } while (v22 != v26);
                        v24 = v22;
                        goto break_b45;
                    continue_142a1fad0:
                        v28 = (v20 - 1) & v20;
                        v20 = v28;
                    } while (v20 != 0);
                }
                v29 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                if (v29 != 0) break;
                v14 = v15 + 1;
            }
            v30 = *(uint32_u *)&g_147bc5d44;
            if (__builtin_expect(!!(v30 != v9 * 1392 / 100), 0)) {
                v31 = ctz32(v29);
                v32 = v9 << 4;
                v33 = (v15 << 4) | v31;
                *(uint8_t *)(v16 + v31) = *(uint32_u *)&local_d8[12];
                *(uint32_u *)&g_147bc5d44 = v30 + 1;
                if (v33 != v32) {
                    v34 = *(uint64_u *)&local_d8[40];
                    v35 = *(uint64_u *)&local_d8[32];
                    v36 = v33;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) {
                            v24 = v36;
                            goto L_b63;
                        }
                        v37 = v36 + 1;
                        v36 = v37;
                    } while (v32 != v36);
                    v24 = v32;
                } else {
                    v24 = v32;
                    v35 = *(uint64_u *)&local_d8[32];
                    v34 = *(uint64_u *)&local_d8[40];
                }
            L_b63:
                v38 = ((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + (uint64_t)v10);
                *(uint32_u *)(v38 + 16) = v1;
                local_90 = v35;
                v39 = *(uint64_u *)&g_14abce178;
                if (__builtin_expect(!!(((v39 + 0x1fffff >= v35) & (v39 <= v35)) == 1), 1)) {
                    v40 = *(uint64_u *)&g_14abce1e8;
                    v41 = (uint64_t)&local_90 - v40;
                    if (__builtin_expect(!!(((v41 > 0xffffff) | ((uint64_t)&local_90 < v40)) == 0), 1)) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v41 >> 9)) = 1;
                        v39 = *(uint64_u *)&g_14abce178;
                    }
                }
                v42 = (void *)(v38 + 20);
                local_98 = v34;
                if (__builtin_expect(!!(((v39 + 0x1fffff >= v34) & (v39 <= v34)) == 1), 1)) {
                    v43 = *(uint64_u *)&g_14abce1e8;
                    v44 = (uint64_t)&local_98 - v43;
                    if (((v44 > 0xffffff) | ((uint64_t)&local_98 < v43)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v44 >> 9)) = 1;
                        v34 = local_98;
                        v39 = *(uint64_u *)&g_14abce178;
                    }
                }
                *(uint32_u *)v42 = *(uint32_u *)&local_d8[16];
                v45 = (void *)(v38 + 24);
                *(uint64_u *)local_d8 = v34;
                if (__builtin_expect(!!(v39 <= v34 && v39 + 0x1fffff >= v34), 0)) {
                    v46 = *(uint64_u *)&g_14abce1e8;
                    v47 = (uint64_t)local_d8 - v46;
                    if (__builtin_expect(!!(((v47 > 0xffffff) | ((uint64_t)local_d8 < v46)) == 0), 0)) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v47 >> 9)) = 1;
                        v34 = *(uint64_u *)local_d8;
                    }
                }
                sub_14196f390(v45, v34);
                v48 = local_90;
                v49 = *(uint64_u *)&g_14abce178;
                *(uint64_u *)local_88 = v48;
                if (__builtin_expect(!!(v49 <= v48 && v49 + 0x1fffff >= v48), 1)) {
                    v50 = *(uint64_u *)&g_14abce1e8;
                    v51 = (uint64_t)local_88 - v50;
                    if (__builtin_expect(!!(((v51 > 0xffffff) | ((uint64_t)local_88 < v50)) == 0), 0)) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v51 >> 9)) = 1;
                        v48 = *(uint64_u *)local_88;
                    }
                }
                sub_14196f390(v38 + 28, v48);
                v25 = (struct s_142a1f960_42 *)local_e0;
                break;
            }
            v11 = v30;
            v12 = v9;
        }
        v52 = v11 << 1;
        *(ptr_u *)&local_d8[48] = v10;
        v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
        v54 = (v53 >> 1) | v53;
        v55 = (v54 >> 2) | v54;
        v56 = (v55 >> 4) | v55;
        v57 = (v56 >> 8) | v56;
        v58 = ((v57 >> 16) | v57) + 1;
        v59 = (v58 >> 4) * 272;
        v60 = sub_144d9c140(16, v59);
        *(uint64_u *)&g_147bc5d48 = v60;
        *(uint32_u *)&g_147bc5d40 = (uint32_t)(v58 >> 4);
        v61 = 0;
        do {
            *(uint64_u *)(v60 + v61) = 0x8080808080808080;
            *(uint64_u *)((void *)(v60 + v61) + 8) = 0x8080808080808080;
            v61 = v61 + 272;
        } while (v59 != v61);
        if (v12 != 0) {
            v62 = *(ptr_u *)&local_d8[48];
            *(ptr_u *)&local_88[8] = v62 + (uint64_t)v12 * 272;
            do {
                v63 = v62 + 16;
                v64 = 0;
                do {
                    v65 = v62 + v64;
                    if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b30;
                    v66 = *(ptr_u *)&g_147bc5d48;
                    v67 = v63 + (v64 << 4);
                    v68 = *(uint32_u *)v67;
                    v69 = *(uint32_u *)&g_147bc5d40 - 1;
                    v70 = (v68 >> 7) & v69;
                    for (;;) {
                        v71 = v66 + v70 * 272;
                        v72 = *(uint128_t *)v71;
                        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                        if (v73 != 0) break;
                        v70 = ((uint32_t)v70 + 1) & v69;
                    }
                    v74 = ctz32(v73);
                    *(uint8_t *)(v71 + v74) = (uint8_t)v68 & 0x7f;
                    v75 = v71 + (v74 << 4);
                    *(uint32_u *)(v75 + 16) = *(uint32_u *)v67;
                    *(uint64_u *)(v75 + 20) = *(uint64_u *)(v67 + 4);
                    v76 = v67 + 8;
                    *(uint32_u *)v76 = 0;
                    v77 = v67 + 12;
                    *(uint32_u *)(v75 + 28) = *(uint32_u *)v77;
                    *(uint32_u *)v77 = 0;
                    *(uint8_t *)v65 = 128;
                    v78 = *(uint32_u *)v76;
                    if (v78 == 0) goto continue_b30;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v79 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v8->f0x1458_32 << 3)) + 136);
                    sub_140004b40(v79);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v80 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_d8[24] = *(uint64_u *)*(uint64_u *)&local_d8[56];
                        if (v80 == 0) {
                            sub_1455db994();
                        }
                        v81 = *(ptr_u *)&local_d8[24];
                    } else {
                        v81 = *(ptr_u *)*(uint64_u *)&local_d8[56];
                    }
                    sub_140c18c80(v81 + 5512, v78, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)(int32_t)v8->f0x1458_32 << 3)) + 129) & 1);
                    sub_144d9dab0(v79);
                    *(uint32_u *)v76 = 0;
                continue_b30:
                    v64 = v64 + 1;
                } while (v64 != 16);
                v62 = v62 + 272;
            } while ((uint64_t)v62 != *(uint64_u *)&local_88[8]);
        }
        v82 = *(uint64_u *)&local_d8[48];
        v1 = *(uint32_u *)&local_d8[20];
        if (v82 != 0) {
            sub_144d9c130(v82);
        }
    }
break_b45:
    v83 = *(uint32_u *)&g_147bc5d50;
    if (v83 == 0) {
        return;
    }
    v84 = *(ptr_u *)&g_147bc5d58;
    v85 = v83 - 1;
    for (;;) {
        v86 = (uint32_t)local_e8 & v85;
        local_e8 = v86;
        v87 = v84 + v86 * 528;
        v88 = *(uint128_t *)v87;
        v89 = movemask8x16(v_eq8x16(v88, v7));
        if (v89 != 0) {
            v90 = v87 + 16;
            v91 = (uint16_t)v89;
            do {
                v92 = ctz32(v91);
                if (*(uint32_u *)(v90 + (v92 << 5)) != (uint32_t)v1) goto continue_142a1fe27;
                v93 = ((uint32_t)local_e8 << 4) | v92;
                if (v93 == -1) {
                    return;
                }
                v94 = (v92 & 0xf) << 5;
                v95 = v84 + (uint64_t)(v93 >> 4) * 528;
                sub_140644b10(local_d8, 2);
                v96 = *(uint32_u *)(v95 + v94 + 24);
                v97 = *(uint32_u *)(v25->f0x8_64 + 840);
                *(uint32_u *)local_74 = v1;
                *(uint32_u *)&local_74[4] = v96;
                *(uint32_u *)&local_74[8] = v97;
                sub_142a1ef10(v10 + (uint64_t)(v24 >> 4) * 272 + ((v24 & 0xf) << 4) + 20, 1, local_74);
                sub_142a1f2a0((uint32_t)v1);
                sub_140644920(local_d8);
                return;
            continue_142a1fe27:
                v98 = (v91 - 1) & v91;
                v91 = v98;
            } while (v91 != 0);
        }
        if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) break;
        local_e8 = (uint32_t)local_e8 + 1;
    }
    return;
}

void sub_142a20110(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v18, v20, v21, v22, v23, v24;
    void *v2, *v9, *v12, *v16, *v19;
    uint128_t v5, v6, v10, v17;

    v1 = *(uint32_u *)&g_147bc5d40;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bc5d48;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != a1) goto continue_142a20177;
                if ((v14 | (v8 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v15 = v4 & v3;
                    v16 = v2 + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v6));
                    if (v18 != 0) {
                        v19 = v16 + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v19 + (v21 << 4)) != a1) goto continue_142a201d1;
                            v22 = v21 | (v15 << 4);
                            if (v22 == -1) {
                                return;
                            }
                            sub_1429d3680(v22); return;
                        continue_142a201d1:
                            v23 = (v20 - 1) & v20;
                            v20 = v23;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        return;
                    }
                    v4 = v15 + 1;
                }
            continue_142a20177:
                v24 = (v13 - 1) & v13;
                v13 = v24;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_142a20210(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15, v16, v18, v20, v22, v23, v25, v26, v29, v30, v31,
        v35, v36, v37, v38, v41, v43, v44, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v62, v76, v79, v82, v87, v88, v91, v103, v109, v110, v111, v112, v113, v115, v120, v124,
        v144, v145, v146, v147, v149, v151, v153, v154, v157, v159, v160, v161, v165, v168, v170, v171,
        v172, v174, v175, v178, v180, v181, v182, v185, v188, v192, v194, v197, v198, v201, v202;
    uint64_t v2, v32, v50, v51, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v80, v84,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v105, v106, v107, v108, v116, v117, v121,
        v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v148, v162, v189, v190, v191, v195, v196, v199;
    void *v3, *v8, *v11, *v19, *v27, *v33, *v39, *v42, *v74, *v75, *v77, *v78, *v85, *v86, *v89, *v90,
        *v101, *v104, *v114, *v118, *v122, *v123, *v126, *v150, *v155, *v158, *v163, *v164, *v167, *v169,
        *v176, *v179, *v184, *v187;
    uint128_t v5, v9, v24, v28, v40, v81, v119, v152, v156, v173, v177;
    struct s_142a20210_35 *v17;
    uint8_t v21, v186;
    bool v34, v183, v200;
    uint16_t v83;
    struct s_142a20210_37 *v166;
    int32_t v193;
    uint32_t local_154;
    uint8_t local_150[48];
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[80];
    uint8_t local_c8[8];
    uint8_t local_c0[17];
    uint8_t local_a8[12];
    uint8_t local_9c[12];
    uint8_t local_90[12];
    uint8_t local_84[12];

    v1 = *(uint32_u *)&g_147bc5d50;
    v2 = a2;
    local_120 = a2;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_147bc5d58;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (v13 << 5)) == a2) {
                        if ((v13 | (v7 << 4)) == -1) goto break_b9;
                        v14 = 0;
                        *(uint32_u *)a1 = v14;
                        return;
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    if (a3 == 0) {
        v16 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v16 = *(uint32_u *)(v17->f0x8_64 + 840);
        }
    }
    v18 = *(uint32_u *)&g_147bc5d20;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = *(ptr_u *)&g_147bc5d28;
        v20 = v18 - 1;
        v21 = (uint8_t)a2 & 0x7f;
        v22 = (v2 & 0xffffffffffffff00) | v21;
        v23 = a2 >> 7;
        v24 = v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v25 = v23;
        for (;;) {
            v26 = v25 & v20;
            v27 = v19 + (uint64_t)v26 * 144;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v24));
            if (v29 != 0) {
                v30 = (uint16_t)v29;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != a2) goto continue_142a2037d;
                    if ((v31 | (v26 << 4)) == -1) goto break_b23;
                    local_154 = v16;
                    v32 = *(uint32_u *)&g_147bc5d10;
                    *(uint32_u *)&local_150[32] = v23;
                    *(uint32_u *)&local_150[28] = v22;
                    *(ptr_u *)&local_150[16] = a1;
                    *(uint32_u *)&local_150[36] = a2;
                    for (;;) {
                        v33 = *(ptr_u *)&g_147bc5d18;
                        v34 = (uint32_t)v32 == 0;
                        if (__builtin_expect(!!(v34), 0)) {
                            v35 = 0;
                        } else {
                            v36 = v32 - 1;
                            v37 = *(uint32_u *)&local_150[32];
                            for (;;) {
                                v38 = v37 & v36;
                                v39 = v33 + (uint64_t)v38 * 400;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_eq8x16(v40, v24));
                                if (__builtin_expect(!!(v41 != 0), 1)) {
                                    v42 = v39 + 16;
                                    v43 = (uint16_t)v41;
                                    do {
                                        v44 = ctz32(v43);
                                        if (*(uint32_u *)(v42 + (uint64_t)v44 * 24) != (uint32_t)v2) goto continue_142a20767;
                                        v45 = (uint32_t)v32 << 4;
                                        v46 = v44 | (v38 << 4);
                                        if (v46 == v45) {
                                            v47 = v45;
                                        } else {
                                            v48 = v46;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v48 >> 4) * 400 + (v48 & 0xf)))) {
                                                    v47 = v48;
                                                    goto L_b145;
                                                }
                                                v49 = v48 + 1;
                                                v48 = v49;
                                            } while (v45 != v48);
                                            v47 = v45;
                                        }
                                    L_b145:
                                        v50 = v47 >> 4;
                                        v51 = v47 & 0xf;
                                        goto break_b146;
                                    continue_142a20767:
                                        v52 = (v43 - 1) & v43;
                                        v43 = v52;
                                    } while (v43 != 0);
                                }
                                v53 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                if (v53 != 0) break;
                                v37 = v38 + 1;
                            }
                            v54 = *(uint32_u *)&g_147bc5d14;
                            if (__builtin_expect(!!(v54 != (uint32_t)v32 * 1392 / 100), 0)) {
                                v55 = ctz32(v53);
                                v56 = (uint32_t)v32 << 4;
                                v57 = (v38 << 4) | v55;
                                *(uint8_t *)(v39 + v55) = *(uint32_u *)&local_150[28];
                                *(uint32_u *)&g_147bc5d14 = v54 + 1;
                                if (v57 == v56) {
                                    v58 = v56;
                                } else {
                                    v59 = v57;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v59 >> 4) * 400 + (v59 & 0xf)))) {
                                            v58 = v59;
                                            goto L_b156;
                                        }
                                        v60 = v59 + 1;
                                        v59 = v60;
                                    } while (v56 != v59);
                                    v58 = v56;
                                }
                            L_b156:
                                v50 = v58 >> 4;
                                v51 = v58 & 0xf;
                                v61 = v50 * 400 + (uint64_t)v33 + v51 * 24;
                                *(uint32_u *)(v61 + 16) = v2;
                                *(uint128_u *)(v61 + 24) = 0;
                                break;
                            }
                            v35 = v54;
                        }
                        v62 = v35 << 1;
                        v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
                        v64 = (v63 >> 1) | v63;
                        v65 = (v64 >> 2) | v64;
                        v66 = (v65 >> 4) | v65;
                        v67 = (v66 >> 8) | v66;
                        v68 = ((v67 >> 16) | v67) + 1;
                        v69 = v68 >> 4;
                        v70 = v69 * 400;
                        v71 = sub_144d9c140(16, v70);
                        *(uint64_u *)&g_147bc5d18 = v71;
                        *(uint32_u *)&g_147bc5d10 = (uint32_t)(v68 >> 4);
                        v72 = 0;
                        do {
                            *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v71 + v72) + 8) = 0x8080808080808080;
                            v72 = v72 + 400;
                        } while (v70 != v72);
                        *(ptr_u *)&local_118[40] = v33;
                        if (!v34) {
                            *(ptr_u *)&local_118[48] = v33 + (uint64_t)(uint32_t)v32 * 400;
                            do {
                                *(ptr_u *)&local_118[64] = v33;
                                *(ptr_u *)&local_118[56] = v33 + 16;
                                v73 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v33 + v73))) goto continue_b72;
                                    v74 = *(ptr_u *)&local_118[56];
                                    v75 = v74 + v73 * 24;
                                    *(uint64_u *)&local_118[24] = v73;
                                    v76 = *(uint32_u *)v75;
                                    *(uint32_u *)&local_150[40] = ((uint64_t)v76 & 0xffffffffffffff00) | ((uint8_t)v76 & 0x7f);
                                    v77 = v75 + 8;
                                    v78 = v75 + 12;
                                    *(ptr_u *)&local_118[72] = v77;
                                    *(ptr_u *)&local_118[32] = v78;
                                    v79 = (uint32_t)(v69 - 1) & (v76 >> 7);
                                    do {
                                        v80 = *(uint64_u *)&g_147bc5d18 + (uint64_t)v79 * 400;
                                        v81 = *(uint128_t *)v80;
                                        v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                        if (v82 == 0) {
                                            v83 = v82;
                                            goto continue_b134;
                                        }
                                        v84 = ctz32(v82);
                                        *(uint32_u *)&local_150[44] = v82;
                                        v85 = (void *)(v80 + v84 * 24);
                                        *(uint8_t *)(v80 + v84) = *(uint32_u *)&local_150[40];
                                        *(uint32_u *)(v85 + 16) = *(uint32_u *)v75;
                                        v86 = v85 + 24;
                                        *(uint128_u *)v86 = 0;
                                        v87 = *(uint32_u *)v78;
                                        v88 = *(uint32_u *)v77;
                                        if ((((v88 & 0xfffffff) == 0) & (v87 != 0)) != 1) {
                                            *(uint32_u *)v86 = v88;
                                            *(uint32_u *)(v85 + 28) = v87;
                                            *(uint32_u *)v78 = 0;
                                            v73 = *(uint64_u *)&local_118[24];
                                            v89 = v75 + 16;
                                            *(uint64_u *)(v85 + 32) = *(uint64_u *)v89;
                                            v90 = *(ptr_u *)&local_118[72];
                                            *(uint64_u *)v89 = 0;
                                        } else {
                                            if (v87 < 14) {
                                                v91 = 1;
                                            } else {
                                                v92 = mulhi_u64((uint64_t)v87 * 100 + 86, 0x2f149902f149903) - 1;
                                                v93 = (v92 >> 1) | v92;
                                                v94 = (v93 >> 2) | v93;
                                                v95 = (v94 >> 4) | v94;
                                                v96 = (v95 >> 8) | v95;
                                                v97 = (v96 >> 16) | v96;
                                                v91 = (((v97 >> 32) | v97) + 1) >> 4;
                                            }
                                            v98 = v91;
                                            v99 = (v98 << 4) + (v98 << 6);
                                            v100 = sub_144d9c140(16, v99);
                                            v101 = v85 + 32;
                                            *(uint64_u *)v101 = v100;
                                            if (v100 == 0) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v86 = v91;
                                            v102 = 0;
                                            do {
                                                *(uint64_u *)(v100 + v102) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v100 + v102) + 8) = 0x8080808080808080;
                                                v102 = v102 + 80;
                                            } while (v99 != v102);
                                            v103 = *(uint32_u *)v77;
                                            v33 = *(ptr_u *)&local_118[64];
                                            v73 = *(uint64_u *)&local_118[24];
                                            if (v103 != 0) {
                                                v104 = *(ptr_u *)(v75 + 16);
                                                v105 = (uint64_t)v103 * 80 + (uint64_t)v104;
                                                do {
                                                    v106 = 0;
                                                    do {
                                                        v107 = (uint64_t)v104 + v106;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v107)) goto continue_b90;
                                                        v108 = (uint64_t)v104 + (v106 << 2) + 16;
                                                        v109 = *(uint32_u *)v108;
                                                        v110 = *(uint32_u *)v86 - 1;
                                                        v111 = ((v109 >> 16) ^ v109) * 0x85ebca6b;
                                                        v112 = ((v111 >> 13) ^ v111) * 0xc2b2ae35;
                                                        v113 = (v112 >> 16) ^ v112;
                                                        v114 = *(ptr_u *)v101;
                                                        v115 = (v113 >> 7) & v110;
                                                        v116 = v115 * 80;
                                                        v117 = v115;
                                                        for (;;) {
                                                            v118 = v114 + v116;
                                                            v119 = *(uint128_t *)v118;
                                                            v120 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                                                            if (v120 != 0) break;
                                                            v117 = ((uint32_t)v117 + 1) & v110;
                                                            v116 = v117 * 80;
                                                        }
                                                        v121 = ctz32(v120);
                                                        *(uint8_t *)(v118 + v121) = (uint8_t)v113 & 0x7f;
                                                        *(uint32_u *)(v118 + (v121 << 2) + 16) = *(uint32_u *)v108;
                                                        *(uint8_t *)v107 = 128;
                                                    continue_b90:
                                                        v106 = v106 + 1;
                                                    } while (v106 != 16);
                                                    v104 = v104 + 80;
                                                } while ((uint64_t)v104 != v105);
                                            }
                                            v90 = *(ptr_u *)&local_118[32];
                                            *(uint32_u *)(v85 + 28) = *(uint32_u *)v90;
                                        }
                                        *(uint32_u *)v90 = 0;
                                        *(uint8_t *)(v33 + v73) = 128;
                                        v122 = v75 + 16;
                                        v123 = *(ptr_u *)v122;
                                        v124 = *(uint32_u *)v77;
                                        if (v124 != 0) {
                                            v125 = ((uint64_t)v124 << 4) + ((uint64_t)v124 << 6);
                                            v126 = NULL;
                                            for (;;) {
                                                v127 = (uint64_t)v123 + (uint64_t)v126;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                                    *(uint8_t *)v127 = 128;
                                                }
                                                v128 = v127 + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                    *(uint8_t *)v128 = 128;
                                                }
                                                v129 = v127 + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                    *(uint8_t *)v129 = 128;
                                                }
                                                v130 = v127 + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                    *(uint8_t *)v130 = 128;
                                                }
                                                v131 = v127 + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                    *(uint8_t *)v131 = 128;
                                                }
                                                v132 = v127 + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                    *(uint8_t *)v132 = 128;
                                                }
                                                v133 = v127 + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                    *(uint8_t *)v133 = 128;
                                                }
                                                v134 = v127 + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                    *(uint8_t *)v134 = 128;
                                                }
                                                v135 = v127 + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                    *(uint8_t *)v135 = 128;
                                                }
                                                v136 = v127 + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                    *(uint8_t *)v136 = 128;
                                                }
                                                v137 = v127 + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                    *(uint8_t *)v137 = 128;
                                                }
                                                v138 = v127 + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                    *(uint8_t *)v138 = 128;
                                                }
                                                v139 = v127 + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                    *(uint8_t *)v139 = 128;
                                                }
                                                v140 = v127 + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                    *(uint8_t *)v140 = 128;
                                                }
                                                v141 = v127 + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                    *(uint8_t *)v141 = 128;
                                                }
                                                v142 = v127 + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                    *(uint8_t *)v142 = 128;
                                                }
                                                v126 = v126 + 80;
                                                if (v125 == (uint64_t)v126) break;
                                            }
                                            v123 = *(ptr_u *)v122;
                                        }
                                        *(uint32_u *)*(uint64_u *)&local_118[32] = 0;
                                        if (v123 != NULL) {
                                            sub_144d9c130(v123);
                                        }
                                        *(uint32_u *)v77 = 0;
                                        *(uint64_u *)v122 = 0;
                                        v69 = *(uint32_u *)&g_147bc5d10;
                                        v83 = *(uint32_u *)&local_150[44];
                                    continue_b134:
                                        v79 = (v79 + 1) & (uint32_t)(v69 - 1);
                                    } while (v83 == 0);
                                continue_b72:
                                    v73 = v73 + 1;
                                } while (v73 != 16);
                                v33 = v33 + 400;
                            } while ((uint64_t)v33 != *(uint64_u *)&local_118[48]);
                        }
                        v143 = *(uint64_u *)&local_118[40];
                        a1 = *(ptr_u *)&local_150[16];
                        v2 = *(uint32_u *)&local_150[36];
                        if (v143 == 0) {
                            v32 = (uint32_t)v69;
                        } else {
                            sub_144d9c130(v143);
                            v32 = *(uint32_u *)&g_147bc5d10;
                        }
                    }
                break_b146:
                    v144 = local_154;
                    *(uint32_u *)local_c0 = v144;
                    sub_145bf6df0(v33 + v50 * 400 + v51 * 24 + 24, local_118, local_c0);
                    if (*(uint8_t *)&local_118[16] != 1) {
                        v14 = 0;
                        *(uint32_u *)a1 = v14;
                        return;
                    }
                    v145 = *(uint32_u *)&local_118[12];
                    *(uint32_u *)((uint64_t)(v145 >> 4) * 80 + *(uint64_u *)local_118 + ((uint64_t)(v145 & 0xf) << 2) + 16) = v144;
                    v16 = v144;
                    goto L_b25;
                continue_142a2037d:
                    v146 = (v30 - 1) & v30;
                    v30 = v146;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
            v25 = v26 + 1;
        }
    }
break_b23:
    sub_141d12480(&g_147bc5d00, local_118, &local_120);
    if (*(uint8_t *)&local_118[16] != 1) {
        v14 = 0;
        *(uint32_u *)a1 = v14;
        return;
    }
    v147 = *(uint32_u *)&local_118[12];
    v148 = (uint64_t)(v147 >> 4) * 144 + *(uint64_u *)local_118 + ((uint64_t)(v147 & 0xf) << 3);
    *(uint32_u *)(v148 + 16) = a2;
    *(uint32_u *)(v148 + 20) = v16;
L_b25:
    v14 = v2;
    sub_1429d4970((uint32_t)v2, 1);
    v149 = *(uint32_u *)&g_147bc5d30;
    if (v149 == 0) {
        *(uint32_u *)a1 = v14;
        return;
    }
    local_154 = v16;
    v150 = *(ptr_u *)&g_147bc5d38;
    v151 = v149 - 1;
    v152 = (uint8_t)v2 & 0x7f;
    v153 = (uint32_t)v2 >> 7;
    for (;;) {
        v154 = v153 & v151;
        v155 = v150 + (uint64_t)v154 * 400;
        v156 = *(uint128_t *)v155;
        v157 = movemask8x16(v_eq8x16(v156, v_shuffle8x16(v152, v152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v157 != 0) {
            v158 = v155 + 16;
            v159 = (uint16_t)v157;
            do {
                v160 = ctz32(v159);
                if (*(uint32_u *)(v158 + (uint64_t)v160 * 24) != (uint32_t)v2) goto continue_142a20456;
                v161 = (v154 << 4) | v160;
                if (v161 == -1) {
                    *(uint32_u *)a1 = v14;
                    return;
                }
                v162 = v160 & 0xf;
                *(ptr_u *)&local_150[16] = a1;
                v163 = v150 + (uint64_t)(v161 >> 4) * 400;
                sub_140644b10(local_c8, 2);
                v164 = v163 + v162 * 24;
                v165 = *(uint32_u *)(v164 + 28);
                if (v165 != 0) {
                    v166 = *(ptr_u *)(v164 + 32);
                    v167 = (void *)v166 + (uint64_t)v165 * 12;
                    do {
                        v168 = *(uint32_u *)&g_147bc5d40;
                        v169 = *(ptr_u *)&g_147bc5d48;
                        *(uint32_u *)&local_150[8] = v166->f0x8_32;
                        *(uint64_u *)local_150 = v166->f0x0_64;
                        if (v168 == 0) {
                            v170 = 0xffffffff;
                        } else {
                            v171 = *(uint32_u *)local_150;
                            v172 = v168 - 1;
                            v173 = (uint8_t)v171 & 0x7f;
                            v174 = v171 >> 7;
                            for (;;) {
                                v175 = v174 & v172;
                                v176 = v169 + (uint64_t)v175 * 272;
                                v177 = *(uint128_t *)v176;
                                v178 = movemask8x16(v_eq8x16(v177, v_shuffle8x16(v173, v173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v178 != 0) {
                                    v179 = v176 + 16;
                                    v180 = (uint16_t)v178;
                                    do {
                                        v181 = ctz32(v180);
                                        if (*(uint32_u *)(v179 + (v181 << 4)) == v171) {
                                            v170 = v181 | (v175 << 4);
                                            goto break_b45;
                                        }
                                        v182 = (v180 - 1) & v180;
                                        v180 = v182;
                                    } while (v180 != 0);
                                }
                                if (movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0)) != 0) {
                                    v170 = 0xffffffff;
                                    break;
                                }
                                v174 = v175 + 1;
                            }
                        }
                    break_b45:
                        v183 = v170 == -1;
                        v184 = (void *)(v183 ? 0 : (v183 ? 0 : ((v170 & 0xf) << 4) + ((uint64_t)v169 + (uint64_t)(v170 >> 4) * 272) + 16) + 4);
                        sub_142a1e8c0(local_118, local_150);
                        v185 = *(uint32_u *)&local_118[12];
                        v186 = *(uint8_t *)&local_118[16];
                        v187 = *(ptr_u *)local_118;
                        v188 = v185 & 0xf;
                        v189 = v185 >> 4;
                        if (v186 == 1) {
                            v190 = (v188 << 5) + (v189 * 528 + (uint64_t)v187);
                            *(uint32_u *)(v190 + 16) = *(uint32_u *)local_150;
                            *(uint128_u *)(v190 + 32) = 0;
                        }
                        local_11c = v2;
                        v191 = (v188 << 5) + ((uint64_t)v187 + v189 * 528);
                        sub_1406d25e0(v191 + 32, local_c0, &local_11c);
                        if (*(uint8_t *)&local_c0[16] == 1) {
                            v192 = *(uint32_u *)&local_c0[12];
                            *(uint32_u *)((uint64_t)(v192 >> 4) * 80 + *(uint64_u *)local_c0 + ((uint64_t)(v192 & 0xf) << 2) + 16) = v2;
                        }
                        if (v186 == 0) {
                            v193 = *(uint32_u *)&local_150[4];
                            if (*(int32_u *)(v191 + 24) >= v193) goto continue_b53;
                            v194 = v193;
                            v195 = (uint64_t)local_9c;
                            v196 = (uint64_t)local_a8;
                        } else {
                            v194 = *(uint32_u *)&local_150[4];
                            v195 = (uint64_t)local_84;
                            v196 = (uint64_t)local_90;
                        }
                        *(uint32_u *)(v191 + 24) = v194;
                        v197 = local_154;
                        v198 = *(uint32_u *)&local_150[8];
                        v199 = *(uint64_u *)local_150;
                        *(uint64_u *)v195 = v199;
                        v200 = v197 != 0;
                        *(uint32_u *)(v195 + 8) = v198;
                        sub_142a1f2a0(v199);
                        v201 = *(uint32_u *)&local_150[8];
                        *(uint64_u *)v196 = *(uint64_u *)local_150;
                        *(uint32_u *)(v196 + 8) = v201;
                        sub_142a1ef10(v184, v200, v196);
                    continue_b53:
                        v166 = (void *)v166 + 12;
                    } while (v166 != v167);
                }
                sub_140644920(local_c8);
                a1 = *(ptr_u *)&local_150[16];
                *(uint32_u *)a1 = v14;
                return;
            continue_142a20456:
                v202 = (v159 - 1) & v159;
                v159 = v202;
            } while (v159 != 0);
        }
        if (movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0)) != 0) break;
        v153 = v154 + 1;
    }
    *(uint32_u *)a1 = v14;
    return;
}
