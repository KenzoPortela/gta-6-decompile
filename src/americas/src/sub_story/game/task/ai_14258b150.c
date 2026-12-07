#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14258b150.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610570.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/peds/peds_1414b29a0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9df60.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144db64d0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f360.h"
#include "americas/src/sub_story/game/animation/animation_144e4f490.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6fbd0.h"
#include "americas/src/sub_story/game/peds/peds_144e700f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70150.h"
#include "americas/src/sub_story/game/audio/audio_144f82ed0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae730.h"

uint64_t sub_14258b150(struct s_14258b150_0 *a1, struct s_14258b150_1 *a2, int32_t a3)
{
    uint32_t v1, v5, v13, v14, v15, v16, v17, v19, v25, v27, v29, v32, v33, v35, v37, v38, v44, v48, v55,
        v59, v60, v63, v64, v77, v78, v81, v84, v85, v93, v95, v97, v98, v102, v103, v104, v115, v116,
        v119, v129;
    uint64_t v2, v3, v11, v22, v28, v31, v36, v39, v43, v47, v50, v58, v61, v62, v66, v68, v72, v73, v79,
        v80, v82, v86, v87, v88, v96, v101, v105, v106, v107, v108, v114, v121, v128, v132, v133, v134,
        v136, v137, v138, v141, v142;
    struct s_14258b150_32 *v4;
    void *v6, *v18, *v40, *v42, *v45, *v46, *v49, *v52, *v54, *v57, *v83, *v90, *v91, *v127, *v130, *v139;
    struct s_14258b150_33 *v7;
    uint128_t v8, v9;
    uint16_t v10;
    uint8_t v12, v23, v24, v30, v67, v120, v126, v131, v135, v140;
    struct s_14258b150_34 *v20;
    struct s_14258b150_35 *v21, *v74, *v75;
    struct s_1409db960_0 *v26;
    bool v34, v56, v76, v99, v110, v117, v125, v145;
    struct s_1455ae730_0 *v41;
    int32_t v51, v109, v111;
    struct s_14258b150_36 *v53;
    struct s_14258b150_38 *v65;
    v256_t v69, v70, v71;
    struct s_144d9df60_0 *v89;
    struct s_14258b150_41 *v92;
    struct s_14258b150_42 *v94, *v100;
    struct s_14258b150_46 *v112;
    struct s_14258b150_47 *v113, *v122, *v124, *v143, *v144;
    struct s_14258b150_49 *v118;
    struct s_14258b150_51 *v123;
    uint8_t local_308[72];
    uint32_t local_2bc;
    uint8_t local_2b8[48];
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint8_t local_278[48];
    uint8_t local_248[112];

    v1 = a1->f0x14_32;
    *(ptr_u *)&local_308[64] = a2;
    v2 = (uint64_t)a1 + (int64_t)a3 * 160 + 32;
    v3 = (uint64_t)v1 << 4;
    *(uint64_u *)&local_308[48] = v2;
    v4 = (struct s_14258b150_32 *)(((~v1 & 1) << 4) + v2);
    v4->f0x4_32 = 0;
    v5 = *(uint32_u *)(v3 + v2 + 4);
    *(ptr_u *)&local_308[56] = v4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_308[48];
        *(ptr_u *)&local_278[32] = (void *)a1 + 32;
        v7 = *(ptr_u *)(v6 + v3 + 8);
        *(ptr_u *)&local_278[40] = (void *)a2 + 96;
        *(ptr_u *)&local_2b8[40] = (void *)v7 + v5 + ((uint64_t)v5 * 9 + (uint64_t)v5 * 18);
        *(ptr_u *)&local_278[24] = (void *)a2 + 88;
        do {
            v8 = *(uint128_u *)v7;
            v9 = *(uint128_u *)((void *)v7 + 12);
            v10 = v7->f0x1a_16;
            *(uint64_u *)&local_308[40] = v7->f0x0_32;
            *(uint128_u *)&local_2b8[12] = v9;
            *(uint128_t *)local_2b8 = v8;
            v11 = sub_14258be00(a1, local_2b8, a2);
            v12 = (uint8_t)v11 ^ 1;
            if ((uint8_t)sub_144f82ed0(local_2b8) == 0) {
                v13 = a2->f0x14_32;
                if (v13 != 0) {
                    v14 = v13 - 1;
                    v15 = (uint32_t)*(uint64_u *)&local_308[40] & 0xfffffff;
                    v16 = *(uint32_u *)(a2->f0x18_64 + (uint64_t)v14 * 12) & 0xfffffff;
                    if ((uint8_t)(v16 != 0xfffffff ? (uint32_t)((v15 == v16) & (v15 != 0xfffffff)) : (uint32_t)(v15 == 0xfffffff)) == 1) {
                        a2->f0x14_32 = v14;
                    }
                }
                v17 = a2->f0x24_32;
                if (v17 != a2->f0x20_32) {
                    v18 = (void *)a2->f0x28_64;
                    a2->f0x24_32 = v17 + 1;
                    *(uint32_u *)(v18 + ((uint64_t)v17 << 2)) = *(uint64_u *)&local_308[40];
                    v12 = 1;
                }
            }
            v19 = (uint32_t)v10 & 0x1f;
            v20 = (struct s_14258b150_34 *)sub_144e4f4e0(*(uint8_t *)&local_2b8[22]);
            if ((*(uint16_u *)&local_2b8[26] & 0x1e0) != 160) {
                v21 = NULL;
            } else {
                v22 = a1->f0x168e0_64;
                if (v22 == 0) {
                    if (v19 - 7 > 1) {
                        v23 = 0;
                        goto L_b18;
                    }
                } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v22))(*(uint64_u *)&local_308[40])   == 0) {
                    v23 = 0;
                    goto L_b18;
                }
                if (a1->f0x0_32 == 0 || a1->f0x0_32 == 2) {
                    v24 = a1->f0x166c8_32 != 0;
                    if ((v12 & v24) != 1) {
                        v23 = v24;
                    } else {
                        v25 = atomic_add32((uint64_t)&a1->f0x16918_32, 1);
                        v12 = v25 > 511 ? 0 : (uint32_t)v12;
                        v23 = 1;
                    }
                } else {
                    v23 = 0;
                }
            L_b18:
                if (v12 == 0) {
                    v21 = NULL;
                } else {
                    v26 = *(ptr_u *)&g_147bc5d90;
                    if (v26 == NULL) {
                        __trap("bp");
                    }
                    v21 = (struct s_14258b150_35 *)sub_1409db960(v26, *(uint64_u *)&local_308[40], 0);
                    v27 = v21 == NULL ? 0 : (uint32_t)v12;
                    if (((v21 != NULL) & v23) != 1) {
                        v12 = v27;
                    } else {
                        v28 = a1->f0x168d8_64;
                        if (v28 == 0) {
                            v21->f0x90_32 = 0;
                        } else {
                            v29 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v28))(*(uint8_t *)&local_2b8[23], *(uint64_u *)&local_308[40]);
                            v21->f0x90_32 = v29;
                            if (v29 != 0) {
                                a1->f0x16988_8 = 1;
                                v30 = 0;
                                goto L_b62;
                            }
                        }
                    }
                }
            }
            if (v12 == 0) {
                if (v21 == NULL) goto L_b70;
                v30 = 0;
            } else {
                v31 = *(uint64_u *)&local_308[40];
                v32 = (uint32_t)v31 & 0xfffffff;
                v33 = ((uint64_t)v32 * 0x104949cd) >> 37;
                v34 = v32 == 0xfffffff;
                v35 = v34 ? 0x824a4e : v33;
                v36 = *(uint64_u *)(*(uint64_u *)&local_278[32] + (uint64_t)(v34 ? 189 : v32 - v33 * 503) * 160 + 72) + ((uint64_t)(v35 >> 5) << 2);
                v37 = atomic_and32(v36, rol32(0xfffffffe, (uint8_t)v35 & 0x1f));
                *(uint64_u *)local_248 = 128;
                sub_144da2470(v20->f0x8_32, v20->f0xc_32, &local_27c, v31);
                VCALL(v20, 20)(v20, local_27c, local_248);
                v38 = *(uint32_u *)&local_248[4];
                if (v38 != 0) {
                    v39 = (uint64_t)v38 << 2;
                    v40 = NULL;
                    do {
                        v41 = *(ptr_u *)&local_308[64];
                        local_2bc = *(uint32_u *)(local_308 + (uint64_t)v40 + 200);
                        sub_1455ae730(v41, local_278, &local_2bc);
                        v42 = *(ptr_u *)local_278;
                        v43 = *(uint32_u *)&local_278[12];
                        if (*(uint8_t *)&local_278[16] == 0) {
                            v44 = *(uint16_u *)(v42 + (v43 << 4) + 12);
                        } else {
                            v45 = v42 + (v43 << 4);
                            *(uint16_u *)(v45 + 4) = 0xffff;
                            *(uint32_u *)(v45 + 8) = 0xfffffff;
                            *(uint16_u *)(v45 + 12) = 0;
                            v44 = 0;
                        }
                        v40 = v40 + 4;
                        *(uint16_u *)(v42 + (v43 << 4) + 12) = v44 - 1;
                    } while (v39 != (uint64_t)v40);
                }
                a2 = *(ptr_u *)&local_308[64];
                if ((*(uint8_t *)&local_2b8[24] & 2) != 0 && ((uint32_t)*(uint16_u *)&local_2b8[26] & 0x180) == 0) {
                    sub_144e700f0(&local_2bc, *(uint64_u *)&local_308[40]);
                    if ((~local_2bc & 0xfffffff) != 0) {
                        sub_1455ae730(a2, local_278, &local_2bc);
                        v46 = *(ptr_u *)local_278;
                        v47 = *(uint32_u *)&local_278[12];
                        if (*(uint8_t *)&local_278[16] == 0) {
                            v48 = *(uint16_u *)(v46 + (v47 << 4) + 12);
                        } else {
                            v49 = v46 + (v47 << 4);
                            *(uint16_u *)(v49 + 4) = 0xffff;
                            *(uint32_u *)(v49 + 8) = 0xfffffff;
                            *(uint16_u *)(v49 + 12) = 0;
                            v48 = 0;
                        }
                        *(uint16_u *)(v46 + (v47 << 4) + 12) = v48 - 1;
                    }
                }
                if ((uint8_t)sub_144e70150(*(uint64_u *)&local_308[40]) != 0) {
                    v50 = *(uint64_u *)&g_148fdce30;
                    sub_144e4f4b0(*(uint32_u *)local_2b8, *(uint8_t *)&local_2b8[22], &local_280);
                    v51 = local_280 & 0x3fffff;
                    v52 = *(ptr_u *)(*(uint64_u *)(v50 + 112) + (v51 == 4194303 ? -1 : v51) * *(uint64_u *)(v50 + 136) + 8);
                    VCALL(v52, 16)(v52, 0xffffffff, &local_280);
                }
                if ((*(uint8_t *)&local_2b8[24] & 0x40) == 0) {
                } else {
                    v53 = *(ptr_u *)&local_308[48];
                    v54 = (void *)v53->f0x90_64;
                    v55 = v53->f0x8c_32;
                    if (v55 != 0) {
                        v56 = v32 != 0xfffffff;
                        v57 = v54 + (uint64_t)v55 * 40;
                        v58 = ((uint64_t)v55 << 3) + ((uint64_t)v55 << 5);
                        for (;;) {
                            v59 = *(uint32_u *)(v54 + 24) & 0xfffffff;
                            if ((uint8_t)(v59 == 0xfffffff ? (uint32_t)v34 : (uint32_t)((v32 == v59) & v56)) != 0) break;
                            if (v58 == 40) {
                                v54 = v57;
                                break;
                            }
                            v54 = v54 + 40;
                            v58 = v58 - 40;
                        }
                    }
                    a2 = *(ptr_u *)&local_308[64];
                    v60 = a2->f0x4c_32;
                    if (v60 != a2->f0x48_32) {
                        v61 = v60;
                        v62 = a2->f0x50_64;
                    } else {
                        v63 = (v60 < 2 ? 1 : v60 >> 1) + v60;
                        if (v63 < 2) {
                            v64 = v60;
                            v62 = *(uint64_u *)&local_278[24];
                        } else {
                            v62 = sub_144d9c140(8, (uint64_t)v63 << 3);
                            v64 = *(uint32_u *)(*(uint64_u *)&local_308[64] + 76);
                        }
                        v65 = *(ptr_u *)&local_308[64];
                        if (v64 != 0) {
                            memcpy(v62, v65->f0x50_64, (uint64_t)v64 << 3);
                            v65 = *(ptr_u *)&local_308[64];
                        }
                        v66 = v65->f0x50_64;
                        if (((v66 == 0) | (*(uint64_u *)&local_278[24] == v66)) == 0) {
                            sub_144d9c130(v66);
                        }
                        a2 = *(ptr_u *)&local_308[64];
                        a2->f0x50_64 = v62;
                        a2->f0x48_32 = v63;
                        v61 = a2->f0x4c_32;
                    }
                    a2->f0x4c_32 = v61 + 1;
                    *(ptr_u *)(v62 + ((uint64_t)(uint32_t)v61 << 3)) = v54 + 8;
                }
                if (v21 == NULL) goto continue_b78;
                v30 = 1;
            }
        L_b62:
            sub_144da2470(v20->f0x8_32, v20->f0xc_32, local_278, *(uint64_u *)&local_308[40]);
            v67 = *(uint8_t *)&local_2b8[24];
            if (sub_144d9e070(*(uint16_u *)&local_2b8[16], v67) == 0) {
                if (sub_144d9e090(*(uint16_u *)&local_2b8[18], v67) == 0) {
                    v68 = *(uint32_u *)local_278;
                    goto L_b65;
                }
            }
            v68 = *(uint32_u *)local_278;
            VCALL(v20, 14)(v20, local_248, v68);
            v69 = *(v256_u *)local_248;
            v70 = *(v256_u *)&local_248[32];
            v71 = *(v256_u *)&local_248[64];
            *(v256_u *)((void *)v21 + 88) = *(v256_u *)&local_248[80];
            *(v256_u *)((void *)v21 + 72) = v71;
            *(v256_u *)((void *)v21 + 40) = v70;
            *(v256_u *)((void *)v21 + 8) = v69;
        L_b65:
            v72 = (uint32_t)v68;
            v21->f0x78_64 = VCALL(v20, 13)(v20, v72);
            if (v30 != 0) {
                VCALL(v20, 8)(v20, v72);
            }
            v21->f0xa0_8 = 1;
            v73 = (uint64_t)a1 + ((uint64_t)v19 << 3) + 0x167b0;
            v74 = *(ptr_u *)v73;
            for (;;) {
                v21->f0x80_64 = (uint64_t)v74;
                v75 = (struct s_14258b150_35 *)atomic_cas64(v73, (uint64_t)v74, (uint64_t)v21);
                v76 = v74 == v75;
                if (v74 != v75) {
                    v74 = v76 ? v74 : v75;
                } else {
                    break;
                }
            }
            if (v30 != 0) goto continue_b78;
        L_b70:
            v77 = (uint32_t)*(uint64_u *)&local_308[40] & 0xfffffff;
            v78 = v77 == 0xfffffff ? 0x824a4e : (uint32_t)(((uint64_t)v77 * 0x104949cd) >> 37);
            if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_308[48] + 56) + ((uint64_t)(v78 >> 5) << 2)) >> (v78 & 0x1f)) & 1) {
                *(uint32_u *)&local_2b8[8] = (uint32_t)sub_144db65a0() + 3;
            }
            v79 = *(uint64_u *)&local_308[56];
            v80 = v79 + 4;
            v81 = *(uint32_u *)v80;
            if (v81 != *(uint32_u *)v79) {
                v82 = v81;
                v83 = *(ptr_u *)(v79 + 8);
            } else {
                v84 = (v81 < 2 ? 1 : v81 >> 1) + v81;
                v83 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v84 * 9 + (uint64_t)v84 * 18 + v84, 78);
                v85 = *(uint32_u *)v80;
                if (v85 != 0) {
                    memcpy(v83, *(uint64_u *)(v79 + 8), (uint64_t)v85 * 9 + (uint64_t)v85 * 18 + v85);
                }
                v86 = v79 + 8;
                v87 = *(uint64_u *)v86;
                if (v87 != 0) {
                    sub_144d9c130(v87);
                }
                *(ptr_u *)v86 = v83;
                *(uint32_u *)v79 = v84;
                v82 = *(uint32_u *)v80;
            }
            v88 = (uint32_t)v82;
            *(uint32_u *)v80 = v82 + 1;
            v89 = *(ptr_u *)&local_278[40];
            v90 = v83 + (v88 * 9 + v88 * 18 + v88);
            *(uint128_u *)(v90 + 12) = *(uint128_u *)&local_2b8[12];
            *(uint128_u *)v90 = *(uint128_t *)local_2b8;
            sub_144d9df60(v89, local_2b8);
        continue_b78:
            v4 = *(ptr_u *)&local_308[56];
            v7 = (void *)v7 + 28;
        } while ((uint64_t)v7 != *(uint64_u *)&local_2b8[40]);
    }
    if (*(uint16_u *)(*(uint64_u *)&local_308[48] + 48) != 0) {
        v91 = *(ptr_u *)&local_308[48];
        *(ptr_u *)&local_308[40] = (void *)a2 + 96;
        v92 = v91 + 32;
        v93 = 0;
        do {
            v94 = (struct s_14258b150_42 *)v4->f0x8_64;
            v95 = v4->f0x4_32;
            v96 = v92->f0x8_64 + ((uint64_t)v93 << 3);
            v97 = *(uint32_u *)v96;
            if (v95 != 0) {
                v98 = v97 & 0xfffffff;
                v99 = v98 != 0xfffffff;
                v100 = v94;
                v101 = (uint64_t)v95 * 9 + (uint64_t)v95 * 18 + v95;
                do {
                    v102 = v100->f0x0_32 & 0xfffffff;
                    if ((uint8_t)(v102 == 0xfffffff ? (uint32_t)(v98 == 0xfffffff) : (uint32_t)((v98 == v102) & v99)) == 1) {
                        sub_1400b87a0(v100, *(uint8_t *)(v96 + 6));
                        v100->f0x18_8 = v100->f0x18_8 | 4;
                        sub_1425768c0(a1, v100);
                        v4 = *(ptr_u *)&local_308[56];
                        goto continue_b95;
                    }
                    v100 = (void *)v100 + 28;
                    v101 = v101 - 28;
                } while (v101 != 0);
            }
            v4 = *(ptr_u *)&local_308[56];
            if (v95 == v4->f0x0_32) {
                *(uint32_u *)&local_2b8[40] = v97;
                v103 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                v94 = (struct s_14258b150_42 *)sub_144d9c140(4, (uint64_t)v103 * 9 + (uint64_t)v103 * 18 + v103);
                v104 = *(uint32_u *)(*(uint64_u *)&local_308[56] + 4);
                if (v104 != 0) {
                    memcpy(v94, *(uint64_u *)(*(uint64_u *)&local_308[56] + 8), (uint64_t)v104 * 9 + (uint64_t)v104 * 18 + v104);
                }
                v105 = *(uint64_u *)(*(uint64_u *)&local_308[56] + 8);
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
                v4 = *(ptr_u *)&local_308[56];
                v106 = *(uint32_u *)&local_2b8[40];
                v4->f0x8_64 = (uint64_t)v94;
                v4->f0x0_32 = v103;
                v107 = v4->f0x4_32;
            } else {
                v107 = v95;
                v106 = v97;
            }
            v4->f0x4_32 = (uint32_t)v107 + 1;
            v108 = v107 + (uint64_t)v94 + (v107 * 9 + v107 * 18);
            if (v94 != NULL) {
                sub_144fd5f70(v108, v106);
            }
            sub_1414b2b20(v108, *(uint16_u *)(v96 + 4));
            sub_1400b87a0(v108, *(uint8_t *)(v96 + 6));
            sub_142576980(a1, v108);
            sub_14258be00(a1, v108, *(uint64_u *)&local_308[64]);
            sub_144d9df60(*(uint64_u *)&local_308[40], v108);
        continue_b95:
            v109 = v93 + 1;
            v110 = v109 >= v92->f0x10_16;
            v92 = v110 ? NULL : v92;
            v111 = v110 ? 0 : v109;
            v93 = v111;
        } while (v93 != 0 || v92 != NULL);
    }
    v112 = *(ptr_u *)&local_308[48];
    v112->f0x30_16 = 0;
    v112->f0x20_8 = 1;
    if (v112->f0x44_32 != 0) {
        memset(v112->f0x38_64, 0, (uint64_t)v112->f0x40_32 << 2);
        v112 = *(ptr_u *)&local_308[48];
    }
    v113 = (struct s_14258b150_47 *)atomic_xchg64((uint64_t)&v112->f0x98_64, 0);
    if (v113 == NULL) {
        return (uint64_t)v112;
    }
    do {
        v114 = v113->f0x80_64;
        v113->f0x80_64 = 0;
        v115 = v113->f0x0_32;
        *(uint64_u *)&local_308[40] = v114;
        v116 = v115 & 0xfffffff;
        v117 = v116 != 0xfffffff;
        v118 = *(ptr_u *)(*(uint64_u *)&local_308[56] + 8);
        for (;;) {
            v119 = v118->f0x0_32 & 0xfffffff;
            if ((uint8_t)(v119 == 0xfffffff ? (uint32_t)(v116 == 0xfffffff) : (uint32_t)((v116 == v119) & v117)) != 0) break;
            v118 = (void *)v118 + 28;
        }
        v120 = v118->f0x16_8;
        v121 = sub_144e4f4e0(v120);
        sub_144e4f4b0(v118->f0x0_32, v120, &local_284);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v121, 5))(v121, local_284, (void *)v113 + 8)   == 0) {
            v122 = *(ptr_u *)(*(uint64_u *)&local_308[48] + 152);
            for (;;) {
                v123 = *(ptr_u *)&local_308[48];
                v113->f0x80_64 = (uint64_t)v122;
                v124 = (struct s_14258b150_47 *)atomic_cas64((uint64_t)&v123->f0x98_64, (uint64_t)v122, (uint64_t)v113);
                v125 = v122 == v124;
                v112 = v125 ? (struct s_14258b150_46 *)v122 : (struct s_14258b150_46 *)v124;
                if (v122 != v124) {
                    v122 = (struct s_14258b150_47 *)v112;
                } else {
                    break;
                }
            }
        } else {
            v126 = v118->f0x18_8;
            if ((v126 & 1) == 0) {
                if ((v126 & 2) != 0) {
                    sub_144e700f0(local_2b8, v115);
                    sub_1455ae730(*(uint64_u *)&local_308[64], local_248, local_2b8);
                    v127 = *(ptr_u *)local_248;
                    v128 = *(uint32_u *)&local_248[12];
                    if (*(uint8_t *)&local_248[16] == 0) {
                        v129 = *(uint16_u *)(v127 + (v128 << 4) + 12);
                    } else {
                        v130 = v127 + (v128 << 4);
                        *(uint16_u *)(v130 + 4) = 0xffff;
                        *(uint32_u *)(v130 + 8) = 0xfffffff;
                        *(uint16_u *)(v130 + 12) = 0;
                        v129 = 0;
                    }
                    *(uint16_u *)(v127 + (v128 << 4) + 12) = v129 - 1;
                    v118->f0x18_8 = v118->f0x18_8 & 0xfd;
                }
                v131 = v113->f0x8_8;
                if (v131 == 0) {
                    v132 = 0;
                } else {
                    v133 = (uint64_t)((uint32_t)v131 << 3) * 3;
                    v132 = 0;
                    v134 = 0;
                    do {
                        v132 = v132 + *(uint64_u *)((void *)v113 + v134 + 40);
                        v134 = v134 + 24;
                    } while (v133 != v134);
                }
                sub_142577030(v118, v132);
                v135 = v113->f0x9_8;
                if (v135 == 0) {
                    v136 = 0;
                } else {
                    v137 = v113->f0x8_8;
                    v138 = v135 + v137;
                    v136 = 0;
                    v139 = (void *)v113 + v137 * 24 + 40;
                    do {
                        v136 = v136 + *(uint64_u *)v139;
                        v137 = v137 + 1;
                        v139 = v139 + 24;
                    } while (v137 < v138);
                }
                sub_142577090(v118, v136);
            }
            v140 = v118->f0x16_8;
            v141 = sub_144e4f4e0(v140);
            sub_144e4f4b0(v118->f0x0_32, v140, &local_288);
            VCALL(v141, 6)(v141, local_288, (void *)v113 + 8);
            sub_1409db920(v118, 5);
            if ((v118->f0x18_8 & 0x20) != 0) {
                v113->f0xa0_8 = 9;
            }
            v142 = (uint64_t)a1 + ((uint64_t)((uint32_t)v118->f0x1a_16 & 0x1f) << 3) + 0x16718;
            v143 = *(ptr_u *)v142;
            for (;;) {
                v113->f0x80_64 = (uint64_t)v143;
                v144 = (struct s_14258b150_47 *)atomic_cas64(v142, (uint64_t)v143, (uint64_t)v113);
                v145 = v143 == v144;
                v112 = v145 ? (struct s_14258b150_46 *)v143 : (struct s_14258b150_46 *)v144;
                if (v143 != v144) {
                    v143 = (struct s_14258b150_47 *)v112;
                } else {
                    break;
                }
            }
        }
        v113 = *(ptr_u *)&local_308[40];
    } while (v113 != NULL);
    return (uint64_t)v112;
}

