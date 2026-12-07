#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134edf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1400f6ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/scene/scene_1405eabb0.h"
#include "americas/src/sub_story/game/scene/scene_1405eabc0.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/animation/animation_140a20460.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16880.h"
#include "americas/src/sub_story/game/camera/camera_143e596a0.h"
#include "americas/src/sub_story/game/camera/camera_143e5a0c0.h"
#include "americas/src/sub_story/game/camera/camera_143e5ab20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144dd2150.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_1454de270.h"
#include "americas/src/sub_story/game/system/system_145565710.h"
#include "americas/src/sub_story/game/network/network_1455c7830.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14134edf0(void)
{
    sub_14134ee00(); return;
}

void sub_14134ee00(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v5, v6, v7, v12, v13, v24, v27, v28, v29, v32, v34, v45, v46, v50, v52, v53, v54, v55,
        v58, v59, v60, v61, v71, v74, v75, v79, v80, v83, v86, v96, v100, v101, v104, v114, v115, v119,
        v120, v123, v126, v127, v131, v134, v135, v139, v140, v143;
    struct s_14134ee00_32 *v2;
    uint128_t v3, v14, v16, v17, v18, v19, v35, v37, v38, v39, v69;
    uint32_t v4, v9, v10, v11, v26, v31, v36, v40, v41, v42, v43, v44, v47, v56, v62, v63, v65, v66, v68,
        v73, v76, v84, v87, v89, v90, v92, v94, v95, v97, v106, v108, v109, v111, v113, v116, v124, v129,
        v133, v136, v144;
    void *v8, *v21, *v33, *v48, *v49, *v51, *v77, *v78, *v81, *v82, *v85, *v98, *v99, *v102, *v103, *v105,
        *v117, *v118, *v121, *v122, *v125, *v137, *v138, *v141, *v142, *v145, *v146;
    float v15, v20, v70;
    struct s_14134ee00_33 *v22;
    uint8_t v23, v30;
    struct s_14134ee00_34 *v25;
    int32_t v57, v72, v93, v112, v132;
    struct s_14134ee00_35 *v64;
    struct s_14134ee00_36 *v67;
    struct s_14134ee00_38 *v88;
    struct s_14134ee00_39 *v91;
    struct s_14134ee00_40 *v107;
    struct s_14134ee00_41 *v110;
    struct s_143e596a0_0 *v128;
    struct s_14134ee00_42 *v130;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = sub_1409d3e70(0x39855c90, 0);
    v2 = *(ptr_u *)&g_1498f1478;
    v3 = *(uint128_t *)&g_1498d79d0;
    *(uint8_t *)&local_f8[44] = v1;
    v4 = v2->f0xc_32;
    v5 = ((uint64_t)v4 * 20 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_128 - v5;
    if (v4 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)v2->f0x28_64;
        v9 = v2->f0x30_32;
        v7 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v8 + ((uint64_t)((uint32_t)v7 & 0x1ffff) << 2)) & v9) == 0) break;
            v10 = (uint32_t)v7 + 1;
            if (v4 == v10) {
                *(uint32_u *)&g_1498d79fc = 0;
                v11 = 0;
                goto L_b29;
            }
            v7 = v10;
        }
    }
    if ((uint32_t)v7 != v4) {
        v11 = 0;
        do {
            v12 = v2->f0x8_32 * (uint32_t)v7;
            v13 = v2->f0x0_64 + v12;
            v14 = *(uint128_t *)(v13 + 1424);
            v15 = *(float_u *)(v13 + 1464);
            v16 = v_fsub32x4(v14, v3);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32(rsqrtss((uint32_t)v19));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(as_f32((uint32_t)v19) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v19) * (v20 * v20), 0.5f), v20, v20)), 0, 32))) > v15) {
                v21 = (void *)(v13 + 20);
                *(uint8_t *)v21 = *(uint8_t *)v21 & 0x7f;
            }
            v22 = *(ptr_u *)(v13 + 1832);
            if (v22 != NULL && v22->f0x14_32 == 0) {
                if (v22->f0x1c_16 != 0xffff && v22->f0x1e_16 != 0xffff) {
                    v23 = v22->f0x0_8;
                    v24 = (v12 & 0xffffffffffffff00) | v23;
                    if ((v23 & 2) == 0) {
                        if ((uint8_t)sub_1455c7830(v24, v22->f0x18_32) != 0) goto L_b12;
                    }
                    v25 = *(ptr_u *)&g_1498f1478;
                    v26 = v11 + 1;
                    v27 = v6 + (uint64_t)v11 * 20;
                    v28 = v27 + 16;
                    *(uint32_u *)v28 = 0;
                    v29 = v27 + 8;
                    *(uint64_u *)v29 = 0;
                    v30 = *(uint8_t *)&g_1498d7814 & *(uint8_t *)&local_f8[44];
                    v31 = (uint32_t)((v13 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                    *(uint32_u *)v27 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                    v32 = *(uint64_u *)&g_14a94d9f0;
                    *(uint32_u *)(v27 + 4) = v19;
                    v33 = (void *)sub_144e3bfa0(v32);
                    local_118 = v14;
                    v34 = v6 - 16;
                    *(uint8_t *)v34 = v30;
                    v35 = sub_145565710(&local_118, v15, v33, 1, __unset(stack_28));
                    v36 = *(uint32_u *)&g_14ab56fa4;
                    *(uint32_u *)(v27 + 12) = v35;
                    if (v36 == 0) {
                        v11 = v26;
                    } else {
                        v37 = v_fsub32x4(v14, *(uint128_u *)&g_14ab56fb0);
                        local_108 = v14;
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        *(uint32_u *)v29 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        *(uint8_t *)v34 = 0;
                        *(uint32_u *)v28 = (uint32_t)sub_145565710(&local_108, v15, &g_14ab56fd0, 0, __unset(stack_28));
                        v11 = v26;
                    }
                }
            }
        L_b12:
            v40 = v2->f0xc_32;
            v41 = v7 + 1;
            v42 = v40 > v41 ? v40 : v41;
            v43 = v42 - 1;
            for (;;) {
                if (v43 == (uint32_t)v7) {
                    v7 = v42;
                    break;
                }
                v44 = (uint32_t)v7 + 1;
                if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v44 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                    v7 = v44;
                    break;
                }
                v7 = v44;
            }
        } while ((uint32_t)v7 != v4);
        *(uint32_u *)&g_1498d79fc = 0;
        if (*(uint32_u *)&g_1498d79f8 < v11) {
            v45 = v11;
            v46 = sub_144d9c140(4, (v45 << 2) + (v45 << 4));
            v47 = *(uint32_u *)&g_1498d79fc;
            v48 = *(ptr_u *)&g_1498d7a00;
            if (v47 != 0) {
                v49 = v48 + 4;
                v50 = ((uint64_t)v47 << 2) + ((uint64_t)v47 << 4);
                v51 = NULL;
                do {
                    v52 = v46 + (uint64_t)v51;
                    if (v52 != 0) {
                        v53 = (uint64_t)v49 + (uint64_t)v51;
                        *(uint32_u *)v52 = *(uint32_u *)(v53 - 4);
                        *(uint128_u *)(v52 + 4) = *(uint128_u *)v53;
                    }
                    v51 = v51 + 20;
                } while (v50 != (uint64_t)v51);
            }
            if (v48 != NULL) {
                sub_144d9c130(v48);
            }
            *(uint64_u *)&g_1498d7a00 = v46;
            *(uint32_u *)&g_1498d79f8 = v11;
        }
    } else {
        *(uint32_u *)&g_1498d79fc = 0;
        v11 = 0;
    }
