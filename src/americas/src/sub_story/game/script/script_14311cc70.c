#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14311cc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/network/network_1408feaf0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/scene/scene_142e0a090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/script/script_145421400.h"

int32_t sub_14311cc70(struct s_14311cc70_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v2, v5, v6, v12, v15, v19, v25, v29, v31, v32, v35, v39, v46, v48, v59, v60, v62, v68,
        v72, v78, v80, v82, v87, v88, v90, v91, v97, v98, v99, v110, v121;
    uint64_t v3, v11, v24, v36, v45, v50, v69, v84, v85, v86, v94, v95, v100, v102, v103, v107, v108,
        v112, v118, v123;
    struct s_14311cc70_32 *v4;
    void *v7, *v8, *v16, *v18, *v20, *v22, *v30, *v34, *v42, *v43, *v49, *v66, *v67, *v75, *v76, *v81,
        *v83, *v101, *v106, *v122;
    struct s_14311cc70_34 *v9;
    struct s_14311cc70_33 *v10;
    struct s_14311cc70_35 *v13;
    uint16_t v14, v38, v71, v109;
    int32_t v17, v23, v47, v51, v58, v64, v93, v114, v115, v116;
    uint128_t v21, v44, v52, v53, v54;
    struct s_14311cc70_36 *v26;
    uint8_t v27, v28, v56, v65, v73, v74, v77, v89, v92, v96;
    float v33, v55;
    struct s_14311cc70_38 *v37;
    bool v40, v41;
    struct s_14311cc70_39 *v57, *v61;
    struct s_14311cc70_40 *v63;
    struct s_14311cc70_41 *v70;
    struct s_14311cc70_42 *v79;
    struct s_14311cc70_45 *v104, *v105;
    int64_t v111, v117;
    struct s_14311cc70_46 *v113;
    struct s_14311cc70_47 *v119, *v120;
    struct s_14311cc70_48 *v124, *v125;
    uint32_t local_1c4;
    uint8_t local_1c0[4];
    uint8_t local_1b9[17];
    uint8_t local_1a4[12];
    uint8_t local_198[40];
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[48];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[116];
    uint128_t local_88;

    v1 = a1->f0x158_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
    if (__builtin_expect(!!(*(uint8_t *)(v8 + 48) != 2), 0)) {
        return 0;
    }
    if (sub_142e0fcf0(v1) == 0) {
        v9 = NULL;
        a1->f0x13a_8 = 0;
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v10 = (struct s_14311cc70_33 *)sub_141378970(v8);
    if (v10 == NULL) {
        v9 = NULL;
        a1->f0x13a_8 = 0;
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_14311cc70_34 *)v10->f0x18_64;
    v11 = sub_1400c71d0(v10->f0x350_8);
    if (v9 == NULL) {
        a1->f0x13a_8 = 0;
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)v11 != 0) {
        a1->f0x13a_8 = 0;
        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    }
    v12 = a3 & 0xffff;
    if (v12 == 0xffff) {
        return 0;
    }
    if (v12 > 4799) {
        return 0;
    }
    v13 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v12 << 3) + 3120);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x8_16;
    v15 = a3 >> 16;
    if (((v15 < v14) & ((v13->f0x48_16 | v14) != 0)) != 1) {
        return 0;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = v10->f0x138_32;
    v18 = (void *)a5;
    *(uint32_u *)v18 = v17;
    v19 = v9->f0x34_32;
    v20 = v16 + (uint64_t)v15 * 52;
    v21 = *(uint128_u *)v20;
    local_16c = 0xffffffff;
    *(ptr_u *)&local_1b9[9] = v20;
    v22 = (void *)v9->f0x38_64;
    v23 = v19 - v17;
    v24 = (uint32_t)(v23 < 50 ? v23 : 50);
    local_88 = v21;
    sub_142e0a3e0(v19, v22, &local_88, &local_16c, (v17 > 5 ? v17 : 5) - 5, 50, 0x7f7fffff);
    v25 = local_16c;
    if (v25 == -1) {
        return 0;
    }
    if (v25 == (uint32_t)(v24 + (uint32_t)v17 - 1)) {
        return 0;
    }
    v26 = *(ptr_u *)&local_1b9[9];
    *(uint8_t *)&local_158[23] = 0;
    *(uint32_u *)&local_158[16] = 0;
    *(uint64_u *)&local_128[8] = v24;
    *(uint32_u *)&local_198[36] = v19;
    *(uint128_t *)local_158 = 0;
    v27 = v26->f0x2c_8;
    v28 = v27;
    if (v27 == 0) {
        *(uint32_u *)a4 = 0xffffffff;
        v29 = 0;
        v30 = NULL;
        *(uint32_u *)v18 = local_16c;
        v31 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)&local_198[12] = 0xffffffff;
        *(uint64_u *)&local_158[32] = 0;
        *(uint32_u *)&local_198[32] = 0;
        *(uint64_u *)&local_1b9[1] = 0;
        v32 = 0;
        v33 = 3.4028235e38f;
        v29 = 0;
        do {
            v34 = *(ptr_u *)&g_14a9e88c0;
            v35 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v34 + ((uint64_t)v26->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v26->f0x26_16 + v32) << 5) + 4);
            if (v35 == a2) goto continue_b40;
            v36 = (uint64_t)v35 & 0xffff;
            if (v36 == 0xffff || (uint32_t)v36 > 4799) goto continue_b40;
            v37 = *(ptr_u *)(v34 + (v36 << 3) + 3120);
            if (v37 == NULL) goto continue_b40;
            v38 = v37->f0x8_16;
            *(uint64_u *)&local_168[8] = v35;
            v39 = v35 >> 16;
            v40 = v38 != 0;
            v41 = v37->f0x48_16 != 0;
            if (v39 >= v38 || (v40 | v41) == 0) {
                v26 = *(ptr_u *)&local_1b9[9];
            } else {
                v42 = (void *)v37->f0x0_64;
                v26 = *(ptr_u *)&local_1b9[9];
                if (v42 == NULL) goto continue_b40;
                v43 = v42 + (uint64_t)v39 * 52;
                v44 = *(uint128_u *)v43;
                *(ptr_u *)&local_198[16] = v43;
                if ((v44 >> 112) & 1) {
                    *(ptr_u *)local_198 = v43;
                    *(uint64_u *)local_108 = 0;
                    *(ptr_u *)local_168 = v26;
                    v45 = sub_1405814f0(v34, local_198, local_168, local_108, v26, 0xffffffff);
                    v46 = *(uint64_u *)&local_168[8];
                    if ((uint8_t)v45 != 0) {
                        v44 = *(uint128_u *)*(uint64_u *)local_198;
                    }
                } else {
                    v46 = *(uint64_u *)&local_168[8];
                }
                v47 = local_16c;
                local_170 = 0xffffffff;
                v48 = v9->f0x34_32;
                v49 = (void *)v9->f0x38_64;
                local_118 = v44;
                v50 = sub_142e0a3e0(v48, v49, &local_118, &local_170, (v47 > 10 ? v47 : 10) - 10, 50, 0x7f7fffff);
                v51 = local_170;
                v52 = v_fsub32x4(*(uint128_t *)(v50 + 64), v44);
                v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                *(uint32_u *)&local_198[12] = v33 > v55 ? v46 : *(uint32_u *)&local_198[12];
                v56 = v51 != -1;
                if ((v56 & (v51 < v47)) != 0) {
                    v57 = (struct s_14311cc70_39 *)((v50 & 0xffffffffffffff00) | v56);
                } else {
                    v58 = *(uint32_u *)v18 + *(uint32_u *)&local_128[8];
                    if (v51 > v58) {
                        v57 = (struct s_14311cc70_39 *)(uint64_t)(uint32_t)v58;
                    } else {
                        v59 = v51 + 1;
                        local_1c4 = v29;
                        *(uint64_u *)&local_198[24] = (uint32_t)v51;
                        *(uint32_u *)local_1a4 = v59;
                        if (v59 != *(uint32_u *)&local_198[36]) {
                            v60 = *(uint64_u *)&local_198[24];
                            *(uint32_u *)local_1c0 = 0;
                            *(uint64_u *)&local_198[24] = v60 + 7;
                            v61 = (struct s_14311cc70_39 *)(uint64_t)v59;
                            do {
                                v62 = *(uint32_u *)&local_158[8];
                                if (v62 != 0) {
                                    v63 = *(ptr_u *)(*(uint64_u *)local_158 + ((uint64_t)((uint32_t)(uint64_t)v61 % v62) << 3));
                                    for (; v63 != NULL; v63 = v63->f0x8_64) {
                                        if (__builtin_expect(!!((uint32_t)(uint64_t)v61 == v63->f0x0_32), 0)) {
                                            v64 = *(uint64_u *)&local_198[24];
                                            v65 = 255;
                                            goto L_b81;
                                        }
                                    }
                                }
                                sub_140bbed00(local_108);
                                v66 = (void *)v9->f0x38_64;
                                *(ptr_u *)&local_158[40] = v61;
                                *(uint128_t *)local_108 = *(uint128_t *)(v66 + (uint64_t)(uint32_t)(uint64_t)v61 * 96 + 64);
                                *(uint32_u *)&local_108[88] = 0x3fff;
                                *(uint32_u *)&local_108[16] = 0x41a00000;
                                if (__builtin_expect(!!((uint8_t)sub_14513b900(local_108) == 0), 0)) {
                                    v65 = 255;
                                    v64 = *(uint64_u *)&local_198[24];
                                    v61 = *(ptr_u *)&local_158[40];
                                } else {
                                    v67 = *(ptr_u *)&local_1b9[9];
                                    if (*(uint16_u *)&local_108[112] != 0xffff) {
                                        v68 = *(uint32_u *)&local_108[112];
                                        v69 = (uint64_t)v68 & 0xffff;
                                        if (v69 != 0xffff && (uint32_t)v69 <= 4799) {
                                            v70 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v69 << 3) + 3120);
                                            if (v70 != NULL) {
                                                v71 = v70->f0x8_16;
                                                v72 = v68 >> 16;
                                                v73 = v71 != 0;
                                                v74 = v70->f0x48_16 != 0;
                                                if (v72 < v71) {
                                                    if ((v73 | v74) != 0) {
                                                        v75 = (void *)v70->f0x0_64;
                                                        if (v75 != NULL) {
                                                            v76 = v75 + (uint64_t)v72 * 52;
                                                            if (v76 == v67) {
                                                                v65 = 255;
                                                                v61 = *(ptr_u *)&local_158[40];
                                                                v64 = *(uint64_u *)&local_198[24];
                                                                goto L_b81;
                                                            }
                                                            v77 = *(uint8_t *)(v76 + 44);
                                                            v65 = v77;
                                                            *(ptr_u *)&local_1a4[4] = v76;
                                                            if (__builtin_expect(!!((uint64_t)v76 == *(uint64_u *)&local_198[16]), 0)) {
                                                                if (v77 == 2) {
                                                                    *(uint8_t *)local_198 = 1;
                                                                    sub_1408feaf0(local_158, local_1a4, local_198);
                                                                }
                                                                v78 = *(uint32_u *)local_1c0;
                                                                *(uint32_u *)local_1c0 = ((uint64_t)v78 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v78 + 1);
                                                                v64 = *(uint64_u *)&local_198[24];
                                                                v61 = *(ptr_u *)&local_158[40];
                                                                goto L_b81;
                                                            }
                                                            if (v77 == 0) {
                                                                v61 = *(ptr_u *)&local_158[40];
                                                                v64 = *(uint64_u *)&local_198[24];
                                                                goto L_b81;
                                                            }
                                                            v79 = *(ptr_u *)&local_1a4[4];
                                                            v80 = 0;
                                                            do {
                                                                v81 = *(ptr_u *)&g_14a9e88c0;
                                                                v82 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v81 + ((uint64_t)v79->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v79->f0x26_16 + v80) << 5) + 4);
                                                                v83 = *(ptr_u *)(v81 + ((uint64_t)(uint16_t)v82 << 3) + 3120);
                                                                if (v83 == NULL) goto continue_b74;
                                                                v84 = *(uint64_u *)v83;
                                                                if (v84 == 0) goto continue_b74;
                                                                v85 = v84 + (uint64_t)(v82 >> 16) * 52;
                                                                if (__builtin_expect(!!(v85 != *(uint64_u *)&local_198[16]), 1)) {
                                                                    v86 = sub_14311dcf0(*(uint64_u *)&local_198[16], v85);
                                                                    v79 = *(ptr_u *)&local_1a4[4];
                                                                    if ((uint8_t)v86 == 0) {
                                                                        *(ptr_u *)local_128 = v79;
                                                                        *(uint64_u *)local_198 = 0;
                                                                        *(uint64_u *)local_168 = v85;
                                                                        if ((uint8_t)sub_1405814f0(v81, local_168, local_128, local_198, v79, 0xffffffff) != 0 && *(uint64_u *)local_168 == *(uint64_u *)&local_1b9[9] && *(uint64_u *)local_128 == *(uint64_u *)&local_198[16]) {
                                                                            if (*(uint8_t *)(*(uint64_u *)&local_1a4[4] + 44) == 2) {
                                                                                *(uint8_t *)local_1b9 = 1;
                                                                                sub_1408feaf0(local_158, local_1a4, local_1b9);
                                                                            }
                                                                            v87 = *(uint32_u *)local_1c0;
                                                                            *(uint32_u *)local_1c0 = ((uint64_t)v87 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v87 + 1);
                                                                        }
                                                                        v79 = *(ptr_u *)&local_1a4[4];
                                                                        goto continue_b74;
                                                                    }
                                                                }
                                                                if (v65 == 2) {
                                                                    *(uint8_t *)local_198 = 1;
                                                                    sub_1408feaf0(local_158, local_1a4, local_198);
                                                                    v79 = *(ptr_u *)&local_1a4[4];
                                                                }
                                                                v88 = *(uint32_u *)local_1c0;
                                                                *(uint32_u *)local_1c0 = ((uint64_t)v88 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v88 + 1);
                                                            continue_b74:
                                                                v89 = v79->f0x2c_8;
                                                                v90 = v80 + 1;
                                                                v80 = v90;
                                                                v65 = v89;
                                                            } while (v80 < v65);
                                                            v65 = v89;
                                                            v61 = *(ptr_u *)&local_158[40];
                                                            v64 = *(uint64_u *)&local_198[24];
                                                            goto L_b81;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v29 = local_1c4;
                                        v30 = *(ptr_u *)&local_1b9[1];
                                        v31 = 0;
                                        goto L_b126;
                                    }
                                    v65 = 255;
                                    v64 = *(uint64_u *)&local_198[24];
                                    v61 = *(ptr_u *)&local_158[40];
                                }
                            L_b81:
                                v91 = (uint64_t)v61 + 1;
                                *(uint32_u *)local_1a4 = v91;
                                if ((int32_t)(uint64_t)v61 >= v64) break;
                                v61 = (struct s_14311cc70_39 *)(uint64_t)v91;
                            } while (v91 != *(uint32_u *)&local_198[36]);
                            if (__builtin_expect(!!(*(uint8_t *)local_1c0 == 0), 1)) {
                                v57 = (struct s_14311cc70_39 *)(uint64_t)v91;
                                v18 = (void *)a5;
                                v29 = local_1c4;
                            } else {
                                v92 = *(uint8_t *)local_1c0;
                                if (local_1c4 == 0) {
                                    v93 = (uint32_t)sub_1400f6200(10);
                                    v94 = (uint64_t)(uint32_t)v93 << 3;
                                    v95 = sub_144f97130(v93 < 0 ? 0xffffffffffffffff : v94);
                                    *(uint64_u *)&local_1b9[1] = v95;
                                    local_1c4 = v93;
                                    *(uint64_u *)&local_158[32] = (v95 & 0xffffffffffffff00) | 1;
                                    if (v93 == 0) {
                                        local_1c4 = 0;
                                        v96 = 0;
                                    } else {
                                        memset(*(uint64_u *)&local_1b9[1], 0, v94);
                                        v96 = 0;
                                    }
                                } else {
                                    v57 = *(ptr_u *)(*(uint64_u *)&local_1b9[1] + ((v92 % (uint64_t)local_1c4) << 3));
                                    for (; v57 != NULL; v57 = v57->f0x18_64) {
                                        if (v57->f0x0_32 != v92) continue;
                                        v57->f0x4_8 = 1;
                                        v18 = (void *)a5;
                                        v29 = local_1c4;
                                        goto L_b39;
                                    }
                                    v96 = *(uint8_t *)&local_158[32] == 0;
                                }
                                v97 = *(uint32_u *)&local_198[32] + 1;
                                *(uint32_u *)&local_198[32] = v97;
                                if (v97 == local_1c4 && v96 == 0) {
                                    v98 = local_1c4;
                                    v99 = (uint32_t)sub_1400f6200(v98);
                                    v100 = (uint64_t)v99 << 3;
                                    *(uint64_u *)&local_198[16] = v100;
                                    v101 = (void *)sub_144f97130((int32_t)v99 < 0 ? 0xffffffffffffffff : v100);
                                    memset(v101, 0, *(uint64_u *)&local_198[16]);
                                    if (v98 != 0) {
                                        v102 = local_1c4;
                                        v103 = 0;
                                        do {
                                            v104 = *(ptr_u *)(*(uint64_u *)&local_1b9[1] + (v103 << 3));
                                            while (v104 != NULL) {
                                                v105 = (struct s_14311cc70_45 *)v104->f0x18_64;
                                                v106 = v101 + ((uint64_t)(v104->f0x0_32 % v99) << 3);
                                                v104->f0x18_64 = *(uint64_u *)v106;
                                                *(ptr_u *)v106 = v104;
                                                v104 = v105;
                                            }
                                            v103 = v103 + 1;
                                        } while (v103 != v102);
                                    }
                                    if (__builtin_expect(!!(*(uint64_u *)&local_1b9[1] != 0), 0)) {
                                        sub_144d9c130(*(uint64_u *)&local_1b9[1]);
                                    }
                                    *(ptr_u *)&local_1b9[1] = v101;
                                    local_1c4 = v99;
                                }
                                v107 = (v92 % (uint64_t)local_1c4) << 3;
                                v108 = *(uint64_u *)(*(uint64_u *)&local_1b9[1] + v107);
                                v57 = (struct s_14311cc70_39 *)sub_144f97130(32);
                                if (v57 == NULL) {
                                    *(ptr_u *)(*(uint64_u *)&local_1b9[1] + v107) = v57;
                                } else {
                                    v109 = *(uint16_u *)local_108;
                                    v57->f0x0_32 = v92;
                                    v57->f0x4_8 = 0;
                                    v57->f0x7_8 = *(uint8_t *)&local_108[2];
                                    v57->f0x5_16 = v109;
                                    v57->f0x8_32 = *(uint64_u *)&local_168[8];
                                    v57->f0xc_32 = v92;
                                    v57->f0x10_f32 = v55;
                                    v57->f0x18_64 = v108;
                                    *(ptr_u *)(*(uint64_u *)&local_1b9[1] + v107) = v57;
                                }
                                v18 = (void *)a5;
                                v29 = local_1c4;
                            }
                        } else {
                            v57 = (struct s_14311cc70_39 *)(uint64_t)v59;
                            v18 = (void *)a5;
                            v29 = local_1c4;
                        }
                    }
                }
            L_b39:
                v26 = *(ptr_u *)&local_1b9[9];
                v28 = v26->f0x2c_8;
                v33 = f32_min_x86(v55, v33);
            }
        continue_b40:
            v110 = v32 + 1;
            v32 = v110;
        } while (v32 < v28);
        *(uint32_u *)a4 = *(uint32_u *)&local_198[12];
        if ((int32_t)v29 < 1) {
            v30 = *(ptr_u *)&local_1b9[1];
            *(uint32_u *)v18 = local_16c;
            v31 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        } else {
            v111 = v29;
            v30 = *(ptr_u *)&local_1b9[1];
            v112 = 0;
            for (;;) {
                v113 = *(ptr_u *)(v30 + (v112 << 3));
                if (v113 != NULL) break;
                v112 = v112 + 1;
                if ((uint64_t)v111 == v112) {
                    *(uint32_u *)v18 = local_16c;
                    v31 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                    goto L_b126;
                }
            }
            v114 = 0;
            do {
                if (v113->f0x4_8 == 0) {
                    v115 = v113->f0xc_32;
                    if (v115 >= v114 && v33 >= v113->f0x10_f32) {
                        *(uint32_u *)a4 = v113->f0x8_32;
                        v114 = v115;
                    }
                }
                v113 = (struct s_14311cc70_46 *)v113->f0x18_64;
                if (v113 != NULL) continue;
                v116 = v112 + 1;
                if (v116 >= (int32_t)v29) continue;
                v117 = (int64_t)v116 + 1;
                for (;;) {
                    v113 = *(ptr_u *)(v30 + (v117 << 3) - 8);
                    if (v113 != NULL) break;
                    if (v117 < v111) {
                        v117 = v117 + 1;
                    } else {
                        break;
                    }
                }
                v112 = v117 - 1;
            } while (v113 != NULL);
            *(uint32_u *)v18 = local_16c;
            v31 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        }
    }