int32_t sub_14258be00(struct s_14258be00_0 *a1, struct s_14258be00_1 *a2, struct s_1455ae730_0 *a3)
{
    uint64_t rbp;
    uint64_t v1, v6, v15, v18, v19, v21, v22, v33, v36, v37, v58, v65, v77, v78, v83, v91, v100, v101,
        v109, v115, v120, v123, v124;
    uint32_t v2, v3, v4, v5, v17, v20, v32, v34, v44, v45, v46, v47, v48, v49, v50, v51, v53, v56, v59,
        v60, v61, v63, v67, v68, v71, v74, v75, v76, v79, v82, v85, v89, v92, v93, v94, v102, v104, v108,
        v113, v114, v121, v125;
    void *v7, *v10, *v13, *v16, *v23, *v29, *v38, *v54, *v66, *v70, *v73, *v87, *v88, *v90, *v96, *v106,
        *v107, *v119, *v122;
    uint16_t v8, v9, v26, v27, v41, v42, v97, v110;
    struct s_14258be00_32 *v11;
    uint8_t v12, v14, v24, v25, v28, v39, v40, v43, v72, v81, v95, v105;
    struct s_144db64d0_0 *v30;
    v256_t v31;
    struct s_1455ae730_0 *v35;
    bool v52, v86, v118, v128;
    struct s_14258be00_40 *v55, *v57;
    struct s_14258be00_41 *v62;
    struct s_14258be00_45 *v64;
    struct s_14258be00_44 *v69;
    struct s_14258be00_35 *v80;
    struct s_14258be00_36 *v84;
    struct s_14258be00_1 *v98;
    float v99;
    struct s_14258be00_37 *v103;
    struct s_1409db960_0 *v111;
    struct s_14258be00_39 *v112, *v116, *v117, *v126, *v127;
    uint8_t local_b18[56];
    uint32_t local_ae0;
    uint32_t local_adc;
    uint32_t local_ad8;
    uint32_t local_ad4;
    uint32_t local_ad0;
    uint32_t local_acc;
    uint32_t local_ac8;
    uint32_t local_ac4;
    uint8_t local_ac0[56];
    uint8_t local_a80[16];
    uint8_t local_a70[1024];
    uint8_t local_670[1033];
    uint8_t local_260[8];
    uint8_t local_258[512];

    *(uint64_u *)local_670 = 128;
    *(uint8_t *)&local_670[1032] = 0;
    v1 = (rbp & 0xffffffffffffff00) | 1;
    v2 = ((uint32_t)a2->f0x1a_16 >> 5) & 0xf;
    if (v2 > 5) {
        return v1;
    }
    v3 = a2->f0x0_32;
    *(ptr_u *)&local_b18[32] = a3;
    switch ((uint64_t)v2) {
    case 0:
        sub_144e700f0(&local_ad8, v3);
        v4 = local_ad8;
        if ((~v4 & 0xfffffff) == 0) {
            v5 = 0;
        } else {
            sub_1455ae730(a3, local_a80, &local_ad8);
            v6 = *(uint64_u *)local_a80 + ((uint64_t)*(uint32_u *)&local_a80[12] << 4);
            v7 = (void *)(v6 + 4);
            if (*(uint8_t *)local_a70 != 1) {
                if (*(uint16_u *)v7 == 0xffff) {
                    v8 = a2->f0x17_8;
                } else {
                    v9 = a1->f0x16700_16;
                    if (v9 == 0xffff || v9 != (uint16_t)a2->f0x17_8) goto L_14258bfa8;
                    v8 = v9;
                }
            } else {
                *(uint16_u *)v7 = 0xffff;
                *(uint32_u *)(v6 + 8) = 0xfffffff;
                *(uint16_u *)(v6 + 12) = 0;
                v8 = a2->f0x17_8;
            }
            *(uint16_u *)v7 = v8;
            *(uint32_u *)(v6 + 8) = a2->f0x0_32;
        L_14258bfa8:
            v10 = (void *)(v6 + 12);
            *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
            a2->f0x18_8 = a2->f0x18_8 | 2;
            v11 = (struct s_14258be00_32 *)sub_144e4f4a0(a1, v4);
            if (v11 == NULL) {
                v5 = 1;
            } else if ((uint8_t)sub_144db64d0(v11) != 0) {
                v5 = 0;
            } else {
                v12 = v11->f0x16_8;
                v1 = (rbp & 0xffffffffffffff00) | v12;
                v13 = (void *)sub_144e4f4e0(v12);
                sub_144e4f4b0(v11->f0x0_32, v12, &local_ac4);
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 19))(v13, local_ac4, &local_ac4)   != 0) {
                    v5 = 0;
                } else {
                    v5 = 1;
                }
            }
        }
        *(uint32_u *)&local_b18[40] = v5;
        *(uint32_u *)&local_b18[44] = v3;
        *(uint64_u *)local_260 = 128;
        v14 = a2->f0x16_8;
        v15 = (v1 & 0xffffffffffffff00) | v14;
        v16 = (void *)sub_144e4f4e0(v14);
        sub_144e4f4b0(a2->f0x0_32, v14, &local_ac8);
        VCALL(v16, 20)(v16, local_ac8, local_260);
        v17 = *(uint32_u *)&local_260[4];
        *(ptr_u *)&local_b18[48] = a1;
        if (v17 != 0) {
            v18 = (uint64_t)local_b18 + ((uint64_t)v17 << 2) + 2240;
            *(v256_u *)&local_ac0[24] = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
            v19 = (uint64_t)local_258;
            do {
                v20 = *(uint32_u *)v19;
                local_adc = v20;
                sub_1455ae730(a3, local_a80, &local_adc);
                v21 = (uint64_t)*(uint32_u *)&local_a80[12] << 4;
                v22 = *(uint64_u *)local_a80 + v21;
                v23 = (void *)(v22 + 4);
                if (*(uint8_t *)local_a70 != 1) {
                    v24 = a2->f0x17_8;
                    if (*(uint16_u *)v23 == 0xffff) {
                        v25 = v24;
                        v26 = v25;
                    } else {
                        v27 = a1->f0x16700_16;
                        if (((v27 == (uint16_t)v24) & (v27 != 0xffff)) != 1) goto L_b33;
                        v26 = v27;
                    }
                } else {
                    *(uint16_u *)v23 = 0xffff;
                    *(uint32_u *)(v22 + 8) = 0xfffffff;
                    *(uint16_u *)(v22 + 12) = 0;
                    v28 = a2->f0x17_8;
                    v26 = v28;
                }
                *(uint16_u *)v23 = v26;
                *(uint32_u *)(v22 + 8) = a2->f0x0_32;
            L_b33:
                v29 = (void *)(v22 + 12);
                *(uint16_u *)v29 = *(uint16_u *)v29 + 1;
                v30 = (struct s_144db64d0_0 *)sub_144e4f4a0(a1, v20);
                if (v30 == NULL) {
                    *(uint32_u *)&local_b18[40] = *(uint32_u *)&local_b18[40] + 1;
                } else if ((uint8_t)sub_144db64d0(v30) == 0) {
                    *(uint32_u *)&local_b18[40] = *(uint32_u *)&local_b18[40] + 1;
                }
                v31 = *(v256_u *)&local_ac0[24];
                *(ptr_u *)&local_a80[8] = local_a70;
                *(uint64_u *)local_a80 = 256;
                *(v256_u *)local_a70 = v31;
                *(v256_u *)&local_a70[32] = v31;
                *(v256_u *)&local_a70[64] = v31;
                *(v256_u *)&local_a70[96] = v31;
                *(v256_u *)&local_a70[128] = v31;
                *(v256_u *)&local_a70[160] = v31;
                *(v256_u *)&local_a70[192] = v31;
                *(v256_u *)&local_a70[224] = v31;
                *(v256_u *)&local_a70[256] = v31;
                *(v256_u *)&local_a70[288] = v31;
                *(v256_u *)&local_a70[320] = v31;
                *(v256_u *)&local_a70[352] = v31;
                *(v256_u *)&local_a70[384] = v31;
                *(v256_u *)&local_a70[416] = v31;
                *(v256_u *)&local_a70[448] = v31;
                *(v256_u *)&local_a70[480] = v31;
                *(v256_u *)&local_a70[512] = v31;
                *(v256_u *)&local_a70[544] = v31;
                *(v256_u *)&local_a70[576] = v31;
                *(v256_u *)&local_a70[608] = v31;
                *(v256_u *)&local_a70[640] = v31;
                *(v256_u *)&local_a70[672] = v31;
                *(v256_u *)&local_a70[704] = v31;
                *(v256_u *)&local_a70[736] = v31;
                *(v256_u *)&local_a70[768] = v31;
                *(v256_u *)&local_a70[800] = v31;
                *(v256_u *)&local_a70[832] = v31;
                *(v256_u *)&local_a70[864] = v31;
                *(v256_u *)&local_a70[896] = v31;
                *(v256_u *)&local_a70[928] = v31;
                *(v256_u *)&local_a70[960] = v31;
                *(v256_u *)&local_a70[992] = v31;
                sub_144e6fbd0(v20, local_a80);
                v32 = *(uint32_u *)local_a80;
                v15 = *(uint64_u *)&local_a80[8];
                if (v32 == 0) {
                    v33 = 0;
                } else {
                    v33 = 0;
                    while ((~*(uint32_u *)(v15 + (v33 << 2)) & 0xfffffff) == 0) {
                        v33 = v33 + 1;
                        if (v32 == v33) goto L_b54;
                    }
                }
                if ((uint32_t)v33 != v32) {
                    v34 = *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v33 << 2));
                    for (;;) {
                        v35 = *(ptr_u *)&local_b18[32];
                        local_ae0 = v34;
                        sub_1455ae730(v35, local_ac0, &local_ae0);
                        v36 = (uint64_t)*(uint32_u *)&local_ac0[12] << 4;
                        v37 = *(uint64_u *)local_ac0 + v36;
                        v38 = (void *)(v37 + 4);
                        if (*(uint8_t *)&local_ac0[16] != 1) {
                            v39 = a2->f0x17_8;
                            if (*(uint16_u *)v38 == 0xffff) {
                                v40 = v39;
                                v41 = v40;
                            } else {
                                v42 = *(uint16_u *)(*(uint64_u *)&local_b18[48] + 0x16700);
                                if (((v42 == (uint16_t)v39) & (v42 != 0xffff)) != 1) goto L_b49;
                                v41 = v42;
                            }
                        } else {
                            *(uint16_u *)v38 = 0xffff;
                            *(uint32_u *)(v37 + 8) = 0xfffffff;
                            *(uint16_u *)(v37 + 12) = 0;
                            v43 = a2->f0x17_8;
                            v41 = v43;
                        }
                        *(uint16_u *)v38 = v41;
                        *(uint32_u *)(v37 + 8) = a2->f0x0_32;
                        for (;;) {
                        L_b49:
                            v44 = (uint32_t)v33 + 1;
                            if (v44 >= v32) {
                                if (v32 == v44) {
                                    v15 = *(uint64_u *)&local_a80[8];
                                    goto L_b54;
                                }
                                v33 = v44;
                            } else {
                                v45 = *(uint32_u *)(v15 + ((uint64_t)v44 << 2));
                                if ((~v45 & 0xfffffff) != 0) break;
                                v33 = v44;
                            }
                        }
                        v34 = v45;
                        v33 = v44;
                    }
                }
            L_b54:
                v46 = *(uint32_u *)&local_a80[4];
                a1 = *(ptr_u *)&local_b18[48];
                a3 = *(ptr_u *)&local_b18[32];
                if (v46 != 0) {
                    v47 = v46;
                    do {
                        if ((~*(uint32_u *)v15 & 0xfffffff) != 0) {
                            *(uint32_u *)v15 = 0xfffffff;
                            v48 = *(uint32_u *)&local_a80[4] - 1;
                            *(uint32_u *)&local_a80[4] = v48;
                            v47 = v48;
                        }
                        v15 = v15 + 4;
                    } while (v47 != 0);
                    v15 = *(uint64_u *)&local_a80[8];
                }
                if ((uint64_t)local_a70 != v15 && v15 != 0) {
                    sub_144d9c130(v15);
                }
                v19 = v19 + 4;
            } while (v19 != v18);
        }
        v49 = *(uint32_u *)&local_b18[44];
        v50 = v49 & 0xfffffff;
        v51 = ((uint64_t)v50 * 0x104949cd) >> 37;
        v52 = v50 != 0xfffffff;
        v53 = v52 ? v51 : 0x824a4e;
        v54 = (void *)a1 + (uint64_t)(v52 ? v50 - v51 * 503 : 189) * 160;
        if ((*(uint32_u *)(*(uint64_u *)(v54 + 152) + ((uint64_t)(v53 >> 5) << 2)) >> (v53 & 0x1f)) & 1) {
            v55 = *(ptr_u *)(v54 + 176);
            v56 = *(uint32_u *)(v54 + 172);
            if (v56 != 0) {
                v57 = (void *)v55 + (uint64_t)v56 * 40;
                v58 = ((uint64_t)v56 << 3) + ((uint64_t)v56 << 5);
                while ((v59 = v55->f0x18_32 & 0xfffffff, (uint8_t)(v59 == 0xfffffff ? (uint32_t)(v50 == 0xfffffff) : (uint32_t)((v50 == v59) & v52)) == 0)) {
                    if (v58 == 40) {
                        v55 = v57;
                        break;
                    }
                    v55 = (void *)v55 + 40;
                    v58 = v58 - 40;
                }
            }
            sub_140e2a370(local_a80, v55->f0x0_64);
            if ((~*(uint32_u *)local_a80 & 0x3fffff) == 0) {
                v60 = *(uint32_u *)&local_b18[44];
                a1 = *(ptr_u *)&local_b18[48];
                v61 = *(uint32_u *)&local_b18[40];
                v1 = (v15 & 0xffffffffffffff00) | 1;
            } else {
                v62 = *(ptr_u *)&local_b18[32];
                v55->f0x1c_32 = a2->f0x0_32;
                v55->f0x20_16 = a2->f0x17_8;
                v63 = v62->f0x34_32;
                if (v63 != v62->f0x30_32) {
                    v64 = *(ptr_u *)&local_b18[32];
                    v65 = v63;
                    v66 = (void *)v64->f0x38_64;
                } else {
                    v67 = (v63 > 1 ? v63 >> 1 : 1) + v63;
                    if (v67 < 2) {
                        v68 = v63;
                        v66 = (void *)(*(uint64_u *)&local_b18[32] + 64);
                    } else {
                        v66 = (void *)sub_144d9c140(8, (uint64_t)v67 << 3);
                        v68 = *(uint32_u *)(*(uint64_u *)&local_b18[32] + 52);
                    }
                    if (v68 != 0) {
                        memcpy(v66, *(uint64_u *)(*(uint64_u *)&local_b18[32] + 56), (uint64_t)v68 << 3);
                    }
                    v69 = *(ptr_u *)&local_b18[32];
                    v70 = (void *)v69->f0x38_64;
                    if ((uint64_t)v69 + 64 != (uint64_t)v70 && v70 != NULL) {
                        sub_144d9c130(v70);
                    }
                    v64 = *(ptr_u *)&local_b18[32];
                    v64->f0x38_64 = (uint64_t)v66;
                    v64->f0x30_32 = v67;
                    v65 = v64->f0x34_32;
                }
                v71 = *(uint32_u *)&local_b18[40];
                a1 = *(ptr_u *)&local_b18[48];
                v64->f0x34_32 = v65 + 1;
                *(ptr_u *)(v66 + ((uint64_t)(uint32_t)v65 << 3)) = v55;
                a2->f0x18_8 = a2->f0x18_8 | 0x40;
                v61 = v71 + 1;
                v60 = *(uint32_u *)&local_b18[44];
                v1 = (v15 & 0xffffffffffffff00) | 1;
            }
        } else {
            v60 = v49;
            v61 = *(uint32_u *)&local_b18[40];
            v1 = (v15 & 0xffffffffffffff00) | 1;
        }
        sub_1409db920(a2, 1);
        if (v61 == 0) goto L_b67;
        break;
    case 1:
        v60 = v3;
        goto L_b67;
    case 2:
        v60 = v3;
        goto L_b75;
    case 3:
        v60 = v3;
        goto L_b87;
    case 4:
        break;
    case 5:
        if (a1->f0x16700_16 == (uint16_t)a2->f0x17_8) {
            return v1;
        }
        if ((uint8_t)sub_144db64d0(a2) != 0) {
            return v1;
        }
        v72 = a2->f0x16_8;
        v73 = (void *)sub_144e4f4e0(v72);
        sub_144e4f4b0(a2->f0x0_32, v72, &local_ad4);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v73, 19))(v73, local_ad4, &local_ad4)   != 0) {
            return v1;
        }
        if ((a2->f0x1a_16 & 0x1f) != 13) {
            if ((a2->f0x18_8 & 0x20) != 0) {
                return v1;
            }
            v74 = v3 & 0xfffffff;
            v75 = v74 != 0xfffffff ? v74 : 0xffffffff;
            return (rbp & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(a1->f0x16850_64 + ((uint64_t)(v75 >> 5) << 2)) >> (v75 & 0x1f)) & 1);
        }
        v76 = a1->f0x168f0_32;
        if (v76 != 0) {
            v77 = (uint64_t)v76 << 3;
            v78 = 0;
            do {
                if (*(uint8_t *)((void *)a1 + v78 + 0x168f8) == 0) goto continue_14258bf67;
                if ((a2->f0x18_8 & 0x20) != 0) {
                    return v1;
                }
                v74 = v3 & 0xfffffff;
                v75 = v74 != 0xfffffff ? v74 : 0xffffffff;
                return (rbp & 0xffffffffffffff00) | (uint8_t)!((*(uint32_u *)(a1->f0x16850_64 + ((uint64_t)(v75 >> 5) << 2)) >> (v75 & 0x1f)) & 1);
            continue_14258bf67:
                v78 = v78 + 8;
            } while (v77 != v78);
        }
        a1->f0x16914_8 = 1;
        return v1;
    default:
        __unreachable();
    }
    return v1;
