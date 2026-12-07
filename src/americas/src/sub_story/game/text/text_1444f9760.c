#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f9760.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_1444bb430.h"
#include "americas/src/sub_story/game/network/network_1444bba80.h"
#include "americas/src/sub_story/game/text/text_1444f14c0.h"
#include "americas/src/sub_story/game/text/text_1444f3170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/audio/audio_14528f2e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1444f9760(void)
{
    return *(uint32_u *)&g_149e24768 + 1 < 101;
}

int32_t sub_1444f9770(struct s_1444f9770_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v6, v7, v14, v15, v18, v21, v22, v25, v27, v28, v29, v31, v33, v35, v37, v39, v40,
        v41, v42, v44, v46, v48, v50, v51, v53, v55, v56, v57, v59, v60, v63, v66, v67, v70, v72, v73,
        v74, v76, v77, v78, v82, v84, v86, v87, v88, v89, v90, v93, v95, v96, v97, v98, v99, v100, v101,
        v102, v104, v105, v106, v107, v108, v110, v111, v112, v115, v131, v135, v139, v140, v146, v148,
        v150, v158, v160, v162;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v12, v13, v16, v17, v30, v34, v36, v43, v47, v52, v61, v62,
        v75, v80, v81, v103, v113, v116, v117, v118, v119, v120, v121, v122, v123, v124, v127, v130, v132,
        v134, v136, v144, v145, v157;
    void *v19, *v23, *v26, *v32, *v38, *v49, *v54, *v64, *v68, *v71, *v85, *v91, *v94, *v109, *v114, *v125,
        *v126, *v128, *v129, *v133, *v137, *v141, *v142, *v143;
    uint128_t v20, v24, v65, v69, v92, v138;
    int32_t v45;
    bool v58, v79, v147, v152, v156, v159, v164, v168;
    uint8_t v83;
    int64_t v149, v151, v153, v154, v155, v161, v163, v165, v166, v167;
    uint8_t local_b8[48];
    uint8_t local_88[8];
    uint8_t local_80[17];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    sub_140004b40(&g_149e24918);
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_149e24918);
        return v2;
    }
    v3 = (uint64_t)v1 << 3;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_b8 - v4;
    v6 = a1->f0x10_32;
    v7 = 0;
    v8 = 0;
    do {
        *(uint64_u *)(v5 + (v8 << 3)) = *(uint64_u *)((void *)a1 + v7 + 40);
        v8 = v8 + 1;
        v7 = v7 + v6;
    } while (v1 != v8);
    sub_1444fa290(v5, v5 + v3, v1);
    v9 = 0;
    v10 = 0;
    do {
        if (v9 == 0) {
            v9 = *(uint64_u *)v5;
        } else {
            v11 = *(uint64_u *)(v5 + v10);
            v12 = ((v9 + 0x651e95c4d06fbfb1) ^ v11) * 0x9ddfea08eb382d69;
            v13 = ((v12 >> 47) ^ (v11 ^ v12)) * 0x9ddfea08eb382d69;
            v9 = ((v13 >> 47) ^ v13) * 0x9ddfea08eb382d69;
        }
        v10 = v10 + 8;
    } while (v3 != v10);
    v14 = *(uint32_u *)&g_149e24908;
    if (v14 != 0) {
        v15 = v14 - 1;
        v16 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
        v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v18 = (v17 >> 33) ^ v17;
        v19 = *(ptr_u *)&g_149e24910;
        v20 = (uint8_t)v18 & 0x7f;
        v21 = v18 >> 7;
        for (;;) {
            v22 = v21 & v15;
            v23 = v19 + (uint64_t)v22 * 272;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = v23 + 16;
                v27 = (uint16_t)v25;
                do {
                    v28 = ctz32(v27);
                    if (*(uint64_u *)(v26 + (v28 << 4)) != v9) goto continue_1444f9903;
                    if ((v28 | (v22 << 4)) == -1) goto break_b19;
                    *(uint64_u *)local_88 = v9;
                    sub_1444f3170(local_80, local_88);
                    v29 = *(uint32_u *)&local_80[12];
                    if (*(uint8_t *)&local_80[16] == 0) {
                        v30 = v29 >> 4;
                        v31 = v29 & 0xf;
                        v32 = *(ptr_u *)local_80;
                    } else {
                        v32 = *(ptr_u *)local_80;
                        v33 = v29 & 0xf;
                        v30 = v29 >> 4;
                        *(uint64_u *)(v32 + v30 * 272 + (v33 << 4) + 16) = v9;
                        v31 = v33;
                    }
                    v34 = (v31 << 4) + (v30 * 272 + (uint64_t)v32) + 24;
                    *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
                    *(uint64_u *)local_88 = v9;
                    sub_1444f3170(local_80, local_88);
                    v35 = *(uint32_u *)&local_80[12];
                    if (*(uint8_t *)&local_80[16] == 0) {
                        v36 = v35 >> 4;
                        v37 = v35 & 0xf;
                        v38 = *(ptr_u *)local_80;
                    } else {
                        v38 = *(ptr_u *)local_80;
                        v39 = v35 & 0xf;
                        v36 = v35 >> 4;
                        *(uint64_u *)(v38 + v36 * 272 + (v39 << 4) + 16) = v9;
                        v37 = v39;
                    }
                    v2 = *(uint32_u *)(v38 + v36 * 272 + (v37 << 4) + 28);
                    sub_144d9dab0(&g_149e24918);
                    return v2;
                continue_1444f9903:
                    v40 = (v27 - 1) & v27;
                    v27 = v40;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b19:
    v41 = *(uint32_u *)&g_149e24904;
    if (v41 == 0) {
        if ((uint8_t)sub_1444f9760() == 0) {
            v2 = 0xffffffff;
            sub_144d9dab0(&g_149e24918);
            return v2;
        }
        v42 = *(uint32_u *)&g_149e24768;
        *(uint32_u *)&g_149e24768 = v42 + 1;
        v43 = v42;
    } else {
        *(uint32_u *)&g_149e24904 = v41 - 1;
        v44 = *(uint32_u *)&g_149e24900;
        v45 = v44 != 99 ? v44 + 1 : 0;
        *(uint32_u *)&g_149e24900 = v45;
        v43 = *(uint32_u *)(g_149e2476c + ((int64_t)v45 << 2));
    }
    if ((uint32_t)v43 == -1) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_149e24918);
        return v2;
    }
    *(uint64_u *)local_88 = v9;
    sub_1444f3170(local_80, local_88);
    v46 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v47 = v46 >> 4;
        v48 = v46 & 0xf;
        v49 = *(ptr_u *)local_80;
    } else {
        v49 = *(ptr_u *)local_80;
        v50 = v46 & 0xf;
        v47 = v46 >> 4;
        *(uint64_u *)(v49 + v47 * 272 + (v50 << 4) + 16) = v9;
        v48 = v50;
    }
    *(uint64_u *)(v49 + v47 * 272 + (v48 << 4) + 24) = 0xffffffff00000001;
    *(uint64_u *)local_88 = v9;
    sub_1444f3170(local_80, local_88);
    v51 = *(uint32_u *)&local_80[12];
    if (*(uint8_t *)&local_80[16] == 0) {
        v52 = v51 >> 4;
        v53 = v51 & 0xf;
        v54 = *(ptr_u *)local_80;
    } else {
        v54 = *(ptr_u *)local_80;
        v55 = v51 & 0xf;
        v52 = v51 >> 4;
        *(uint64_u *)(v54 + v52 * 272 + (v55 << 4) + 16) = v9;
        v53 = v55;
    }
    *(uint64_u *)&local_b8[40] = v43;
    *(uint32_u *)(v54 + v52 * 272 + (v53 << 4) + 28) = v43;
    v56 = *(uint32_u *)&g_149e24bc8;
    for (;;) {
        if ((v56 & 0x10000ff) == 0) {
            v57 = atomic_cas32((uint64_t)&g_149e24bc8, v56, v56 | 0x1000000);
            v58 = v56 == v57;
            if (v56 != v57) {
                v56 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                continue;
            }
            v59 = *(uint32_u *)&g_149e24be0;
            if (v59 != 0) {
                v60 = v59 - 1;
                v61 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
                v62 = ((v61 >> 33) ^ v61) * 0xc4ceb9fe1a85ec53;
                v63 = (v62 >> 33) ^ v62;
                v64 = *(ptr_u *)&g_149e24be8;
                v65 = (uint8_t)v63 & 0x7f;
                v66 = v63 >> 7;
                for (;;) {
                    v67 = v66 & v60;
                    v68 = v64 + (uint64_t)v67 * 272;
                    v69 = *(uint128_t *)v68;
                    v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v70 != 0) {
                        v71 = v68 + 16;
                        v72 = (uint16_t)v70;
                        do {
                            v73 = ctz32(v72);
                            if (*(uint64_u *)(v71 + (v73 << 4)) != v9) goto continue_1444f9c3a;
                            v74 = (v67 << 4) | v73;
                            if (v74 == -1) goto break_b57;
                            v75 = ((v73 & 0xf) << 4) + ((uint64_t)v64 + (uint64_t)(v74 >> 4) * 272) + 28;
                            *(uint32_u *)v75 = *(uint32_u *)v75 + 1;
                            sub_140465670(&g_149e24bc8);
                            v2 = *(uint64_u *)&local_b8[40];
                            sub_144d9dab0(&g_149e24918);
                            return v2;
                        continue_1444f9c3a:
                            v76 = (v72 - 1) & v72;
                            v72 = v76;
                        } while (v72 != 0);
                    }
                    if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                    v66 = v67 + 1;
                }
            }
        break_b57:
            sub_140465670(&g_149e24bc8);
            *(uint64_u *)local_80 = v5;
            *(uint32_u *)local_88 = 0x80000000;
            *(uint32_u *)&local_80[8] = v1;
            *(uint8_t *)(v5 - 16) = 0;
            sub_1402eaeb0(local_88, local_80, 3, (__clobbered_r9 & 0xffffffffffffff00) | 8, __unset(stack_28));
            sub_14528f760(*(uint32_u *)local_88, 0.0);
            v77 = *(uint32_u *)&g_149e24bc8;
            for (;;) {
                if ((v77 & 0x10000ff) == 0) {
                    v78 = atomic_cas32((uint64_t)&g_149e24bc8, v77, v77 | 0x1000000);
                    v79 = v77 == v78;
                    if (v77 != v78) {
                        v77 = v79 ? (uint64_t)v77 : (uint64_t)v78;
                        continue;
                    }
                    *(uint64_u *)&local_b8[8] = v9;
                    v80 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
                    v81 = ((v80 >> 33) ^ v80) * 0xc4ceb9fe1a85ec53;
                    v82 = (v81 >> 33) ^ v81;
                    v83 = (uint8_t)v82 & 0x7f;
                    *(uint64_u *)&local_b8[16] = v82 >> 7;
                    *(uint32_u *)&local_b8[36] = ((uint64_t)v82 & 0xffffffffffffff00) | v83;
                    for (;;) {
                        v84 = *(uint32_u *)&g_149e24be0;
                        v85 = *(ptr_u *)&g_149e24be8;
                        if (v84 == 0) {
                            v86 = 0;
                            v87 = 0;
                        } else {
                            v88 = v84 - 1;
                            v89 = *(uint64_u *)&local_b8[16];
                            for (;;) {
                                v90 = v89 & v88;
                                v91 = v85 + (uint64_t)v90 * 272;
                                v92 = *(uint128_t *)v91;
                                v93 = movemask8x16(v_eq8x16(v92, v_shuffle8x16((uint128_t)v83, (uint128_t)v83, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v93 != 0) {
                                    v94 = v91 + 16;
                                    v95 = (uint16_t)v93;
                                    do {
                                        v96 = ctz32(v95);
                                        if (*(uint64_u *)(v94 + (v96 << 4)) != v9) goto continue_1444f9e90;
                                        v97 = v84 << 4;
                                        v98 = v96 | (v90 << 4);
                                        if (v98 != v97) {
                                            v99 = *(uint64_u *)&local_b8[40];
                                            v100 = v98;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v85 + (uint64_t)(v100 >> 4) * 272 + (v100 & 0xf)))) {
                                                    v101 = v100;
                                                    goto L_b104;
                                                }
                                                v102 = v100 + 1;
                                                v100 = v102;
                                            } while (v97 != v100);
                                            v101 = v97;
                                        } else {
                                            v101 = v97;
                                            v99 = *(uint64_u *)&local_b8[40];
                                        }
                                    L_b104:
                                        v103 = ((v101 & 0xf) << 4) + ((uint64_t)v85 + (uint64_t)(v101 >> 4) * 272) + 28;
                                        *(uint32_u *)v103 = *(uint32_u *)v103 + 1;
                                        goto break_b105;
                                    continue_1444f9e90:
                                        v104 = (v95 - 1) & v95;
                                        v95 = v104;
                                    } while (v95 != 0);
                                }
                                v105 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
                                if (v105 != 0) break;
                                v89 = v90 + 1;
                            }
                            v106 = *(uint32_u *)&g_149e24be4;
                            if (v106 != v84 * 1392 / 100) {
                                v107 = ctz32(v105);
                                v108 = (v90 << 4) | v107;
                                *(uint8_t *)(v91 + v107) = *(uint32_u *)&local_b8[36];
                                *(uint32_u *)&g_149e24be4 = *(uint32_u *)&g_149e24be4 + 1;
                                v109 = *(ptr_u *)&g_149e24be8;
                                v110 = *(uint32_u *)&g_149e24be0 << 4;
                                if (v108 == v110) {
                                    v111 = v108;
                                } else {
                                    v111 = v108;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v109 + (uint64_t)(v111 >> 4) * 272 + (v111 & 0xf)))) break;
                                        v112 = v111 + 1;
                                        if (v110 == v112) {
                                            v111 = v110;
                                            break;
                                        }
                                        v111 = v112;
                                    }
                                }
                                v113 = ((v111 & 0xf) << 4) + ((uint64_t)v109 + (uint64_t)(v111 >> 4) * 272);
                                v114 = (void *)(v113 + 24);
                                *(uint64_u *)(v113 + 16) = v9;
                                *(uint32_u *)v114 = 0x80000000;
                                sub_1450c0820(v114, local_88);
                                *(uint32_u *)(v113 + 28) = 1;
                                v99 = *(uint64_u *)&local_b8[40];
                                break;
                            }
                            v86 = v106;
                            v87 = v84;
                        }
                        v115 = v86 << 1;
                        *(ptr_u *)&local_b8[24] = v85;
                        v116 = mulhi_u64((uint64_t)(v115 < 17 ? 16 : v115) * 100 + 86, 0x2f149902f149903) - 1;
                        v117 = (v116 >> 1) | v116;
                        v118 = (v117 >> 2) | v117;
                        v119 = (v118 >> 4) | v118;
                        v120 = (v119 >> 8) | v119;
                        v121 = ((v120 >> 16) | v120) + 1;
                        v122 = (v121 >> 4) * 272;
                        v123 = sub_144d9c140(16, v122);
                        *(uint64_u *)&g_149e24be8 = v123;
                        *(uint32_u *)&g_149e24be0 = (uint32_t)(v121 >> 4);
                        v124 = 0;
                        do {
                            *(uint64_u *)(v123 + v124) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v123 + v124) + 8) = 0x8080808080808080;
                            v124 = v124 + 272;
                        } while (v122 != v124);
                        if (v87 != 0) {
                            v125 = *(ptr_u *)&local_b8[24];
                            *(ptr_u *)local_b8 = v125 + (uint64_t)v87 * 272;
                            do {
                                v126 = v125 + 16;
                                v127 = 0;
                                do {
                                    v128 = v125 + v127;
                                    if (sub_overflow_s8(0, *(uint8_t *)v128)) goto continue_b93;
                                    v129 = v126 + (v127 << 4);
                                    v130 = *(uint64_u *)v129;
                                    v131 = *(uint32_u *)&g_149e24be0 - 1;
                                    v132 = ((v130 >> 33) ^ v130) * 0xff51afd7ed558ccd;
                                    v133 = *(ptr_u *)&g_149e24be8;
                                    v134 = ((v132 >> 33) ^ v132) * 0xc4ceb9fe1a85ec53;
                                    v135 = (v134 >> 33) ^ v134;
                                    v136 = (v135 >> 7) & v131;
                                    for (;;) {
                                        v137 = v133 + v136 * 272;
                                        v138 = *(uint128_t *)v137;
                                        v139 = movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0));
                                        if (v139 != 0) break;
                                        v136 = ((uint32_t)v136 + 1) & v131;
                                    }
                                    v140 = ctz32(v139);
                                    v141 = v129 + 8;
                                    *(uint8_t *)(v137 + v140) = (uint8_t)v135 & 0x7f;
                                    v142 = v137 + (v140 << 4);
                                    v143 = v142 + 24;
                                    *(uint64_u *)(v142 + 16) = *(uint64_u *)v129;
                                    *(uint32_u *)v143 = 0x80000000;
                                    sub_1450c0820(v143, v141);
                                    *(uint32_u *)(v142 + 28) = *(uint32_u *)(v129 + 12);
                                    *(uint8_t *)v128 = 128;
                                    sub_144e3af50(v141);
                                continue_b93:
                                    v127 = v127 + 1;
                                } while (v127 != 16);
                                v125 = v125 + 272;
                            } while ((uint64_t)v125 != *(uint64_u *)local_b8);
                        }
                        v144 = *(uint64_u *)&local_b8[24];
                        v9 = *(uint64_u *)&local_b8[8];
                        if (v144 != 0) {
                            sub_144d9c130(v144);
                        }
                    }
                break_b105:
                    sub_140465670(&g_149e24bc8);
                    sub_144e3af50(local_88);
                    v2 = v99;
                    sub_144d9dab0(&g_149e24918);
                    return v2;
                }
                v145 = v77;
                v146 = atomic_cas32((uint64_t)&g_149e24bc8, v77, v77 + 0x10000);
                v147 = v77 == v146;
                if (v77 != v146) {
                    v77 = v147 ? v145 : (uint64_t)v146;
                    continue;
                }
                v148 = ((uint32_t)*(uint64_u *)&g_149e24bd8 >> 7) & 0xffffff;
                v149 = *(uint64_u *)&g_149e24bd8;
                v150 = v148;
                while (v150 != 0) {
                    if (v149 < 4294967296) {
                        pause();
                        v149 = *(uint64_u *)&g_149e24bd8;
                    } else {
                        v151 = atomic_cas64((uint64_t)&g_149e24bd8, (uint64_t)v149, (uint64_t)(v149 + -4294967296));
                        v152 = v149 == v151;
                        v153 = v152 ? v149 : v151;
                        if (v149 == v153) goto L_b73;
                        v149 = v153;
                    }
                    v150 = v150 - 1;
                }
                v154 = *(uint64_u *)&g_149e24bd8;
                do {
                    *(uint64_u *)local_80 = v154;
                    for (; v154 <= 4294967295; v154 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180(&g_149e24bd8, 1, local_80) != 0) goto L_b73;
                    }
                    v155 = atomic_cas64((uint64_t)&g_149e24bd8, (uint64_t)v154, (uint64_t)(v154 + -4294967296));
                    v156 = v154 == v155;
                    v154 = v156 ? v154 : v155;
                } while (*(uint64_u *)local_80 != (uint64_t)v154);
            L_b73:
                v77 = v145;
            }
        } else {
            v157 = v56;
            v158 = atomic_cas32((uint64_t)&g_149e24bc8, v56, v56 + 0x10000);
            v159 = v56 == v158;
            if (v56 != v158) {
                v56 = v159 ? v157 : (uint64_t)v158;
                continue;
            }
            v160 = ((uint32_t)*(uint64_u *)&g_149e24bd8 >> 7) & 0xffffff;
            if (v160 != 0) {
                v161 = *(uint64_u *)&g_149e24bd8;
                v162 = v160;
                for (;;) {
                    if (v161 < 4294967296) {
                        pause();
                        v161 = *(uint64_u *)&g_149e24bd8;
                    } else {
                        v163 = atomic_cas64((uint64_t)&g_149e24bd8, (uint64_t)v161, (uint64_t)(v161 + -4294967296));
                        v164 = v161 == v163;
                        v165 = v164 ? v161 : v163;
                        if (v161 == v165) goto L_b47;
                        v161 = v165;
                    }
                    if (v162 == 1) break;
                    v162 = v162 - 1;
                }
            }
            v166 = *(uint64_u *)&g_149e24bd8;
            do {
                *(uint64_u *)local_80 = v166;
                for (; v166 <= 4294967295; v166 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(&g_149e24bd8, 1, local_80) != 0) goto L_b47;
                }
                v167 = atomic_cas64((uint64_t)&g_149e24bd8, (uint64_t)v166, (uint64_t)(v166 + -4294967296));
                v168 = v166 == v167;
                v166 = v168 ? v166 : v167;
            } while (*(uint64_u *)local_80 != (uint64_t)v166);
        L_b47:
            v56 = v157;
        }
    }
}