L_b126:
    if (v29 != 0) {
        v118 = 0;
        do {
            v119 = *(ptr_u *)(v30 + (v118 << 3));
            while (v119 != NULL) {
                v120 = (struct s_14311cc70_47 *)v119->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v119, 32);
                v119 = v120;
            }
            v118 = v118 + 1;
        } while (v118 != v29);
    }
    if (v30 != NULL) {
        sub_144d9c130(v30);
    }
    v121 = *(uint32_u *)&local_158[8];
    v122 = *(ptr_u *)local_158;
    if (__builtin_expect(!!(v121 != 0), 0)) {
        v123 = 0;
        for (;;) {
            v124 = *(ptr_u *)(v122 + (v123 << 3));
            if (v124 != NULL) {
                for (;;) {
                    v125 = (struct s_14311cc70_48 *)v124->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v124, 16);
                    if (v125 == NULL) break;
                    v124 = v125;
                }
            }
            v123 = v123 + 1;
            if (v123 >= v121) break;
        }
    }
    if (v122 == NULL) {
        return v31;
    }
    sub_144d9c130(v122);
    return v31;
}

int32_t sub_14311d7d0(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v6, v9, v16, v17, v27, v33, v35, v36, v40, v44, v54, v62;
    void *v3, *v7, *v12, *v18, *v22, *v34, *v38, *v39, *v47, *v48;
    struct s_14311d7d0_32 *v4;
    uint16_t v5, v43;
    struct s_14311d7d0_33 *v8;
    uint8_t v10, v45, v46;
    struct s_142a78000_0 *v11;
    int32_t v13, v14, v19, v20, v21, v23, v24, v50, v51, v52, v53;
    uint64_t v15, v25, v41;
    uint128_t v26, v29, v30, v31, v49, v56, v57, v58, v59;
    float v28, v32, v37, v55, v60, v61;
    struct s_14311d7d0_35 *v42;
    uint32_t local_14c;
    uint8_t local_148[40];
    uint8_t local_120[16];
    uint64_t local_110;
    uint8_t local_108[16];
    uint64_t local_f0;

    sub_140936f40(local_108);
    v1 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    sub_140b84d70(local_108, &local_f0, 1);
    sub_145421400(local_108, local_f0);
    v2 = a2 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if (v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + ((uint64_t)v2 << 3) + 3120);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = a2 >> 16;
    if (((v6 >= v5) | ((v4->f0x48_16 == 0) & (v5 == 0))) != 0) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14311d7d0_33 *)local_f0;
    v9 = v8->f0x2f9c0_32;
    v10 = v8->f0x2f990_8 == 3;
    if (__builtin_expect(!!(((((uint8_t)v9 & 4) == 0) & v10) != 1), 1)) {
        v11 = (struct s_142a78000_0 *)v8->f0x2fa00_64;
        *(ptr_u *)&local_148[24] = a3;
        if ((uint8_t)sub_142a78000(v11) == 0 && (v10 & (uint8_t)((v9 & 4) >> 2)) == 0) {
            return v1;
        }
        v12 = *(ptr_u *)&local_108[8];
        v13 = *(uint32_u *)a4;
        v14 = *(uint32_u *)v12 - 1;
        v15 = (uint32_t)(~(v13 >> 31) & v13);
        for (;;) {
            if ((int32_t)v15 >= v14) {
                return v1;
            }
            sub_142a77e50(v12, local_148, (uint32_t)v15);
            if (*(uint32_u *)local_148 != a2) {
                v15 = (uint32_t)v15 + 1;
            } else {
                v16 = v15 + 1;
                sub_142a77e50(v12, local_148, v16);
                v17 = *(uint32_u *)local_148;
                if (v17 != a2) {
                    *(uint32_u *)*(uint64_u *)&local_148[24] = v17;
                    *(uint32_u *)a4 = v15;
                    return v1;
                }
                v15 = v16;
            }
        }
    }
    v18 = *(ptr_u *)&local_108[8];
    v19 = *(uint32_u *)a4;
    local_14c = a1;
    *(ptr_u *)&local_120[8] = a4;
    v20 = *(uint32_u *)v18;
    v21 = v19 + 35;
    v22 = v7 + (uint64_t)v6 * 52;
    v23 = v19 == -1 ? v20 : (v20 < v21 ? v20 : v21);
    v24 = ~(v19 >> 31) & v19;
    if (v24 >= v23) {
        v25 = 0xffffffff;
    } else {
        v26 = *(uint128_u *)v22;
        v27 = v24;
        v28 = 3.4028235e38f;
        v25 = 0xffffffff;
        do {
            sub_142a778a0(v18, local_148, v27);
            v29 = v_fsub32x4(*(uint128_t *)local_148, v26);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v25 = v28 > v32 ? v27 : (uint32_t)v25;
            v33 = v27 + 1;
            v27 = v33;
            v28 = f32_min_x86(v32, v28);
        } while ((uint32_t)v23 != v27);
    }
    if ((uint32_t)v25 == (uint32_t)(v23 - 1)) {
        return 0;
    }
    v34 = v22 + 44;
    v35 = local_14c;
    if (*(uint8_t *)v34 == 0) {
        *(uint32_u *)*(uint64_u *)&local_120[8] = v25;
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    *(ptr_u *)&local_148[24] = a3;
    *(uint32_u *)&local_148[36] = v25 + 10;
    v36 = 0;
    v37 = 3.4028235e38f;
    do {
        v38 = v22 + 20;
        v39 = v22 + 38;
        v40 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint16_u *)v38 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)v39 + v36) << 5) + 4);
        if (v40 != v35) {
            v41 = (uint64_t)v40 & 0xffff;
            if (v41 != 0xffff && (uint32_t)v41 <= 4799) {
                v42 = *(ptr_u *)(v3 + (v41 << 3) + 3120);
                if (v42 != NULL) {
                    v43 = v42->f0x8_16;
                    v44 = v40 >> 16;
                    v45 = v43 != 0;
                    v46 = v42->f0x48_16 != 0;
                    if (v44 < v43 && (v45 | v46) != 0) {
                        v47 = (void *)v42->f0x0_64;
                        if (v47 != NULL) {
                            v48 = v47 + (uint64_t)v44 * 52;
                            v49 = *(uint128_u *)v48;
                            if ((v49 >> 112) & 1) {
                                *(uint64_u *)local_148 = 0;
                                *(ptr_u *)local_120 = v48;
                                local_110 = (uint64_t)v22;
                                if (__builtin_expect(!!((uint8_t)sub_1405814f0(v3, local_120, &local_110, local_148, v22, 0xffffffff) != 0), 0)) {
                                    v49 = *(uint128_u *)*(uint64_u *)local_120;
                                }
                                v18 = *(ptr_u *)&local_108[8];
                            }
                            v50 = *(uint32_u *)v18;
                            v51 = *(uint32_u *)&local_148[36];
                            v52 = v50 >= v51 ? v51 : v50;
                            v53 = (int32_t)v25 > v52 ? (uint32_t)v25 : (uint32_t)v52;
                            v54 = v25;
                            v55 = 3.4028235e38f;
                            for (;;) {
                                if ((uint32_t)v53 == v54) break;
                                sub_142a778a0(v18, local_148, v54);
                                v56 = v_fsub32x4(*(uint128_t *)local_148, v49);
                                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                v60 = as_f32(rsqrtss((uint32_t)v59));
                                v61 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v59)), 0, 32) & insert128(v59, as_u32(f32_fma(f32_fma(-0.5f, v60 * v60 * as_f32((uint32_t)v59), 0.5f), v60, v60) * as_f32((uint32_t)v59)), 0, 32)));
                                v54 = v54 + 1;
                                v55 = f32_min_x86(v61, v55);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint16_u *)v38 << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)v39 + v36) << 5) + 27) == 0) {
                                v55 = v55 * 1.5f;
                            }
                            a3 = *(ptr_u *)&local_148[24];
                            v35 = local_14c;
                            if (v37 > v55) {
                                *(uint32_u *)a3 = v40;
                                v37 = v55;
                                goto continue_b41;
                            }
                        }
                    }
                }
            }
        }
    continue_b41:
        v62 = v36 + 1;
        v36 = v62;
    } while (v36 < *(uint8_t *)v34);
    *(uint32_u *)*(uint64_u *)&local_120[8] = v25;
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

int8_t sub_14311dcf0(struct s_14311dcf0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v8, v9;
    uint32_t v6;
    bool v10;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a1->f0x2c_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)(*(uint64_u *)(v2 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16);
    v4 = (int16_t)a1->f0x26_16;
    v5 = (uint64_t)v1 - 1;
    for (;;) {
        v6 = *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v4 << 5) + 4);
        v7 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v6 << 3) + 3120);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = (uint64_t)(v6 >> 16) * 52 + *(uint64_u *)v7;
        }
        v9 = v5 - 1;
        v10 = v8 == a2;
        if (v10) break;
        if (v5 != 0) {
            v4 = v4 + 1;
            v5 = v9;
        } else {
            break;
        }
    }
    return v10;
}