L_b67:
    sub_144e700f0(local_a80, v60);
    v79 = *(uint32_u *)local_a80;
    if ((~v79 & 0xfffffff) != 0) {
        if (((uint32_t)*(uint16_u *)(sub_144e4f490(a1, v79) + 26) & 0x180) == 0) {
            return v1;
        }
    }
    if ((a2->f0x1a_16 & 0x1f) != 16) {
        sub_1409db920(a2, 2);
    } else {
        sub_144e4f4b0(a2->f0x0_32, a2->f0x16_8, &local_acc);
        v80 = (struct s_14258be00_35 *)sub_140f83cd0(&g_14764a920, local_acc);
        v81 = v80->f0x10_8;
        if (v81 == 3) {
            sub_142577090(a2, v80->f0x8_64);
            sub_1409db920(a2, 2);
        } else if (v81 != 1) {
            sub_1409db920(a2, 2);
        } else {
            sub_142577030(a2, v80->f0x8_64);
            sub_1409db920(a2, 2);
        }
    }
L_b75:
    sub_144e4f360(local_670, a2);
    v82 = *(uint32_u *)&local_670[4];
    if (v82 != 0) {
        v83 = 0;
        do {
            v84 = *(ptr_u *)(local_b18 + (v83 << 3) + 1200);
            if ((((uint32_t)v84->f0x18_8 & 1) | 4) > (((uint32_t)v84->f0x1a_16 >> 5) & 0xf)) {
                return v1;
            }
            v83 = v83 + 1;
        } while (v82 != v83);
    }
    if ((a2->f0x18_8 & 0x40) == 0) {
        sub_1409db920(a2, 3);
    } else {
        v85 = v60 & 0xfffffff;
        v86 = v85 != 0xfffffff;
        v87 = (void *)a1 + (uint64_t)(v86 ? v85 - (uint32_t)(((uint64_t)v85 * 0x104949cd) >> 37) * 503 : 189) * 160;
        v88 = *(ptr_u *)(v87 + 176);
        v89 = *(uint32_u *)(v87 + 172);
        if (v89 != 0) {
            v90 = v88 + (uint64_t)v89 * 40;
            v91 = ((uint64_t)v89 << 3) + ((uint64_t)v89 << 5);
            for (;;) {
                v92 = *(uint32_u *)(v88 + 24) & 0xfffffff;
                if ((uint8_t)(v92 == 0xfffffff ? (uint32_t)(v85 == 0xfffffff) : (uint32_t)((v85 == v92) & v86)) != 0) break;
                if (v91 == 40) {
                    v88 = v90;
                    break;
                }
                v88 = v88 + 40;
                v91 = v91 - 40;
            }
        }
        if ((uint8_t)sub_144fc59d0(v88 + 8) == 0) {
            return v1;
        }
        sub_1409db920(a2, 3);
    }
