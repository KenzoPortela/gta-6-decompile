#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454dced0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"
#include "americas/src/sub_story/game/stats/stats_140f9a0b0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edde70.h"

uint64_t sub_1454dced0(struct s_1454dced0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v4, v12, v20, v31, v38, v48, v54, v55, v56, v61, v72, v81, v84, v89, v90, v93, v100,
        v104, v105, v110, v112, v126, v132, v147, v156, v171, v173, v174, v175;
    uint64_t v2, v5, v17, v19, v30, v32, v33, v34, v36, v42, v57, v58, v63, v66, v67, v70, v74, v75, v77,
        v79, v82, v86, v87, v91, v99, v109, v113, v114, v115, v116, v120, v123, v125, v131, v139, v141,
        v152, v155, v162, v164, v169, v170;
    struct s_1454dced0_34 *v3;
    float v6, v8, v22, v50, v52, v101, v107, v128, v135, v159;
    uint128_t v7, v9, v28, v73, v95, v96, v97, v106, v108;
    v256_t v10, v11, v15, v24, v27, v41, v44, v47, v51, v60, v64, v124, v129, v137, v140, v145, v146,
        v150, v160, v166;
    void *v13, *v14, *v16, *v18, *v21, *v23, *v25, *v26, *v29, *v37, *v39, *v40, *v43, *v45, *v46, *v53,
        *v59, *v62, *v65, *v68, *v76, *v78, *v85, *v94, *v102, *v103, *v111, *v117, *v119, *v121, *v127,
        *v130, *v133, *v134, *v136, *v138, *v142, *v143, *v144, *v148, *v149, *v151, *v153, *v154, *v157,
        *v158, *v161, *v163, *v165, *v167, *v168, *v172;
    struct s_1454dced0_35 *v35;
    struct s_1454dced0_36 *v49;
    struct s_1454dced0_37 *v69;
    bool v71;
    uint8_t v80, v98, v118, v122;
    struct s_1454dced0_38 *v83;
    struct s_1454dced0_39 *v88;
    struct s_1454dced0_40 *v92;
    uint8_t local_a3a8[74];
    uint8_t local_a35e;
    uint8_t local_a35d[5];
    uint8_t local_a358[72];
    uint64_t local_a310;
    uint8_t local_a308[48];
    uint128_t local_a2d8;
    uint128_t local_a2c8;
    uint8_t local_a2b8[144];
    uint8_t local_a228[48];
    uint8_t local_a1f8[256];
    uint8_t local_a0f8[24];
    uint8_t local_a0d8[24576];
    uint8_t local_40d8[8200];
    uint8_t local_20d0[8200];

    __chkstk();
    *(ptr_u *)&local_a358[56] = a2;
    if (__builtin_expect(!!(*(int32_u *)&g_148766c18 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148766c18);
        if (*(uint32_u *)&g_148766c18 == -1) {
            *(uint64_u *)&g_148766c00 = 256;
            *(uint64_u *)&g_148766c08 = sub_144f97130(0x5050);
            atexit(sub_143538ea0);
            sub_1455db934(&g_148766c18);
        }
    }
    *(uint32_u *)&g_148766c04 = 0;
    v1 = a1->f0x10_32;
    if ((uint16_t)v1 > 4799) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14ab7f678 + ((uint64_t)(uint16_t)v1 << 3) + 32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v1 >> 16;
            if (v4 >= v3->f0x18_16) {
                v2 = 0;
            } else {
                v2 = v4 * 24 + v3->f0x10_64;
            }
        }
    }
    a1->f0x18_64 = v2;
    v5 = a1->f0x8_64;
    *(uint64_u *)&local_a228[16] = v2;
    *(uint128_t *)local_a228 = *(uint128_t *)v5;
    *(uint32_u *)&local_a228[28] = 0;
    *(uint8_t *)&local_a228[32] = 0;
    v6 = *(float_u *)(v5 + 60);
    v7 = *(uint128_t *)v5;
    v8 = v6 * v6;
    v9 = VCALL(a1, 1)(a1, local_a228);
    v10 = *(v256_u *)local_a228;
    v11 = *(v256_u *)&local_a228[16];
    v12 = *(uint32_u *)&g_148766c04 + 1;
    *(uint32_u *)&g_148766c04 = v12;
    v13 = *(ptr_u *)&g_148766c08;
    *(v256_u *)&local_a2b8[96] = v10;
    *(v256_u *)&local_a2b8[112] = v11;
    v14 = v13 + (uint64_t)v12 * 80;
    v15 = *(v256_u *)&local_a2b8[112];
    *(uint32_u *)v14 = v9;
    *(v256_u *)(v14 + 16) = *(v256_u *)&local_a2b8[96];
    *(v256_u *)(v14 + 32) = v15;
    v16 = v14 + 64;
    *(ptr_u *)v16 = (void *)&g_148766c10;
    *(ptr_u *)&g_148766c10 = v14;
    if (v12 < 2) {
        v17 = v12;
    } else {
        v18 = *(ptr_u *)v16;
        v19 = v12;
        v20 = v12;
        for (;;) {
            v13 = *(ptr_u *)&g_148766c08;
            v19 = (uint32_t)v19 >> 1;
            v21 = v13 + v19 * 80;
            v22 = *(float_u *)v21;
            if (!(v22 > as_f32((uint32_t)v9))) {
                v19 = v20;
                break;
            }
            v23 = v13 + (uint64_t)v20 * 80;
            *(float_u *)v23 = v22;
            v24 = *(v256_u *)(v21 + 32);
            *(v256_u *)(v23 + 16) = *(v256_u *)(v21 + 16);
            *(v256_u *)(v23 + 32) = v24;
            v25 = *(ptr_u *)(v21 + 64);
            *(ptr_u *)(v23 + 64) = v25;
            *(ptr_u *)v25 = v23;
            if (v20 <= 3) {
                v13 = *(ptr_u *)&g_148766c08;
                break;
            }
            v20 = v19;
        }
        if ((uint32_t)v19 == v12) {
            v17 = v12;
        } else {
            v17 = (uint32_t)v19;
            v26 = v13 + v17 * 80;
            *(uint32_u *)v26 = v9;
            v27 = *(v256_u *)&local_a2b8[112];
            *(v256_u *)(v26 + 16) = *(v256_u *)&local_a2b8[96];
            *(v256_u *)(v26 + 32) = v27;
            *(ptr_u *)(v26 + 64) = v18;
            *(ptr_u *)v18 = v26;
            v13 = *(ptr_u *)&g_148766c08;
        }
    }
    v28 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
    v29 = v13 + v17 * 80;
    *(ptr_u *)*(uint64_u *)(v29 + 64) = v29;
    memset(local_20d0, 0, 8196);
    memset(local_40d8, 0, 8196);
    sub_140f9a040(local_20d0, a1->f0x18_64);
    *(ptr_u *)&local_a0f8[16] = local_a0d8;
    *(uint64_u *)local_a0f8 = 512;
    v30 = 32;
    do {
        *(uint64_u *)(local_a3a8 + v30 + 688) = 0;
        v30 = v30 + 48;
    } while ((uint32_t)v30 != 0x6020);
    v31 = *(uint32_u *)&g_148766c04;
    local_a2c8 = 0;
    local_a2d8 = 0;
    local_a35e = 0;
    *(uint8_t *)local_a35d = 0;
    if (v31 == 0) {
        v32 = VCALL(a1, 4)(a1, local_a0f8);
    } else {
        *(uint32_u *)&local_a35d[1] = movemask32x4(v_fcmp_oeq32x4(v28, 0));
        v33 = v31;
        v34 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v35 = *(ptr_u *)&g_148766c08;
            v36 = (uint64_t)(uint32_t)v33 * 80;
            v37 = (void *)v35 + 96;
            v38 = v35->f0x50_32;
            v39 = (void *)v35 + v36;
            *(v256_u *)local_a308 = *(v256_u *)v37;
            v40 = (void *)v35 + 112;
            *(v256_u *)&local_a308[16] = *(v256_u *)v40;
            v41 = *(v256_u *)v37;
            *(v256_u *)&local_a358[16] = *(v256_u *)v40;
            *(v256_u *)local_a358 = v41;
            v42 = v35->f0x90_64;
            v35->f0x50_32 = *(uint32_u *)v39;
            v43 = v39 + 16;
            v44 = *(v256_u *)v43;
            v45 = v39 + 32;
            *(v256_u *)v40 = *(v256_u *)v45;
            *(v256_u *)v37 = v44;
            v46 = v39 + 64;
            v35->f0x90_64 = *(uint64_u *)v46;
            *(uint32_u *)v39 = v38;
            v47 = *(v256_u *)&local_a358[16];
            *(v256_u *)v43 = *(v256_u *)local_a358;
            *(v256_u *)v45 = v47;
            *(ptr_u *)v35->f0x90_64 = (void *)v35 + 80;
            *(uint64_u *)v46 = v42;
            v48 = v33 - 1;
            *(ptr_u *)*(uint64_u *)v46 = v39;
            *(uint32_u *)&g_148766c04 = v48;
            v49 = *(ptr_u *)&g_148766c08;
            v50 = v49->f0x50_f32;
            v51 = *(v256_u *)((void *)v49 + 96);
            *(v256_u *)&local_a358[16] = *(v256_u *)((void *)v49 + 112);
            *(v256_u *)local_a358 = v51;
            if (__builtin_expect(!!((uint32_t)v33 >= 3), 1)) {
                v52 = v49->f0xa0_f32;
                v53 = (void *)v49->f0x90_64;
                v54 = (uint32_t)(v50 > v52) + 1;
                if (v48 >= 3) {
                    v39 = (void *)(uint64_t)(v54 * 80);
                    if (*(float_u *)((void *)v49 + (uint64_t)v39) > v49->f0xf0_f32) {
                        v55 = 3;
                        goto L_b21;
                    }
                }
                if (!(v50 > v52)) {
                    v36 = v54;
                    goto L_b32;
                }
                v55 = v54;
            L_b21:
                v56 = 1;
                for (;;) {
                    v57 = v55;
                    v39 = (void *)((v57 << 4) + (v57 << 6));
                    v58 = (uint64_t)v49 + (uint64_t)v39;
                    v59 = (void *)v49 + (uint64_t)v56 * 80;
                    *(uint32_u *)v59 = *(uint32_u *)v58;
                    v60 = *(v256_u *)(v58 + 32);
                    *(v256_u *)(v59 + 16) = *(v256_u *)(v58 + 16);
                    *(v256_u *)(v59 + 32) = v60;
                    rbx = *(uint64_u *)(v58 + 64);
                    *(uint64_u *)(v59 + 64) = rbx;
                    *(ptr_u *)rbx = v59;
                    v61 = v55 << 1;
                    v49 = *(ptr_u *)&g_148766c08;
                    v62 = (void *)v49 + (uint64_t)v39;
                    *(float_u *)v62 = v50;
                    if (v61 > v48) {
                        v36 = v57;
                    } else if (!(v50 > *(float_u *)((void *)v49 + (uint64_t)v61 * 80))) {
                        v36 = v57;
                    } else {
                        v36 = v61;
                    }
                    if (__builtin_expect(!!(v61 < v48), 0)) {
                        v63 = (uint32_t)((v57 << 1) + 1);
                        rbx = v63 * 80;
                        if (*(float_u *)((void *)v49 + (uint64_t)(uint32_t)v36 * 80) > *(float_u *)((void *)v49 + rbx)) {
                            v36 = v63;
                        }
                    }
                    if ((uint32_t)v36 == v55) break;
                    v55 = v36;
                    v56 = v57;
                }
                if (v55 != 1) {
                    v64 = *(v256_u *)local_a358;
                    v65 = (void *)v49 + v57 * 80;
                    *(v256_u *)(v65 + 32) = *(v256_u *)&local_a358[16];
                    *(v256_u *)(v65 + 16) = v64;
                    *(ptr_u *)(v65 + 64) = v53;
                    *(ptr_u *)v53 = v62;
                    v39 = v62;
                }
            }
        L_b32:
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_a308, v36, v39)   != 0 || local_a35e == 1) {
                v66 = sub_140f9bbf0(a1, local_a308, local_a0f8, __noarg);
                v67 = (v66 & 0xffffffffffffff00) | 1;
                goto L_b103;
            }
            v68 = *(ptr_u *)&g_14ab7f678;
            v69 = *(ptr_u *)&local_a308[16];
            v70 = sub_140f9a6b0(v68, v69, local_a1f8, a1->f0x20_8, a1->f0x21_8);
            v71 = (uint32_t)v70 == 0;
            if (__builtin_expect(!!(v71), 0)) {
                rbx = a1->f0x8_64;
                if ((*(uint8_t *)(rbx + 81) & 4) == 0) goto continue_b69;
                v72 = v69->f0x4_32;
                v73 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(v68 + ((uint64_t)(uint16_t)v72 << 3) + 32) + (v72 >> 16 << 6) + 32);
                v74 = rbx + 96;
                *(uint16_u *)v74 = 0;
                if (*(uint16_u *)(rbx + 98) == 0) {
                    sub_145edde70(rbx + 88);
                    v75 = *(uint16_u *)v74;
                } else {
                    v75 = 0;
                }
                v76 = *(ptr_u *)(rbx + 88);
                v77 = (uint32_t)(uint16_t)v75 << 5;
                *(uint16_u *)v74 = v75 + 1;
                v78 = v76 + v77;
                *(uint128_t *)v78 = v73;
                *(ptr_u *)(v78 + 16) = v69;
                v67 = (v77 & 0xffffffffffffff00) | 1;
                goto L_b103;
            }
            if (v71 | ((v70 >> 31) & 1)) goto continue_b69;
            v79 = (uint32_t)v70;
            v80 = (uint8_t)v34 & 1;
            v81 = (v34 & 0xffffffffffffff00) | v80;
            *(uint64_u *)&local_a358[64] = v79;
            v82 = 0;
            do {
                v83 = *(ptr_u *)(local_a3a8 + (v82 << 3) + 432);
                local_a310 = (uint64_t)v83;
                if ((uint8_t)sub_1454dddc0(local_40d8, v83) != 0) goto continue_b61;
                if (__builtin_expect(!!(*(uint8_t *)&local_a35d[1] == 0), 0)) {
                    v84 = v83->f0x0_32;
                    v85 = *(ptr_u *)&g_14ab7f678;
                    v86 = (uint64_t)v84 & 0xffff;
                    if (v86 == 0xffff) {
                        v87 = 0;
                    } else if ((uint32_t)v86 > 4799) {
                        v87 = 0;
                    } else {
                        v88 = *(ptr_u *)(v85 + (v86 << 3) + 32);
                        if (v88 == NULL) {
                            v87 = 0;
                        } else {
                            v89 = v84 >> 16;
                            if (v89 >= v88->f0x8_16) {
                                v87 = 0;
                            } else {
                                v87 = (v89 << 6) + v88->f0x0_64;
                            }
                        }
                    }
                    v90 = v83->f0x4_32;
                    v91 = (uint64_t)v90 & 0xffff;
                    if (v91 != 0xffff && (uint32_t)v91 <= 4799) {
                        v92 = *(ptr_u *)(v85 + (v91 << 3) + 32);
                        if (v92 != NULL) {
                            v93 = v90 >> 16;
                            if (v93 < v92->f0x8_16 && v87 != 0) {
                                v94 = (void *)v92->f0x0_64;
                                if (v94 != NULL) {
                                    v95 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)(v87 + 32), *(uint128_u *)(v94 + (v93 << 6) + 32)), v7);
                                    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                                    if ((v_fcmp_ole32x4(v28, v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b61;
                                }
                            }
                        }
                    }
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, local_a308, v83)   != 0) goto continue_b61;
                v98 = *(uint8_t *)&local_a308[32];
                *(ptr_u *)&local_a2b8[16] = v83;
                *(uint8_t *)&local_a2b8[32] = v98;
                v99 = sub_1454dddc0(local_20d0, v83);
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((uint8_t)v99 != 0), 0)) {
                    v100 = *(uint32_u *)&g_148766c04;
                    if (v100 == 0) {
                        v101 = 3.4028235e38f;
                        v102 = NULL;
                    } else {
                        v103 = *(ptr_u *)&g_148766c08;
                        v104 = 1;
                        for (;;) {
                            v102 = v103 + (uint64_t)v104 * 80;
                            if (*(uint64_u *)(v102 + 32) == (uint64_t)v83) break;
                            v105 = v104 + 1;
                            if (v105 > v100) {
                                v101 = 3.4028235e38f;
                                v102 = NULL;
                                goto L_b42;
                            }
                            v104 = v105;
                        }
                        v101 = *(float_u *)v102;
                        rbx = 0;
                    }
                } else {
                    v101 = 3.4028235e38f;
                    v102 = NULL;
                }
            L_b42:
                v106 = VCALL(a1, 2)(a1, local_a2b8, local_a308, v38, 0, *(uint64_u *)&local_a358[56], v80);
                v107 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, local_a308, local_a2b8, v81, &local_a35e, local_a35d, &local_a2c8, &local_a2d8)) + as_f32((uint32_t)v106);
                if (v107 >= v101 && local_a35e != 1) {
                    v79 = *(uint64_u *)&local_a358[64];
                } else {
                    sub_140f9a040(local_40d8, *(uint64_u *)&local_a308[16]);
                    if (__builtin_expect(!!((uint8_t)sub_140f9a040(local_20d0, v83) == 0), 0)) {
                        v67 = VCALL(a1, 4)(a1, local_a0f8);
                        goto L_b103;
                    }
                    v108 = *(uint128_t *)local_a308;
                    v109 = *(uint64_u *)&local_a308[16];
                    if ((uint8_t)rbx == 0) {
                        v110 = *(uint32_u *)local_a0f8;
                        if (__builtin_expect(!!(v110 == 0), 1)) {
                            v111 = NULL;
                        } else if (v83 == NULL) {
                            v111 = NULL;
                        } else {
                            v112 = v110 - 1;
                            v113 = (((uint64_t)v83 >> 33) ^ (uint64_t)v83) * 0xff51afd7ed558ccd;
                            v114 = *(uint64_u *)&local_a0f8[16];
                            v115 = ((v113 >> 33) ^ v113) * 0xc4ceb9fe1a85ec53;
                            v116 = ((uint32_t)(v115 >> 33) ^ (uint32_t)v115) & v112;
                            v111 = (void *)(v114 + v116 * 48);
                            v117 = *(ptr_u *)v111;
                            v118 = v117 != NULL;
                            if (((v117 == v83) | (v117 == NULL)) == 0) {
                                v119 = (void *)(v114 + 48);
                                for (;;) {
                                    v116 = ((uint32_t)((v116 * 48 + (uint64_t)v119 - v114) >> 4) * 0xaaaaaaab) & v112;
                                    v120 = v116 * 48;
                                    v111 = (void *)(v114 + v120);
                                    v121 = *(ptr_u *)v111;
                                    v122 = v121 != NULL;
                                    if ((v122 & (v121 != v83)) == 0) {
                                        v118 = v122;
                                        break;
                                    }
                                }
                            }
                            if (__builtin_expect(!!(v118 == 0), 0)) {
                                v111 = NULL;
                            }
                        }
                        v123 = v111 == NULL ? (uint64_t)v111 : (uint64_t)v111 + 16;
                        *(uint128_t *)v123 = v108;
                        *(uint64_u *)(v123 + 16) = v109;
                        *(uint64_u *)(v123 + 24) = 0xffffffff;
                        if (v107 == 3.4028235e38f) {
                            v79 = *(uint64_u *)&local_a358[64];
                            goto continue_b61;
                        }
                        if (*(float_u *)v102 > v107) {
                            v124 = *(v256_u *)local_a2b8;
                            *(v256_u *)(v102 + 32) = *(v256_u *)&local_a2b8[16];
                            *(v256_u *)(v102 + 16) = v124;
                            *(float_u *)v102 = v107;
                            v125 = *(uint64_u *)&g_148766c08;
                            v126 = ((int64_t)((uint64_t)v102 - v125) >> 4) * -3689348814741910323;
                            v127 = (void *)(v125 + (uint64_t)v126 * 80);
                            v128 = *(float_u *)v127;
                            v129 = *(v256_u *)(v127 + 16);
                            *(v256_u *)&local_a358[16] = *(v256_u *)(v127 + 32);
                            *(v256_u *)local_a358 = v129;
                            if (v126 < 2) goto L_b58;
                            v130 = *(ptr_u *)(v127 + 64);
                            v131 = v126;
                            v132 = v126;
                            for (;;) {
                                v133 = *(ptr_u *)&g_148766c08;
                                v131 = (uint32_t)v131 >> 1;
                                v134 = v133 + v131 * 80;
                                v135 = *(float_u *)v134;
                                if (__builtin_expect(!!(!(v135 > v128)), 0)) {
                                    v131 = v132;
                                    break;
                                }
                                v136 = v133 + (uint64_t)v132 * 80;
                                *(float_u *)v136 = v135;
                                v137 = *(v256_u *)(v134 + 32);
                                *(v256_u *)(v136 + 16) = *(v256_u *)(v134 + 16);
                                *(v256_u *)(v136 + 32) = v137;
                                v138 = *(ptr_u *)(v134 + 64);
                                *(ptr_u *)(v136 + 64) = v138;
                                *(ptr_u *)v138 = v136;
                                if (v132 <= 3) break;
                                v132 = v131;
                            }
                            if ((uint32_t)v131 == v126) goto L_b58;
                            v139 = *(uint64_u *)&g_148766c08 + (uint64_t)(uint32_t)v131 * 80;
                            *(float_u *)v139 = v128;
                            v140 = *(v256_u *)&local_a358[16];
                            *(v256_u *)(v139 + 16) = *(v256_u *)local_a358;
                            *(v256_u *)(v139 + 32) = v140;
                            *(ptr_u *)(v139 + 64) = v130;
                            *(uint64_u *)v130 = v139;
                            goto L_b58;
                        }
                    } else {
                        sub_140f9a0b0(local_a0f8, local_a358, &local_a310, __noarg);
                        v141 = *(uint32_u *)&local_a358[12];
                        v142 = *(ptr_u *)local_a358;
                        if (__builtin_expect(!!(*(uint8_t *)&local_a358[16] == 1), 1)) {
                            v143 = v142 + v141 * 48;
                            *(uint64_u *)(v143 + 40) = 0xffffffff;
                            *(uint64_u *)(v143 + 32) = 0;
                        }
                        v144 = v142 + v141 * 48;
                        *(uint128_t *)(v144 + 16) = v108;
                        *(uint64_u *)(v144 + 32) = v109;
                        *(uint64_u *)(v144 + 40) = 0xffffffff;
                        if (__builtin_expect(!!(v107 == 3.4028235e38f), 0)) {
                            v79 = *(uint64_u *)&local_a358[64];
                            goto continue_b61;
                        }
                    }
                    v145 = *(v256_u *)&local_a2b8[16];
                    v146 = *(v256_u *)local_a2b8;
                    v147 = *(uint32_u *)&g_148766c04 + 1;
                    *(uint32_u *)&g_148766c04 = v147;
                    v148 = *(ptr_u *)&g_148766c08;
                    *(v256_u *)&local_a2b8[64] = v145;
                    *(v256_u *)&local_a2b8[48] = v146;
                    v149 = v148 + (uint64_t)v147 * 80;
                    *(float_u *)v149 = v107;
                    v150 = *(v256_u *)&local_a2b8[64];
                    *(v256_u *)(v149 + 16) = *(v256_u *)&local_a2b8[48];
                    *(v256_u *)(v149 + 32) = v150;
                    v151 = v149 + 64;
                    *(ptr_u *)&g_148766c10 = v149;
                    *(ptr_u *)v151 = (void *)&g_148766c10;
                    if (v147 < 2) {
                        v152 = v147;
                        v153 = v148 + v152 * 80;
                        *(ptr_u *)*(uint64_u *)(v153 + 64) = v153;
                    } else {
                        v154 = *(ptr_u *)v151;
                        v155 = v147;
                        v156 = v147;
                        for (;;) {
                            v157 = *(ptr_u *)&g_148766c08;
                            v155 = (uint32_t)v155 >> 1;
                            v158 = v157 + v155 * 80;
                            v159 = *(float_u *)v158;
                            if (!(v159 > v107)) {
                                v155 = v156;
                                break;
                            }
                            rbx = (uint64_t)v157 + (uint64_t)v156 * 80;
                            *(float_u *)rbx = v159;
                            v160 = *(v256_u *)(v158 + 32);
                            *(v256_u *)(rbx + 16) = *(v256_u *)(v158 + 16);
                            *(v256_u *)(rbx + 32) = v160;
                            v161 = *(ptr_u *)(v158 + 64);
                            *(ptr_u *)(rbx + 64) = v161;
                            *(uint64_u *)v161 = rbx;
                            if (v156 <= 3) {
                                v157 = *(ptr_u *)&g_148766c08;
                                break;
                            }
                            v156 = v155;
                        }
                        if ((uint32_t)v155 == v147) {
                            v162 = v147;
                            v163 = v157 + v162 * 80;
                            *(ptr_u *)*(uint64_u *)(v163 + 64) = v163;
                        } else {
                            v164 = (uint32_t)v155;
                            v165 = v157 + v164 * 80;
                            *(float_u *)v165 = v107;
                            v166 = *(v256_u *)&local_a2b8[64];
                            *(v256_u *)(v165 + 16) = *(v256_u *)&local_a2b8[48];
                            *(v256_u *)(v165 + 32) = v166;
                            *(ptr_u *)(v165 + 64) = v154;
                            *(ptr_u *)v154 = v165;
                            v167 = *(ptr_u *)&g_148766c08;
                            v168 = v167 + v164 * 80;
                            *(ptr_u *)*(uint64_u *)(v168 + 64) = v168;
                        }
                    }
                L_b58:
                    v169 = a1->f0x8_64;
                    if (*(uint8_t *)local_a35d == 1) {
                        *(uint8_t *)(v169 + 169) = 1;
                    }
                    *(uint128_t *)(v169 + 192) = local_a2d8;
                    *(uint128_t *)(a1->f0x8_64 + 176) = local_a2c8;
                    if (__builtin_expect(!!(local_a35e == 1), 0)) {
                        v170 = a1->f0x8_64;
                        if (__builtin_expect(!!(*(uint8_t *)(v170 + 169) == 0), 1)) {
                            *(uint8_t *)(v170 + 168) = 1;
                            goto continue_b69;
                        }
                        v79 = *(uint64_u *)&local_a358[64];
                    } else {
                        v79 = *(uint64_u *)&local_a358[64];
                    }
                }
            continue_b61:
                v82 = v82 + 1;
            } while (v82 != v79);
        continue_b69:
            v171 = *(uint32_u *)&g_148766c04;
            v33 = v171;
            v34 = 0;
        } while (v171 != 0);
        v32 = VCALL(a1, 4)(a1, local_a0f8);
    }
    v67 = (v32 & 0xffffffffffffff00) | 1;
L_b103:
    v172 = *(ptr_u *)&local_a0f8[16];
    v173 = *(uint32_u *)&local_a0f8[4];
    if (v173 != 0) {
        v174 = v173;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v172 != 0), 0)) {
                v175 = v174 - 1;
                *(uint64_u *)v172 = 0;
                *(uint32_u *)&local_a0f8[4] = v175;
                v174 = v175;
            }
            v172 = v172 + 48;
        } while (v174 != 0);
        v172 = *(ptr_u *)&local_a0f8[16];
    }
    if (__builtin_expect(!!((void *)local_a0d8 != v172 && v172 != NULL), 1)) {
        sub_144d9c130(v172);
        v67 = (uint32_t)v67;
    }
    return v67;
}

int8_t sub_1454dddc0(struct s_1454dddc0_0 *a1, void *a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x2000_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else if (a1->f0x0_64 == (uint64_t)a2) {
        v2 = 1;
    } else {
        v3 = (int64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint64_u *)((void *)a1 + (v4 << 3) + 8) == (uint64_t)a2) break;
            v4 = v5;
        }
        v2 = v5 < (uint64_t)v1;
    }
    return v2;
}