L_b29:
    v54 = sub_1405eabb0();
    v55 = sub_1405eabc0();
    v56 = *(uint32_u *)&g_14a4ac9cc;
    v57 = (uint32_t)sub_1408ac850(20, 0, 1, 0) + (uint32_t)v55 + v56;
    *(uint32_u *)&local_f8[44] = (int32_t)v54 < v57 ? (uint32_t)v54 : (uint32_t)v57;
    sub_144da3570(local_128);
    v58 = sub_144da3550(*(uint64_u *)&local_128[8]);
    v59 = v11;
    if ((uint8_t)v58 != 0 || *(uint8_t *)&g_1498d7814 != 0) {
        v60 = v6 + v59 * 20;
        sub_143e596a0(v6, v60, v59);
        if (v11 != 0) {
            *(uint64_u *)&local_f8[32] = v59;
            v61 = v6;
            v62 = 0;
            for (;;) {
                if (6.0f > *(float_u *)(v61 + 12)) break;
                v63 = *(uint32_u *)v61;
                if (v63 != 0x1ffff) {
                    v64 = *(ptr_u *)&g_1498f1478;
                    v65 = v63 & 0x1ffff;
                    v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                    if ((v63 ^ v66) > 0x1ffff) {
                        v67 = NULL;
                    } else {
                        v68 = v64->f0x30_32;
                        if ((v66 & v68) != v68) {
                            v67 = NULL;
                        } else {
                            v67 = (struct s_14134ee00_36 *)(v65 * v64->f0x8_32 + v64->f0x0_64);
                        }
                    }
                } else {
                    v67 = NULL;
                }
                v69 = v67->f0x5b8_32;
                *(uint128_t *)local_f8 = *(uint128_t *)((void *)v67 + 1424);
                v70 = as_f32((uint32_t)sub_144dd2290(*(uint32_u *)(v67->f0x728_64 + 16), local_f8, v69));
                v71 = v61 + 4;
                if (!(v70 * v70 > *(float_u *)v71)) goto continue_b46;
                v72 = v67->f0x2d8_32 + v62;
                if (v72 > *(int32_u *)&local_f8[44]) break;
                v73 = *(uint32_u *)&g_1498d79fc;
                if (v73 == *(uint32_u *)&g_1498d79f8) {
                    v74 = (v73 < 2 ? 1 : v73 >> 1) + v73;
                    *(uint64_u *)&local_f8[24] = v74;
                    v75 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (v74 << 2) + (v74 << 4), 0);
                    v76 = *(uint32_u *)&g_1498d79fc;
                    v77 = *(ptr_u *)&g_1498d7a00;
                    if (v76 != 0) {
                        v78 = v77 + 4;
                        v79 = ((uint64_t)v76 << 2) + ((uint64_t)v76 << 4);
                        v80 = 0;
                        do {
                            v81 = (void *)(v75 + v80);
                            if (v81 != NULL) {
                                v82 = v78 + v80;
                                *(uint32_u *)v81 = *(uint32_u *)(v82 - 4);
                                *(uint128_u *)(v81 + 4) = *(uint128_u *)v82;
                            }
                            v80 = v80 + 20;
                        } while (v79 != v80);
                    }
                    if (v77 == NULL) {
                        v83 = v76;
                    } else {
                        sub_144d9c130(v77);
                        v83 = *(uint32_u *)&g_1498d79fc;
                    }
                    v84 = *(uint64_u *)&local_f8[24];
                    *(uint64_u *)&g_1498d7a00 = v75;
                    *(uint32_u *)&g_1498d79f8 = v84;
                } else {
                    v83 = v73;
                    v75 = *(uint64_u *)&g_1498d7a00;
                }
                *(uint32_u *)&g_1498d79fc = v83 + 1;
                if (v75 != 0) {
                    v85 = (void *)(v75 + (uint64_t)(uint32_t)v83 * 20);
                    *(uint32_u *)v85 = *(uint32_u *)v61;
                    *(uint128_u *)(v85 + 4) = *(uint128_u *)v71;
                }
                v67->f0x10_64 = v67->f0x10_64 | 0x8000000000;
                v62 = v72;
            continue_b46:
                v61 = v61 + 20;
                if (v61 == v60) break;
            }
            sub_143e5a0c0(v6, v60, *(uint64_u *)&local_f8[32]);
            v86 = v6;
            for (;;) {
                if (6.0f > *(float_u *)(v86 + 16)) break;
                v87 = *(uint32_u *)v86;
                if (v87 != 0x1ffff) {
                    v88 = *(ptr_u *)&g_1498f1478;
                    v89 = v87 & 0x1ffff;
                    v90 = *(uint32_u *)(v88->f0x28_64 + ((uint64_t)v89 << 2));
                    if ((v87 ^ v90) > 0x1ffff) {
                        v91 = NULL;
                    } else {
                        v92 = v88->f0x30_32;
                        if ((v90 & v92) != v92) {
                            v91 = NULL;
                        } else {
                            v91 = (struct s_14134ee00_39 *)(v89 * v88->f0x8_32 + v88->f0x0_64);
                        }
                    }
                } else {
                    v91 = NULL;
                }
                if ((v91->f0x10_64 & 0x8000000000) != 0) goto continue_b71;
                v93 = v91->f0x2d8_32 + v62;
                if (v93 > *(int32_u *)&local_f8[44]) break;
                v94 = *(uint32_u *)&g_1498d79fc;
                if (v94 == *(uint32_u *)&g_1498d79f8) {
                    v95 = (v94 < 2 ? 1 : v94 >> 1) + v94;
                    v96 = sub_144d9c140(4, ((uint64_t)v95 << 2) + ((uint64_t)v95 << 4));
                    v97 = *(uint32_u *)&g_1498d79fc;
                    v98 = *(ptr_u *)&g_1498d7a00;
                    if (v97 != 0) {
                        v99 = v98 + 4;
                        v100 = ((uint64_t)v97 << 2) + ((uint64_t)v97 << 4);
                        v101 = 0;
                        do {
                            v102 = (void *)(v96 + v101);
                            if (v102 != NULL) {
                                v103 = v99 + v101;
                                *(uint32_u *)v102 = *(uint32_u *)(v103 - 4);
                                *(uint128_u *)(v102 + 4) = *(uint128_u *)v103;
                            }
                            v101 = v101 + 20;
                        } while (v100 != v101);
                    }
                    if (v98 == NULL) {
                        v104 = v97;
                    } else {
                        sub_144d9c130(v98);
                        v104 = *(uint32_u *)&g_1498d79fc;
                    }
                    *(uint64_u *)&g_1498d7a00 = v96;
                    *(uint32_u *)&g_1498d79f8 = v95;
                } else {
                    v104 = v94;
                    v96 = *(uint64_u *)&g_1498d7a00;
                }
                *(uint32_u *)&g_1498d79fc = v104 + 1;
                if (v96 != 0) {
                    v105 = (void *)(v96 + (uint64_t)(uint32_t)v104 * 20);
                    *(uint32_u *)v105 = *(uint32_u *)v86;
                    *(uint128_u *)(v105 + 4) = *(uint128_u *)(v86 + 4);
                }
                v91->f0x10_64 = v91->f0x10_64 | 0x8000000000;
                v62 = v93;
            continue_b71:
                v86 = v86 + 20;
                if (v86 == v60) break;
            }
            ((void (*)(FD_ANYARGS))sub_143e5ab20)(v6, v60, *(uint64_u *)&local_f8[32], 0);
            do {
                if (*(float_u *)(v6 + 16) >= 6.0f) goto continue_b96;
                v106 = *(uint32_u *)v6;
                if (v106 != 0x1ffff) {
                    v107 = *(ptr_u *)&g_1498f1478;
                    v108 = v106 & 0x1ffff;
                    v109 = *(uint32_u *)(v107->f0x28_64 + ((uint64_t)v108 << 2));
                    if ((v106 ^ v109) > 0x1ffff) {
                        v110 = NULL;
                    } else {
                        v111 = v107->f0x30_32;
                        if ((v109 & v111) != v111) {
                            v110 = NULL;
                        } else {
                            v110 = (struct s_14134ee00_41 *)(v108 * v107->f0x8_32 + v107->f0x0_64);
                        }
                    }
                } else {
                    v110 = NULL;
                }
                if ((v110->f0x10_64 & 0x8000000000) != 0) goto continue_b96;
                v112 = v62 + v110->f0x2d8_32;
                if (v112 > *(int32_u *)&local_f8[44]) {
                    return;
                }
                v113 = *(uint32_u *)&g_1498d79fc;
                if (v113 == *(uint32_u *)&g_1498d79f8) {
                    v114 = (v113 < 2 ? 1 : v113 >> 1) + v113;
                    *(uint64_u *)&local_f8[32] = v114;
                    v115 = sub_144d9c140(4, (v114 << 2) + (v114 << 4));
                    v116 = *(uint32_u *)&g_1498d79fc;
                    v117 = *(ptr_u *)&g_1498d7a00;
                    if (v116 != 0) {
                        v118 = v117 + 4;
                        v119 = ((uint64_t)v116 << 2) + ((uint64_t)v116 << 4);
                        v120 = 0;
                        do {
                            v121 = (void *)(v115 + v120);
                            if (v121 != NULL) {
                                v122 = v118 + v120;
                                *(uint32_u *)v121 = *(uint32_u *)(v122 - 4);
                                *(uint128_u *)(v121 + 4) = *(uint128_u *)v122;
                            }
                            v120 = v120 + 20;
                        } while (v119 != v120);
                    }
                    if (v117 == NULL) {
                        v123 = v116;
                    } else {
                        sub_144d9c130(v117);
                        v123 = *(uint32_u *)&g_1498d79fc;
                    }
                    v124 = *(uint64_u *)&local_f8[32];
                    *(uint64_u *)&g_1498d7a00 = v115;
                    *(uint32_u *)&g_1498d79f8 = v124;
                } else {
                    v123 = v113;
                    v115 = *(uint64_u *)&g_1498d7a00;
                }
                *(uint32_u *)&g_1498d79fc = v123 + 1;
                if (v115 != 0) {
                    v125 = (void *)(v115 + (uint64_t)(uint32_t)v123 * 20);
                    *(uint32_u *)v125 = *(uint32_u *)v6;
                    *(uint128_u *)(v125 + 4) = *(uint128_u *)(v6 + 4);
                }
                v110->f0x10_64 = v110->f0x10_64 | 0x8000000000;
                v62 = v112;
            continue_b96:
                v6 = v6 + 20;
            } while (v6 != v60);
            return;
        }
        sub_143e5a0c0(v6, v60, v59);
        sub_143e5ab20(v6, v60, v59);
    } else {
        v126 = v6 + v59 * 20;
        sub_1454de270(v6, v126, v59);
        if (v11 == 0) {
            v127 = *(uint32_u *)&g_1498d79fc;
            v128 = *(ptr_u *)&g_1498d7a00;
            sub_143e596a0(v128, (void *)v128 + v127 * 20, v127);
            return;
        }
        v129 = 0;
        do {
            v130 = *(ptr_u *)&g_1498f1478;
            v131 = v130->f0x0_64 + (*(uint32_u *)v6 & 0x1ffff) * v130->f0x8_32;
            v132 = v129 + *(uint32_u *)(v131 + 728);
            if (v132 > *(int32_u *)&local_f8[44]) {
                v127 = *(uint32_u *)&g_1498d79fc;
                v128 = *(ptr_u *)&g_1498d7a00;
                sub_143e596a0(v128, (void *)v128 + v127 * 20, v127);
                return;
            }
            v133 = *(uint32_u *)&g_1498d79fc;
            if (v133 == *(uint32_u *)&g_1498d79f8) {
                v134 = (v133 < 2 ? 1 : v133 >> 1) + v133;
                *(uint64_u *)&local_f8[32] = v134;
                v135 = sub_144d9c140(4, (v134 << 2) + (v134 << 4));
                v136 = *(uint32_u *)&g_1498d79fc;
                v137 = *(ptr_u *)&g_1498d7a00;
                if (v136 != 0) {
                    v138 = v137 + 4;
                    v139 = ((uint64_t)v136 << 2) + ((uint64_t)v136 << 4);
                    v140 = 0;
                    do {
                        v141 = (void *)(v135 + v140);
                        if (v141 != NULL) {
                            v142 = v138 + v140;
                            *(uint32_u *)v141 = *(uint32_u *)(v142 - 4);
                            *(uint128_u *)(v141 + 4) = *(uint128_u *)v142;
                        }
                        v140 = v140 + 20;
                    } while (v139 != v140);
                }
                if (v137 == NULL) {
                    v143 = v136;
                } else {
                    sub_144d9c130(v137);
                    v143 = *(uint32_u *)&g_1498d79fc;
                }
                v144 = *(uint64_u *)&local_f8[32];
                *(uint64_u *)&g_1498d7a00 = v135;
                *(uint32_u *)&g_1498d79f8 = v144;
            } else {
                v143 = v133;
                v135 = *(uint64_u *)&g_1498d7a00;
            }
            *(uint32_u *)&g_1498d79fc = v143 + 1;
            if (v135 != 0) {
                v145 = (void *)(v135 + (uint64_t)(uint32_t)v143 * 20);
                *(uint32_u *)v145 = *(uint32_u *)v6;
                *(uint128_u *)(v145 + 4) = *(uint128_u *)(v6 + 4);
            }
            v146 = (void *)(v131 + 16);
            *(uint64_u *)v146 = *(uint64_u *)v146 | 0x8000000000;
            v6 = v6 + 20;
            v129 = v132;
        } while (v6 != v126);
        v127 = *(uint32_u *)&g_1498d79fc;
        v128 = *(ptr_u *)&g_1498d7a00;
        sub_143e596a0(v128, (void *)v128 + v127 * 20, v127);
    }
    return;
}
