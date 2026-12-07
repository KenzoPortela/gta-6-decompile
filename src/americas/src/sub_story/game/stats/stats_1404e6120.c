#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e6120.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438da0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/network/network_1452d8be0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_145edb950.h"

void sub_1404e6120(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint8_t v1, v26;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v28, v36, v46, v47,
        v52, v53, v54, v62, v69, v71, v74, v78, v79, v83, v84, v90, v91, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v115, v116,
        v117, v120;
    int32_t v3, v19, v49, v89, v114;
    void *v18, *v50, *v75, *v76, *v77, *v80, *v85, *v86, *v88, *v92, *v113;
    uint32_t v21, v22, v23, v24, v25, v27, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v51, v55, v56, v57, v58, v60, v61, v64, v65, v66, v67, v70, v72, v81, v82, v87;
    uint128_t v29, v59, v63;
    struct s_1404e6120_32 *v48;
    float v68;
    bool v73;
    struct s_1404e6120_33 *v118;
    struct s_1404e6120_34 *v119;
    uint8_t local_e8[15];
    uint8_t local_d9[129];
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
    local_58 = xmm6;
    v1 = *(uint8_t *)&g_14abbe2e0;
    *(ptr_u *)&local_d9[65] = (void *)sub_145edb950;
    *(ptr_u *)&local_d9[73] = (void *)sub_140004380;
    *(ptr_u *)&local_d9[81] = (void *)sub_140004380;
    if (v1 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v2 = *(uint32_u *)&g_148570348;
            goto L_b4;
        }
    }
    v2 = *(uint32_u *)&g_148570348;
    if (*(uint32_u *)(g_148570354 + v2 * 0x44c10) != 0) {
    L_b4:
        v3 = *(uint32_u *)(g_148570354 + v2 * 0x44c10);
        if (v3 == 0) {
            v4 = 0;
        } else {
            v5 = (int64_t)v3 * 100 + 86;
            if (v5 < 1479) {
                v4 = 1;
            } else {
                v6 = v5 / 87 - 1;
                v7 = (v6 >> 1) | v6;
                v8 = (v7 >> 2) | v7;
                v9 = (v8 >> 4) | v8;
                v10 = (v9 >> 8) | v9;
                v11 = (v10 >> 16) | v10;
                v4 = (((v11 >> 32) | v11) + 1) >> 4;
            }
        }
        v12 = (v4 << 4) + (v4 << 6);
        __chkstk();
        v13 = (uint64_t)local_e8 - v12;
        v14 = v4 & 0xffffffff;
        *(uint128_t *)&local_d9[113] = 0;
        *(uint64_u *)&local_d9[121] = v13;
        *(uint32_u *)&local_d9[113] = v4;
        if (v14 != 0) {
            v15 = (v14 << 4) + (v14 << 6);
            v16 = 0;
            do {
                *(uint64_u *)(v13 + v16) = 0x8080808080808080;
                *(uint64_u *)((void *)(v13 + v16) + 8) = 0x8080808080808080;
                v16 = v16 + 80;
            } while (v15 != v16);
        }
        v17 = (uint64_t)(uint32_t)v2 * 0x44c10;
        v18 = *(ptr_u *)(g_148570358 + v17);
        v19 = *(uint32_u *)(g_148570354 + v17);
        if (v19 != 0) {
            v20 = (int64_t)v19 * 1100 + (uint64_t)v18;
            do {
                if ((uint32_t)v4 == 0) {
                    __trap("bp");
                }
                v21 = *(uint32_u *)v18;
                v13 = *(uint64_u *)&local_d9[121];
                v22 = v4 - 1;
                v23 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                v25 = (v24 >> 16) ^ v24;
                v26 = (uint8_t)v25 & 0x7f;
                v27 = (v25 >> 7) & v22;
                for (;;) {
                    v28 = v13 + (uint64_t)v27 * 80;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v26, (uint128_t)v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        for (;;) {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(v28 + ((uint64_t)v32 << 2) + 16) == v21) {
                                v33 = (uint32_t)v4 << 4;
                                v34 = v32 | (v27 << 4);
                                if (v34 == v33) goto continue_b21;
                                v35 = v33 - 1;
                                v36 = v34;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v36 & 0xf) + ((uint64_t)((uint32_t)v36 >> 4) * 80 + v13)))) goto continue_b21;
                                    if (v35 == (uint32_t)v36) goto continue_b21;
                                    v36 = (uint32_t)(v36 + 1);
                                }
                            }
                            v37 = (v31 - 1) & v31;
                            if (v37 == 0) break;
                            v31 = v37;
                        }
                    }
                    v38 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v38 == 0) goto continue_1404e68ba;
                    v39 = *(uint32_u *)&local_d9[117];
                    if (v39 == (uint32_t)v4 * 1392 / 100) break;
                    v40 = ctz32(v38);
                    *(uint8_t *)(v28 + v40) = v26;
                    v41 = (v27 << 4) | v40;
                    *(uint32_u *)&local_d9[117] = v39 + 1;
                    v42 = (uint32_t)v4 << 4;
                    if (v41 == v42) {
                        v43 = v42;
                    } else {
                        v44 = v41;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v44 & 0xf) + ((uint64_t)(v44 >> 4) * 80 + v13)))) {
                                v43 = v44;
                                goto L_b20;
                            }
                            v45 = v44 + 1;
                            v44 = v45;
                        } while (v42 != v44);
                        v43 = v42;
                    }
                L_b20:
                    *(uint32_u *)((uint64_t)(v43 >> 4) * 80 + v13 + ((uint64_t)(v43 & 0xf) << 2) + 16) = *(uint32_u *)v18;
                    goto continue_b21;
                continue_1404e68ba:
                    v27 = (v27 + 1) & v22;
                }
                __trap("bp");
            continue_b21:
                v18 = v18 + 1100;
            } while ((uint64_t)v18 != v20);
            v2 = *(uint32_u *)&g_148570348;
        }
        v46 = *(uint32_u *)&g_146b15fa4;
        *(uint64_u *)&local_d9[97] = v46;
        v47 = v46 * 0x44c10;
        *(uint64_u *)&local_d9[105] = v47;
        v48 = *(ptr_u *)(g_148570358 + v47);
        v49 = *(uint32_u *)(g_148570354 + v47);
        *(uint64_u *)&local_d9[89] = v2;
        if (v49 == 0) {
            v50 = *(ptr_u *)&local_d9[105];
        } else {
            v51 = v4 - 1;
            v52 = (uint64_t)(uint32_t)v2 * 0x44c10;
            v53 = (int64_t)v49 * 1100 + (uint64_t)v48;
            v54 = v52 + (uint64_t)g_148570350;
            do {
                if ((uint32_t)v4 != 0) {
                    v55 = v48->f0x0_32;
                    v56 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
                    v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                    v58 = (v57 >> 16) ^ v57;
                    v59 = (uint8_t)v58 & 0x7f;
                    v60 = v58 >> 7;
                    for (;;) {
                        v61 = v60 & v51;
                        v62 = v13 + (uint64_t)v61 * 80;
                        v63 = *(uint128_t *)v62;
                        v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v64 != 0) {
                            v65 = (uint16_t)v64;
                            do {
                                v66 = ctz32(v65);
                                if (*(uint32_u *)(v62 + ((uint64_t)v66 << 2) + 16) == v55) {
                                    if ((v66 | (v61 << 4)) == -1) goto break_b36;
                                    goto continue_b34;
                                }
                                v67 = (v65 - 1) & v65;
                                v65 = v67;
                            } while (v65 != 0);
                        }
                        if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
                        v60 = v61 + 1;
                    }
                }
            break_b36:
                v68 = v48->f0x448_f32 - *(float_u *)&g_14abbef4c;
                v48->f0x448_f32 = v68;
                if (!(v68 > 0.0f)) goto continue_b34;
                v69 = v52 + (uint64_t)g_148570354;
                v70 = *(uint32_u *)v54;
                v71 = *(uint32_u *)v69;
                for (;;) {
                    if ((uint32_t)v71 == v70) break;
                    v72 = atomic_cas32(v69, (uint32_t)v71, (uint32_t)(v71 + 1));
                    v73 = (uint32_t)v71 == v72;
                    v74 = v73 ? v71 : (uint64_t)v72;
                    if ((uint32_t)v71 == v72) {
                        v75 = *(ptr_u *)(g_148570358 + v52);
                        if (v75 == NULL) break;
                        v76 = v75 + (int64_t)(int32_t)v74 * 1100;
                        *(uint32_u *)v76 = v48->f0x0_32;
                        v77 = v76 + 4;
                        *(uint64_u *)v77 = 32;
                        v78 = v48->f0x4_64;
                        if ((uint32_t)(v78 >> 32) == 0) {
                            v79 = v78;
                        } else if ((uint32_t)v78 > 32) {
                            v79 = v78;
                        } else {
                            if ((uint32_t)(v78 >> 32) > 32) {
                                *(uint32_u *)v77 = (uint32_t)(v78 >> 32);
                            }
                            memcpy(v76 + 12, (void *)v48 + 12, (uint64_t)(uint32_t)(v78 >> 32) << 5);
                            v79 = v48->f0x4_64;
                        }
                        *(uint64_u *)v77 = v79;
                        v48->f0x4_64 = 32;
                        v80 = v76 + 1036;
                        *(uint64_u *)v80 = 4;
                        v81 = v48->f0x410_32;
                        v82 = v48->f0x40c_32;
                        if (((v82 > 4) | (v81 == 0)) == 0) {
                            if (v81 > 4) {
                                *(uint32_u *)v80 = v81;
                            }
                            v83 = (uint64_t)&v48->f0x40c_32 + (uint64_t)v81 * 12 + 8;
                            v84 = 1044;
                            do {
                                v85 = (void *)v48 + v84;
                                v86 = v76 + v84;
                                *(uint64_u *)v86 = *(uint64_u *)v85;
                                *(uint32_u *)(v86 + 8) = *(uint32_u *)(v85 + 8);
                                v84 = v84 + 12;
                            } while ((uint64_t)v85 + 12 != v83);
                            v87 = v48->f0x40c_32;
                        } else {
                            v87 = v82;
                        }
                        *(uint32_u *)v80 = v87;
                        *(uint32_u *)(v76 + 1040) = v81;
                        v48->f0x40c_64 = 4;
                        *(uint64_u *)(v76 + 1092) = v48->f0x444_64;
                        break;
                    }
                    v71 = v74;
                }
            continue_b34:
                v48 = (void *)v48 + 1100;
            } while ((uint64_t)v48 != v53);
            v50 = *(ptr_u *)&local_d9[105];
            v48 = *(ptr_u *)(g_148570358 + (uint64_t)v50);
        }
        *(uint32_u *)&g_148570348 = *(uint64_u *)&local_d9[97];
        *(uint32_u *)&g_146b15fa4 = *(uint64_u *)&local_d9[89];
        v88 = (void *)g_148570354 + (uint64_t)v50;
        v89 = *(uint32_u *)v88;
        if (v89 != 0) {
            v90 = (int64_t)v89 * 1100;
            v91 = 0;
            do {
                v92 = (void *)v48 + v91;
                *(uint64_u *)(v92 + 1036) = 4;
                *(uint64_u *)(v92 + 4) = 32;
                v91 = v91 + 1100;
            } while (v90 != v91);
        }
        *(uint32_u *)v88 = 0;
        if ((uint32_t)v4 != 0) {
            v93 = (uint32_t)v4;
            v94 = (v93 << 4) + (v93 << 6);
            v95 = 0;
            do {
                v96 = v13 + v95;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                }
                v97 = v96 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                }
                v98 = v96 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                }
                v99 = v96 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                }
                v100 = v96 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                }
                v101 = v96 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                }
                v102 = v96 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                }
                v103 = v96 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                }
                v104 = v96 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                }
                v105 = v96 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                }
                v106 = v96 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                }
                v107 = v96 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                }
                v108 = v96 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                }
                v109 = v96 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                }
                v110 = v96 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                    *(uint8_t *)v110 = 128;
                }
                v111 = v96 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                    *(uint8_t *)v111 = 128;
                }
                v95 = v95 + 80;
            } while (v94 != v95);
        }
    }
    v112 = (uint64_t)*(uint32_u *)&g_146b15fa4 * 0x44c10;
    v113 = *(ptr_u *)(g_148570358 + v112);
    v114 = *(uint32_u *)(g_148570354 + v112);
    if (v114 == 0) {
        v115 = (uint64_t)sub_140004380;
        ((fn_t)v115)((uint64_t)local_d9 & 0xfffffffffffffff0);
        return;
    }
    v116 = (int64_t)v114 * 1100;
    v117 = 0;
    do {
        v118 = (struct s_1404e6120_33 *)sub_1404181e0(*(uint32_u *)(v113 + v117 + 1092));
        if (v118 == NULL) goto continue_b96;
        v119 = (struct s_1404e6120_34 *)sub_1452d8be0(v118->f0x34_32);
        if (v119 == NULL) goto continue_b96;
        v120 = v119->f0x28_64;
        if (v120 != 0) {
            sub_140134770(v120, 0);
        }
    continue_b96:
        v117 = v117 + 1100;
    } while (v116 != v117);
    v115 = *(uint64_u *)&local_d9[81];
    if (v115 == 0) {
        return;
    }
    ((fn_t)v115)((uint64_t)local_d9 & 0xfffffffffffffff0);
    return;
}