void sub_1444fa290(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v28,
        v29, v30, v32, v33, v35, v36, v37, v38, v39, v44, v45, v46, v48, v49, v51, v52, v54, v55, v56,
        v57, v60, v61, v66, v67, v69, v75, v77, v80, v81;
    void *v2, *v3, *v4, *v9, *v14, *v19, *v25, *v27, *v31, *v34, *v40, *v41, *v42, *v43, *v47, *v50, *v53,
        *v64, *v74, *v78, *v79, *v82, *v83;
    int64_t v5, v58, v59, v62, v63, v65, v68, v70, v71, v72, v73, v76;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 8;
                v4 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (v5 < 41) {
                    v6 = *(uint64_u *)a1;
                    v7 = *(uint64_u *)v4;
                    if (v7 < v6) {
                        *(uint64_u *)v4 = v6;
                        *(uint64_u *)a1 = v7;
                        v7 = *(uint64_u *)v4;
                    }
                    v8 = *(uint64_u *)v3;
                    if (v8 >= v7) {
                        v9 = v4;
                    } else {
                        *(uint64_u *)v3 = v7;
                        *(uint64_u *)v4 = v8;
                        v10 = *(uint64_u *)a1;
                        if (v8 >= v10) {
                            v9 = v4;
                        } else {
                            *(uint64_u *)v4 = v10;
                            *(uint64_u *)a1 = v8;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = *(uint64_u *)a1;
                    v13 = v11 & 0xfffffffffffffff8;
                    v14 = a1 + v13;
                    v15 = *(uint64_u *)v14;
                    v16 = v11 >> 3;
                    if (v15 < v12) {
                        *(uint64_u *)v14 = v12;
                        *(uint64_u *)a1 = v15;
                        v15 = *(uint64_u *)v14;
                    }
                    v17 = v16 << 1;
                    v18 = v16 << 4;
                    v19 = a1 + v18;
                    v20 = *(uint64_u *)v19;
                    if (v20 < v15) {
                        *(uint64_u *)v19 = v15;
                        *(uint64_u *)v14 = v20;
                        v21 = *(uint64_u *)a1;
                        if (v20 < v21) {
                            *(uint64_u *)v14 = v21;
                            *(uint64_u *)a1 = v20;
                        }
                    }
                    v22 = -v16;
                    v23 = *(uint64_u *)(v4 - v13);
                    v24 = *(uint64_u *)v4;
                    if (v24 < v23) {
                        *(uint64_u *)v4 = v23;
                        *(uint64_u *)(v4 + (v22 << 3)) = v24;
                        v24 = *(uint64_u *)v4;
                    }
                    v25 = v4 + v13;
                    v26 = *(uint64_u *)v25;
                    if (v26 < v24) {
                        *(uint64_u *)v25 = v24;
                        *(uint64_u *)v4 = v26;
                        v27 = v4 + (v22 << 3);
                        v28 = *(uint64_u *)v27;
                        if (v26 < v28) {
                            *(uint64_u *)v4 = v28;
                            *(uint64_u *)v27 = v26;
                        }
                    }
                    v29 = -v17;
                    v30 = *(uint64_u *)(v3 - v18);
                    v31 = v3 + (v22 << 3);
                    v32 = *(uint64_u *)v31;
                    if (v32 < v30) {
                        *(uint64_u *)v31 = v30;
                        *(uint64_u *)(v3 + (v29 << 3)) = v32;
                        v32 = *(uint64_u *)v31;
                    }
                    v33 = *(uint64_u *)v3;
                    if (v33 < v32) {
                        *(uint64_u *)v3 = v32;
                        *(uint64_u *)v31 = v33;
                        v34 = v3 + (v29 << 3);
                        v35 = *(uint64_u *)v34;
                        if (v33 < v35) {
                            *(uint64_u *)v31 = v35;
                            *(uint64_u *)v34 = v33;
                        }
                    }
                    v36 = *(uint64_u *)v14;
                    v37 = *(uint64_u *)v4;
                    if (v37 < v36) {
                        *(uint64_u *)v4 = v36;
                        *(uint64_u *)v14 = v37;
                        v37 = *(uint64_u *)v4;
                    }
                    v38 = *(uint64_u *)v31;
                    if (v38 >= v37) {
                        v9 = v4;
                    } else {
                        *(uint64_u *)v31 = v37;
                        *(uint64_u *)v4 = v38;
                        v39 = *(uint64_u *)v14;
                        if (v38 >= v39) {
                            v9 = v4;
                        } else {
                            *(uint64_u *)v4 = v39;
                            *(uint64_u *)v14 = v38;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    v40 = v9 - 8;
                    if (*(uint64_u *)v9 != *(uint64_u *)v40) break;
                    v9 = v40;
                }
                v41 = v4 + 8;
                while ((uint64_t)v41 < (uint64_t)a2) {
                    if (*(uint64_u *)v9 != *(uint64_u *)v41) break;
                    v41 = v41 + 8;
                }
                v42 = v41;
                v43 = v9;
                for (;;) {
                    if ((uint64_t)v41 < (uint64_t)a2) {
                        v44 = *(uint64_u *)v41;
                        v45 = *(uint64_u *)v9;
                        if (v45 >= v44) {
                            if (v45 > v44) goto L_1444fa4e8;
                            if (v41 != v42) {
                                v46 = *(uint64_u *)v42;
                                *(uint64_u *)v42 = v44;
                                *(uint64_u *)v41 = v46;
                            }
                            v42 = v42 + 8;
                        }
                        v41 = v41 + 8;
                        continue;
                    }
                L_1444fa4e8:
                    if ((uint64_t)v43 <= (uint64_t)a1) {
                        v47 = v43;
                    } else {
                        do {
                            v48 = *(uint64_u *)v9;
                            v47 = v43 - 8;
                            v49 = *(uint64_u *)v47;
                            if (v49 >= v48) {
                                if (v49 > v48) {
                                    v47 = v43;
                                    goto L_b62;
                                }
                                v50 = v9 - 8;
                                if (v43 == v9) {
                                    v9 = v50;
                                } else {
                                    v51 = *(uint64_u *)v50;
                                    *(uint64_u *)v50 = v49;
                                    *(uint64_u *)v47 = v51;
                                    v9 = v50;
                                }
                            }
                            v43 = v47;
                        } while ((uint64_t)v43 > (uint64_t)a1);
                    }
                L_b62:
                    if (v41 == a2 && v47 == a1) break;
                    if (v47 == a1) {
                        v52 = *(uint64_u *)v9;
                        if (v42 != v41) {
                            *(uint64_u *)v9 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v52;
                            v52 = *(uint64_u *)v9;
                        }
                        *(uint64_u *)v9 = *(uint64_u *)v41;
                        *(uint64_u *)v41 = v52;
                        v41 = v41 + 8;
                        v9 = v9 + 8;
                        v42 = v42 + 8;
                        v43 = a1;
                    } else {
                        v43 = v47 - 8;
                        if (v41 == a2) {
                            v53 = v9 - 8;
                            v54 = *(uint64_u *)v53;
                            if (v47 != v9) {
                                v55 = *(uint64_u *)v43;
                                *(uint64_u *)v43 = v54;
                                *(uint64_u *)v53 = v55;
                                v54 = v55;
                            }
                            v42 = v42 - 8;
                            *(uint64_u *)v53 = *(uint64_u *)v42;
                            *(uint64_u *)v42 = v54;
                            v9 = v53;
                        } else {
                            v56 = *(uint64_u *)v41;
                            *(uint64_u *)v41 = *(uint64_u *)v43;
                            *(uint64_u *)v43 = v56;
                            v41 = v41 + 8;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v9 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v42)) {
                    sub_1444fa290(v42, a2, a3);
                    v2 = v9;
                    a2 = v9;
                } else {
                    sub_1444fa290(a1, v9, a3);
                    v2 = a2;
                    a1 = v42;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v57 = (v1 >> 3) - 1;
        v58 = v57 >> 1;
        v59 = v1 >> 4;
        for (;;) {
            v60 = v59 - 1;
            v61 = *(uint64_u *)(a1 + (v59 << 3) - 8);
            if (v59 > v58) {
                v62 = v60;
            } else {
                v63 = v60;
                do {
                    v64 = a1 + (v63 << 4);
                    if (*(uint64_u *)(v64 + 16) < *(uint64_u *)(v64 + 8)) {
                        v62 = (v63 << 1) + 1;
                    } else {
                        v62 = (v63 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v63 << 3)) = *(uint64_u *)(a1 + (v62 << 3));
                    v63 = v62;
                } while (v63 < v58);
            }
            if (((uint8_t)v1 & 8) == 0 && v62 == v58) {
                *(uint64_u *)(a1 + (v58 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v62 = v57;
            }
            if (v62 >= v59) {
                for (;;) {
                    v65 = (v62 - 1) >> 1;
                    v66 = *(uint64_u *)(a1 + (v65 << 3));
                    if (v66 >= v61) break;
                    *(uint64_u *)(a1 + (v62 << 3)) = v66;
                    if (v65 < v59) {
                        v62 = v65;
                        break;
                    }
                    v62 = v65;
                }
            }
            *(uint64_u *)(a1 + (v62 << 3)) = v61;
            if (v59 > 1) {
                v59 = v60;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        for (;;) {
            a2 = a2 - 8;
            v67 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v68 = (uint64_t)a2 - (uint64_t)a1;
            v69 = v68 >> 3;
            v70 = v69 - 1;
            v71 = v70 >> 1;
            if (v71 < 1) {
                v72 = 0;
            } else {
                v73 = 0;
                do {
                    v74 = a1 + (v73 << 4);
                    if (*(uint64_u *)(v74 + 16) < *(uint64_u *)(v74 + 8)) {
                        v72 = (v73 << 1) + 1;
                    } else {
                        v72 = (v73 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v73 << 3)) = *(uint64_u *)(a1 + (v72 << 3));
                    v73 = v72;
                } while (v73 < v71);
            }
            if (((uint8_t)v68 & 8) == 0 && v72 == v71) {
                *(uint64_u *)(a1 + (v71 << 3)) = *(uint64_u *)(a1 + (v69 << 3) - 8);
                v72 = v70;
            }
            if (v72 < 1) goto continue_b109;
            for (;;) {
                v75 = v72 - 1;
                v76 = v75 >> 1;
                v77 = *(uint64_u *)(a1 + (v76 << 3));
                if (v77 >= v67) break;
                *(uint64_u *)(a1 + (v72 << 3)) = v77;
                if (v75 <= 1) {
                    v72 = 0;
                    break;
                }
                v72 = v76;
            }
        continue_b109:
            *(uint64_u *)(a1 + (v72 << 3)) = v67;
            if (v68 <= 8) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v78 = a1 + 8;
    if (v78 == a2) {
        return;
    }
    v79 = a1;
    do {
        v80 = *(uint64_u *)(v79 + 8);
        if (v80 >= *(uint64_u *)a1) {
            v81 = *(uint64_u *)(v78 - 8);
            v82 = v78;
            while (v80 < v81) {
                *(uint64_u *)v82 = v81;
                v81 = *(uint64_u *)(v82 - 16);
                v82 = v82 - 8;
            }
        } else {
            sub_140301860(a1, v78, v79 + 16);
            v82 = a1;
        }
        *(uint64_u *)v82 = v80;
        v83 = v78 + 8;
        v79 = v78;
        v78 = v83;
    } while (v78 != a2);
    return;
}

uint64_t sub_1444fa790(uint32_t a1)
{
    uint64_t v1, v4, v5, v20, v24, v26, v50, v56, v57, v58, v59, v61, v62, v63, v67, v88, v89, v97, v98,
        v106, v107, v108, v109, v111, v113, v115, v119, v122, v123, v124;
    uint32_t v2, v3, v6, v8, v11, v12, v15, v17, v18, v19, v21, v23, v25, v27, v29, v30, v33, v35, v37,
        v38, v39, v42, v44, v45, v46, v47, v48, v49, v53, v54, v60, v65, v66, v68, v69, v70, v72, v74,
        v75, v76, v77, v80, v82, v83, v84, v85, v86, v87, v90, v91, v93, v94, v95, v96, v101, v102, v103,
        v104, v110, v117, v118, v125, v127, v129, v136;
    void *v7, *v13, *v16, *v22, *v28, *v31, *v36, *v40, *v43, *v51, *v55, *v73, *v78, *v81, *v92, *v99,
        *v114, *v120, *v121;
    uint128_t v9, v10, v14, v41, v52, v64, v79, v100, v116;
    int32_t v32, v34;
    bool v71, v126, v131, v135;
    struct s_1444fa790_32 *v105;
    uint8_t v112;
    int64_t v128, v130, v132, v133, v134;
    uint8_t local_80[17];
    uint8_t local_68[16];

    sub_140004b40(&g_149e24918);
    v1 = sub_1444f15f0(a1);
    *(uint64_u *)local_68 = v1;
    v2 = *(uint32_u *)&g_149e24908;
    if (v2 == 0) {
        return sub_144d9dab0(&g_149e24918);
    }
    v3 = v2 - 1;
    v4 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = *(ptr_u *)&g_149e24910;
    v8 = v6 >> 7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v3;
        v13 = v7 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = v13 + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint64_u *)(v16 + (v18 << 4)) != v1) goto continue_1444fa863;
                if ((v18 | (v12 << 4)) == -1) {
                    return sub_144d9dab0(&g_149e24918);
                }
                sub_1444f3170(local_80, local_68);
                v19 = *(uint32_u *)&local_80[12];
                if (*(uint8_t *)&local_80[16] == 0) {
                    v20 = v19 >> 4;
                    v21 = v19 & 0xf;
                    v22 = *(ptr_u *)local_80;
                } else {
                    v22 = *(ptr_u *)local_80;
                    v23 = v19 & 0xf;
                    v20 = v19 >> 4;
                    *(uint64_u *)(v22 + v20 * 272 + (v23 << 4) + 16) = v1;
                    v21 = v23;
                }
                v24 = (v21 << 4) + (v20 * 272 + (uint64_t)v22) + 24;
                *(uint32_u *)v24 = *(uint32_u *)v24 - 1;
                sub_1444f3170(local_80, local_68);
                v25 = *(uint32_u *)&local_80[12];
                if (*(uint8_t *)&local_80[16] == 0) {
                    v26 = v25 >> 4;
                    v27 = v25 & 0xf;
                    v28 = *(ptr_u *)local_80;
                } else {
                    v28 = *(ptr_u *)local_80;
                    v29 = v25 & 0xf;
                    v26 = v25 >> 4;
                    *(uint64_u *)(v28 + v26 * 272 + (v29 << 4) + 16) = v1;
                    v27 = v29;
                }
                if (*(uint32_u *)(v28 + v26 * 272 + (v27 << 4) + 24) != 0) {
                    return sub_144d9dab0(&g_149e24918);
                }
                sub_1444f3170(local_80, local_68);
                v30 = *(uint32_u *)&local_80[12];
                if (*(uint8_t *)&local_80[16] == 0) {
                    v31 = *(ptr_u *)local_80;
                } else {
                    v31 = *(ptr_u *)local_80;
                    *(uint64_u *)(v31 + (uint64_t)(v30 >> 4) * 272 + ((v30 & 0xf) << 4) + 16) = v1;
                }
                v32 = *(uint32_u *)&g_149e24904;
                if (v32 <= 99) {
                    v33 = *(uint32_u *)&g_149e248fc;
                    v34 = v33 != 99 ? v33 + 1 : 0;
                    *(uint32_u *)(g_149e2476c + ((int64_t)v34 << 2)) = *(uint32_u *)(v31 + (uint64_t)(v30 >> 4) * 272 + ((v30 & 0xf) << 4) + 28);
                    *(uint32_u *)&g_149e248fc = v34;
                    *(uint32_u *)&g_149e24904 = v32 + 1;
                }
                v35 = *(uint32_u *)&g_149e24908;
                if (v35 != 0) {
                    v36 = *(ptr_u *)&g_149e24910;
                    v37 = v35 - 1;
                    v38 = v8;
                    for (;;) {
                        v39 = v38 & v37;
                        v40 = v36 + (uint64_t)v39 * 272;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v10));
                        if (v42 != 0) {
                            v43 = v40 + 16;
                            v44 = (uint16_t)v42;
                            do {
                                v45 = ctz32(v44);
                                if (*(uint64_u *)(v43 + (v45 << 4)) != v1) goto continue_1444faa44;
                                v46 = (v39 << 4) | v45;
                                if (v46 == -1) goto break_b45;
                                v47 = v46 >> 4;
                                *(ptr_u *)&local_68[8] = v36;
                                v48 = v47;
                                v49 = v45 & 0xf;
                                for (;;) {
                                    v50 = v47;
                                    v51 = v36 + v50 * 272;
                                    v52 = *(uint128_t *)v51;
                                    v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                    v54 = v53 == 0 ? 16 : ctz32(v53);
                                    if (v47 != v48) {
                                        if (v54 == 0) break;
                                        v55 = v51 + 16;
                                        v56 = 0;
                                        while ((v57 = *(uint64_u *)v55, v58 = ((v57 >> 33) ^ v57) * 0xff51afd7ed558ccd, v59 = ((v58 >> 33) ^ v58) * 0xc4ceb9fe1a85ec53, v60 = (((uint32_t)(v59 >> 33) ^ (uint32_t)v59) >> 7) & v37, v48 - v60 + (v48 < v60 ? v35 : 0) > (v47 < v60 ? v35 : 0) + (v47 - v60))) {
                                            v56 = v56 + 1;
                                            if (v54 == v56) {
                                                v61 = v54;
                                                v36 = *(ptr_u *)&local_68[8];
                                                goto L_b42;
                                            }
                                            v55 = v55 + 16;
                                        }
                                        v36 = *(ptr_u *)&local_68[8];
                                        v62 = v49;
                                        v63 = (uint64_t)v48 * 272 + (uint64_t)v36;
                                        *(uint8_t *)(v62 + v63) = *(uint8_t *)(v51 + v56);
                                        *(uint128_u *)((v62 << 4) + v63 + 16) = *(uint128_u *)v55;
                                        v64 = *(uint128_t *)v51;
                                        v65 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                                        v61 = v65 == 0 ? 16 : ctz32(v65);
                                    } else {
                                        v61 = v54;
                                        v56 = v49;
                                    }
                                    v66 = v61 - 1;
                                    if (v66 != (uint32_t)v56) {
                                        v67 = (uint32_t)v56;
                                        *(uint8_t *)(v51 + v67) = *(uint8_t *)(v51 + v66);
                                        *(uint128_u *)(v51 + (v67 << 4) + 16) = *(uint128_u *)(v51 + ((uint64_t)v66 << 4) + 16);
                                        v48 = v50;
                                        v49 = v66;
                                    } else {
                                        v48 = v50;
                                        v49 = v56;
                                    }
                                L_b42:
                                    if ((uint32_t)v61 != 16) break;
                                    v47 = (v47 + 1) & v37;
                                }
                                *(uint8_t *)(v36 + (uint64_t)v48 * 272 + v49) = 128;
                                *(uint32_u *)&g_149e2490c = *(uint32_u *)&g_149e2490c - 1;
                                goto break_b45;
                            continue_1444faa44:
                                v68 = (v44 - 1) & v44;
                                v44 = v68;
                            } while (v44 != 0);
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                        v38 = v39 + 1;
                    }
                }
            break_b45:
                v69 = *(uint32_u *)&g_149e24bc8;
                for (;;) {
                continue_b46:
                    if ((v69 & 0x10000ff) == 0) {
                        v70 = atomic_cas32((uint64_t)&g_149e24bc8, v69, v69 | 0x1000000);
                        v71 = v69 == v70;
                        if (v69 != v70) {
                            v69 = v71 ? (uint64_t)v69 : (uint64_t)v70;
                            continue;
                        }
                        v72 = *(uint32_u *)&g_149e24be0;
                        v73 = *(ptr_u *)&g_149e24be8;
                        if (v72 == 0) {
                            v74 = v72 << 4;
                            v75 = v74;
                        } else {
                            v76 = v72 - 1;
                            for (;;) {
                                v77 = v8 & v76;
                                v78 = v73 + (uint64_t)v77 * 272;
                                v79 = *(uint128_t *)v78;
                                v80 = movemask8x16(v_eq8x16(v79, v10));
                                if (v80 != 0) {
                                    v81 = v78 + 16;
                                    v82 = (uint16_t)v80;
                                    do {
                                        v83 = ctz32(v82);
                                        if (*(uint64_u *)(v81 + (v83 << 4)) != v1) goto continue_1444fad32;
                                        v84 = v83 | (v77 << 4);
                                        if (v84 == -1) {
                                            v74 = v72 << 4;
                                            v75 = v74;
                                            goto L_b74;
                                        }
                                        v85 = v72 << 4;
                                        if (v84 == v85) {
                                            v75 = v84;
                                            v74 = v84;
                                            goto L_b74;
                                        }
                                        v75 = v84;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v73 + (uint64_t)(v75 >> 4) * 272 + (v75 & 0xf)))) {
                                                v74 = v85;
                                                goto L_b74;
                                            }
                                            v86 = v75 + 1;
                                            if (v85 == v86) {
                                                v74 = v85;
                                                v75 = v74;
                                                goto L_b74;
                                            }
                                            v75 = v86;
                                        }
                                    continue_1444fad32:
                                        v87 = (v82 - 1) & v82;
                                        v82 = v87;
                                    } while (v82 != 0);
                                }
                                if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
                                v8 = v77 + 1;
                            }
                            v74 = v72 << 4;
                            v75 = v74;
                        }
                    L_b74:
                        v88 = (uint64_t)(v75 >> 4) * 272 + (uint8_t)(v75 << 4);
                        if (v88 == (uint64_t)(v72 & 0xfffffff) * 272) {
                            sub_140465670(&g_149e24bc8);
                            return sub_144d9dab0(&g_149e24918);
                        }
                        v89 = (uint64_t)v73 + (v88 + 16) + 12;
                        v90 = *(uint32_u *)v89;
                        *(uint32_u *)v89 = v90 - 1;
                        if (v90 != 1) {
                            sub_140465670(&g_149e24bc8);
                            return sub_144d9dab0(&g_149e24918);
                        }
                        if (v75 == v74) {
                            v91 = v74 >> 4;
                            v92 = *(ptr_u *)&g_149e24be8;
                            v93 = v91;
                            v94 = v74 & 0xf;
                        } else {
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v73 + (uint64_t)(v75 >> 4) * 272 + (v75 & 0xf)))) goto continue_1444fadd1;
                                v95 = v75;
                                v91 = v95 >> 4;
                                v92 = *(ptr_u *)&g_149e24be8;
                                v93 = v91;
                                v94 = v95 & 0xf;
                                goto L_b87;
                            continue_1444fadd1:
                                v96 = v75 + 1;
                                v75 = v96;
                            } while (v74 != v75);
                            v91 = v74 >> 4;
                            v92 = *(ptr_u *)&g_149e24be8;
                            v93 = v91;
                            v94 = v74 & 0xf;
                        }
                        for (;;) {
                        L_b87:
                            v97 = v91;
                            v98 = v97 * 272;
                            v99 = v92 + v98;
                            v100 = *(uint128_t *)v99;
                            v101 = movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0));
                            v102 = v101 == 0 ? 16 : ctz32(v101);
                            if (v91 != v93) {
                                if (v102 == 0) break;
                                v103 = *(uint32_u *)&g_149e24be0;
                                v104 = v103 - 1;
                                v105 = v99 + 16;
                                v106 = 0;
                                while ((v107 = v105->f0x0_64, v108 = ((v107 >> 33) ^ v107) * 0xff51afd7ed558ccd, v109 = ((v108 >> 33) ^ v108) * 0xc4ceb9fe1a85ec53, v110 = (((uint32_t)(v109 >> 33) ^ (uint32_t)v109) >> 7) & v104, v93 - v110 + (v93 < v110 ? v103 : 0) > (v91 < v110 ? v103 : 0) + (v91 - v110))) {
                                    v106 = v106 + 1;
                                    if (v102 == v106) {
                                        v111 = v102;
                                        goto L_b98;
                                    }
                                    v105 = (void *)v105 + 16;
                                }
                                v112 = *(uint8_t *)(v99 + v106);
                                v113 = v94;
                                v114 = v92 + (uint64_t)v93 * 272;
                                *(uint8_t *)(v114 + v113) = v112;
                                v115 = (v113 << 4) + (uint64_t)v114;
                                *(uint64_u *)(v115 + 16) = v105->f0x0_64;
                                ((void * (*)(FD_ANYARGS))sub_1450c0820)(v115 + 24, (void *)v105 + 8, v112);
                                *(uint32_u *)(v115 + 28) = v105->f0xc_32;
                                v92 = *(ptr_u *)&g_149e24be8;
                                v99 = v92 + v98;
                                v116 = *(uint128_t *)v99;
                                v117 = movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0));
                                v111 = v117 == 0 ? 16 : ctz32(v117);
                            } else {
                                v111 = v102;
                                v106 = v94;
                            }
                            v118 = v111 - 1;
                            if (v118 != (uint32_t)v106) {
                                v119 = (uint32_t)v106;
                                v120 = v99 + ((uint64_t)v118 << 4);
                                *(uint8_t *)(v99 + v119) = *(uint8_t *)(v99 + v118);
                                v121 = v99 + (v119 << 4);
                                *(uint64_u *)(v121 + 16) = *(uint64_u *)(v120 + 16);
                                sub_1450c0820(v121 + 24, v120 + 24);
                                *(uint32_u *)(v121 + 28) = *(uint32_u *)(v120 + 28);
                                v92 = *(ptr_u *)&g_149e24be8;
                                v93 = v97;
                                v94 = v118;
                            } else {
                                v93 = v97;
                                v94 = v106;
                            }
                        L_b98:
                            if ((uint32_t)v111 != 16) break;
                            v91 = (v91 + 1) & (*(uint32_u *)&g_149e24be0 - 1);
                        }
                        v122 = (uint64_t)v93 * 272 + (uint64_t)v92;
                        v123 = v94;
                        *(uint8_t *)(v123 + v122) = 128;
                        sub_144e3af50((v123 << 4) + v122 + 24);
                        *(uint32_u *)&g_149e24be4 = *(uint32_u *)&g_149e24be4 - 1;
                        sub_140465670(&g_149e24bc8);
                        return sub_144d9dab0(&g_149e24918);
                    }
                    v124 = v69;
                    v125 = atomic_cas32((uint64_t)&g_149e24bc8, v69, v69 + 0x10000);
                    v126 = v69 == v125;
                    if (v69 != v125) {
                        v69 = v126 ? v124 : (uint64_t)v125;
                        continue;
                    }
                    v127 = ((uint32_t)*(uint64_u *)&g_149e24bd8 >> 7) & 0xffffff;
                    v128 = *(uint64_u *)&g_149e24bd8;
                    v129 = v127;
                    while (v129 != 0) {
                        if (v128 < 4294967296) {
                            pause();
                            v128 = *(uint64_u *)&g_149e24bd8;
                        } else {
                            v130 = atomic_cas64((uint64_t)&g_149e24bd8, (uint64_t)v128, (uint64_t)(v128 + -4294967296));
                            v131 = v128 == v130;
                            v132 = v131 ? v128 : v130;
                            if (v128 == v132) {
                                v69 = v124;
                                goto continue_b46;
                            }
                            v128 = v132;
                        }
                        v129 = v129 - 1;
                    }
                    v133 = *(uint64_u *)&g_149e24bd8;
                    do {
                        *(uint64_u *)local_80 = v133;
                        for (; v133 <= 4294967295; v133 = *(uint64_u *)local_80) {
                            if ((uint8_t)sub_140006180(&g_149e24bd8, 1, local_80) != 0) {
                                v69 = v124;
                                goto continue_b46;
                            }
                        }
                        v134 = atomic_cas64((uint64_t)&g_149e24bd8, (uint64_t)v133, (uint64_t)(v133 + -4294967296));
                        v135 = v133 == v134;
                        v133 = v135 ? v133 : v134;
                    } while (*(uint64_u *)local_80 != (uint64_t)v133);
                    v69 = v124;
                }
            continue_1444fa863:
                v136 = (v17 - 1) & v17;
                v17 = v136;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return sub_144d9dab0(&g_149e24918);
}