L_b87:
    v93 = v60 & 0xfffffff;
    v94 = v93 != 0xfffffff ? v93 : 0xffffffff;
    if ((*(uint32_u *)(a1->f0x16850_64 + ((uint64_t)(v94 >> 5) << 2)) >> (v94 & 0x1f)) & 1) {
        return v1;
    }
    v95 = a2->f0x16_8;
    v96 = (void *)sub_144e4f4e0(v95);
    sub_144e4f4b0(a2->f0x0_32, v95, &local_ad0);
    if (VCALL(v96, 13)(v96, local_ad0, &local_ad0)   != 0) {
        return v1;
    }
    v97 = a1->f0x16700_16;
    if (v97 != 0xffff && v97 != (uint16_t)a2->f0x17_8) {
        return v1;
    }
    if ((a2->f0x18_8 & 1) == 0) {
        v98 = a2;
        v99 = 0.0f;
        do {
            v100 = v98->f0x17_8;
            v101 = *(uint64_u *)((void *)a1 + ((uint64_t)*(uint16_u *)(g_1461fdec0 + (v100 << 1)) << 3) + 0x16880);
            if (v101 != 0) {
                v99 = f32_max_x86(v99, as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v101))(v100, v98->f0x0_32)));
            }
            v102 = v98->f0x4_32;
            if ((~v102 & 0xfffffff) == 0) break;
            v98 = (struct s_14258be00_1 *)sub_144e4f4a0(a1, v102);
        } while (v98 != NULL);
        v103 = *(ptr_u *)&local_b18[32];
        v104 = v103->f0x14_32;
        if (v104 == v103->f0x10_32) {
            return v1;
        }
        v105 = a2->f0x17_8;
        v106 = (void *)v103->f0x18_64;
        v103->f0x14_32 = v104 + 1;
        v107 = v106 + (uint64_t)v104 * 12;
        *(uint32_u *)v107 = v60;
        *(float_u *)(v107 + 4) = v99;
        *(uint16_u *)(v107 + 8) = v105;
        return v1;
    }
    sub_144e4f360(local_670, a2);
    v108 = *(uint32_u *)&local_670[4];
    if (v108 != 0) {
        v109 = 0;
        do {
            if ((*(uint16_u *)(*(uint64_u *)(local_b18 + (v109 << 3) + 1200) + 26) & 0x1e0) < 160) {
                return v1;
            }
            v109 = v109 + 1;
        } while (v108 != v109);
    }
    v110 = a2->f0x1a_16;
    v111 = *(ptr_u *)&g_147bc5d90;
    if (v111 == NULL) {
        __trap("bp");
    }
    v112 = (struct s_14258be00_39 *)sub_1409db960(v111, v60, 0);
    if (v112 == NULL) {
        return v1;
    }
    v113 = (uint32_t)v110 & 0x1f;
    if ((uint16_t)v113 != 4) {
        if (v113 - 2 > 3) {
            v114 = v112->f0x0_32 & 0xfffffff;
            v112->f0xa0_8 = 8;
            v115 = (uint64_t)a1 + (uint64_t)(v114 != 0xfffffff ? v114 - (uint32_t)(((uint64_t)v114 * 0x104949cd) >> 37) * 503 : 189) * 160 + 184;
            v116 = *(ptr_u *)v115;
            for (;;) {
                v112->f0x80_64 = (uint64_t)v116;
                v117 = (struct s_14258be00_39 *)atomic_cas64(v115, (uint64_t)v116, (uint64_t)v112);
                v118 = v116 == v117;
                if (v116 == v117) {
                    sub_1409db920(a2, 4);
                    return v1;
                }
                v116 = v118 ? v116 : v117;
            }
        }
        v112->f0x8c_16 = a2->f0x17_8;
        v112->f0xa0_8 = 11;
        v119 = *(ptr_u *)&g_147bc5d90;
        if (v119 == NULL) {
            __trap("bp");
        }
        v120 = v112->f0x89_8 == 0 ? (uint64_t)v119 + 24 : (uint64_t)v119 + 176;
        v121 = ((uint64_t)v112 - *(uint64_u *)v120) / *(uint32_u *)(v120 + 8);
        v122 = (void *)(v120 + 144);
        v123 = atomic_add64((uint64_t)v122, 1);
        v112->f0x98_64 = v123;
        v124 = *(uint64_u *)(v120 + 56) + ((uint64_t)(v121 >> 5) << 2);
        v125 = atomic_or32(v124, (uint32_t)1 << ((uint8_t)v121 & 0x1f));
    } else {
        v112->f0xa0_8 = 11;
        v126 = (struct s_14258be00_39 *)a1->f0x16848_64;
        for (;;) {
            v112->f0x80_64 = (uint64_t)v126;
            v127 = (struct s_14258be00_39 *)atomic_cas64((uint64_t)&a1->f0x16848_64, (uint64_t)v126, (uint64_t)v112);
            v128 = v126 == v127;
            if (v126 != v127) {
                v126 = v128 ? v126 : v127;
            } else {
                break;
            }
        }
    }
    sub_1409db920(a2, 4);
    return v1;
}
