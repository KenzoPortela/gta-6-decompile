#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5d440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144edf1c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int8_t sub_142d5d440(struct s_142d5d440_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    struct s_142d5d440_32 *v9;
    uint128_t local_28;

    sub_1451fccf0(&local_28);
    v1 = local_28;
    v2 = v_shuffle32x4(v1, v1, 0, 1, -1, 4);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, *(uint128_u *)a2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (*(float_u *)&g_14a94b6dc > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        return 0;
    }
    if (*(float_u *)&g_1499aac1c > *(float_u *)&g_14a94b6e0) {
        return 0;
    }
    v9 = (struct s_142d5d440_32 *)sub_144da6540(a1->f0x9c_32);
    if (v9 != NULL) {
        v9 = (struct s_142d5d440_32 *)v9->f0x1078_64;
        if (v9 != NULL && v9->f0x1a0_32 + v9->f0x1ac_32 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_142d5d510(void *a1, struct s_142d5d510_1 *a2, struct s_142d5d510_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v8, v10, v11, v15, v17, v28, v44, v48, v50, v51, v59, v65, v80, v82, v83, v85, v90, v96,
        v98, v99, v104, v105;
    struct s_142d5d510_32 *v2, *v53;
    struct s_142d5d510_33 *v3;
    uint64_t v4, v7, v18, v19, v23, v25, v27, v29, v30, v32, v33, v35, v36, v38, v42, v47, v54, v60, v61,
        v74, v77, v79, v86, v87, v89, v93, v95, v101, v102;
    uint8_t v5, v24, v43, v55, v56, v57, v75, v76, v78, v91, v92, v94, v106;
    struct s_1401e7170_0 *v6, *v13;
    struct s_142d5d510_34 *v9;
    void *v12, *v14, *v52, *v64, *v73, *v100;
    struct s_142d5d510_35 *v16;
    bool v20, v21, v88, v103;
    struct s_142d5d510_36 *v22;
    struct s_142d5d510_37 *v26;
    struct s_142d5d510_48 *v31;
    struct s_144e40a00_0 *v34;
    uint128_t v37, v40, v41, v46, v62, v63, v67, v68, v69, v70, v71, v72;
    float v39;
    struct s_1401e7170_0 *v45;
    struct s_142d5d510_40 *v49;
    struct s_142d5d510_42 *v58;
    struct s_144e40a00_0 *v66;
    struct s_142d5d510_43 *v81;
    struct s_142d5d510_44 *v84;
    struct s_142d5d510_47 *v97;
    uint8_t local_150[4];
    uint8_t local_14a;
    uint8_t local_149;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2->f0x9c_32;
    local_120 = (uint64_t)a2;
    v2 = (struct s_142d5d510_32 *)sub_145226dc0(v1);
    if (v2 != NULL) {
        v3 = (struct s_142d5d510_33 *)a5;
        local_110 = a4;
        local_118 = (uint64_t)a1;
        *(ptr_u *)&local_108[40] = (void *)v2 + 1744;
        v4 = sub_1439a0780(v3, 3);
        v5 = v3->f0x53_8;
        local_140 = (uint64_t)a3;
        local_148 = (uint64_t)v2;
        local_14a = v5 - (uint8_t)v4;
        if (__builtin_expect(!!(v5 <= (uint8_t)v4), 0)) {
            *(uint64_u *)&local_108[32] = 0;
            *(uint64_u *)local_130 = 0;
            v6 = NULL;
        } else {
            *(uint64_u *)local_130 = 0;
            local_128 = sub_145234a80(a3, 0, 0);
            *(uint64_u *)&local_108[32] = 0;
            v7 = (uint8_t)v4;
            v6 = NULL;
            do {
                v8 = *(uint32_u *)((void *)v3 + (v7 << 2) + 8);
                if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
                    v9 = *(ptr_u *)&g_14abb6918;
                    v10 = v8 & 0x1ffff;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                    if (__builtin_expect(!!((~v11 & v9->f0x30_32) == 0), 0)) {
                        if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                            v12 = (void *)v9->f0x0_64;
                            if (v12 != NULL) {
                                v13 = v12 + v10 * v9->f0x8_32;
                                v14 = (void *)v13 + 156;
                                v15 = *(uint32_u *)v14;
                                v16 = (struct s_142d5d510_35 *)sub_144ef6310(v15);
                                if (v16 == NULL) {
                                    v17 = v15;
                                    v18 = 0;
                                } else {
                                    v18 = sub_14513b810(v16->f0x2c_32);
                                    v17 = *(uint32_u *)v14;
                                }
                                v19 = local_128;
                                *(uint64_u *)local_138 = v18;
                                v20 = v19 != 0;
                                v21 = v18 != 0;
                                v22 = (struct s_142d5d510_36 *)sub_144edc640(v17);
                                if (v22 == NULL) {
                                    v23 = 0;
                                } else {
                                    v23 = sub_144edf1c0(v22->f0x1c_32, v22->f0x28_32);
                                }
                                a3 = (struct s_142d5d510_2 *)local_140;
                                v24 = v20 & v21;
                                if (__builtin_expect(!!(v24 == 0), 0)) {
                                    if ((uint32_t)v23 < *(uint32_u *)&g_14a94b69c) {
                                        v2 = (struct s_142d5d510_32 *)local_148;
                                        goto L_b27;
                                    }
                                    v2 = (struct s_142d5d510_32 *)local_148;
                                    if ((uint32_t)v23 > *(uint32_u *)&g_14a94b6a0) goto L_b27;
                                    if ((uint8_t)sub_1401e7170(v13, a3) == 0) {
                                        if ((uint8_t)sub_1401e7170(v13, local_120) == 0) goto L_b27;
                                    }
                                    v25 = sub_1451d0230(*(uint32_u *)(local_120 + 156), v13);
                                    if (v25 != 0) {
                                        if (*(uint8_t *)(v25 + 138) == 2) {
                                            v2 = (struct s_142d5d510_32 *)local_148;
                                            goto L_b27;
                                        }
                                        if ((*(uint8_t *)(v25 + 139) & 0x40) == 0) {
                                            v2 = (struct s_142d5d510_32 *)local_148;
                                            goto L_b27;
                                        }
                                    }
                                }
                                v26 = (struct s_142d5d510_37 *)sub_144f3aef0(*(uint32_u *)v14);
                                if (v26 != NULL) {
                                    sub_1453aaed0(local_108, a3->f0x9c_32);
                                    v27 = sub_1453aaea0(v26->f0x4a8_64, v26->f0x4b0_16, 2, *(uint8_t *)local_108);
                                    ((void (*)(FD_ANYARGS))sub_1453aaed0)(local_108, *(uint32_u *)(local_140 + 156), 2);
                                    v28 = (uint32_t)sub_1453aaea0(v26->f0x4a8_64, v26->f0x4b0_16, 96, *(uint8_t *)local_108);
                                    a3 = (struct s_142d5d510_2 *)local_140;
                                    v29 = sub_144dc06c0(v28 > (uint32_t)v27 ? v28 : (uint32_t)v27);
                                    if ((uint32_t)v29 < *(uint32_u *)&g_14a94b6a4) {
                                        *(uint64_u *)&local_108[32] = (v29 & 0xffffffffffffff00) | 1;
                                        v2 = (struct s_142d5d510_32 *)local_148;
                                        goto L_b27;
                                    }
                                }
                                v2 = (struct s_142d5d510_32 *)local_148;
                                if (__builtin_expect(!!((uint8_t)sub_1439a07a0(*(uint64_u *)&local_108[40], v13, v2->f0x724_8) == 0), 0)) {
                                    if ((uint32_t)sub_1439a7b80(v2, v13) == 0) {
                                        if (v24 == 0) {
                                            v30 = *(uint64_u *)local_130;
                                            *(uint64_u *)local_130 = (v30 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v30 + 1);
                                            v6 = v13;
                                            goto continue_b28;
                                        }
                                        v31 = *(ptr_u *)local_138;
                                        *(ptr_u *)local_110 = v6;
                                        v3->f0x54_8 = 3;
                                        if ((v31->f0x8a6_8 & 0x10) != 0) {
                                            v32 = *(uint64_u *)&g_146df5b88;
                                            v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                                            *(uint64_u *)&g_146df5b88 = v33;
                                            if (__builtin_expect(!!(((uint32_t)v33 & 0x7fff) <= 0x3ffe), 0)) {
                                                *(uint32_u *)local_118 = 0xbf2a1dac;
                                                return;
                                            }
                                        }
                                        *(uint32_u *)local_118 = 0x48ed65fa;
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b27:
            continue_b28:
                v7 = v7 + 1;
            } while (v5 != v7);
        }
        v34 = (struct s_144e40a00_0 *)sub_144e63d10(a3->f0x9c_32);
        if (v34 == NULL) {
            *(uint128_t *)local_108 = 0;
        } else {
            sub_144e40a00(v34, local_108);
        }
        local_98 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_98, &local_a8);
        v35 = sub_144dc06c0(v2->f0x750_32);
        if ((uint32_t)v35 <= *(uint32_u *)&g_14a94b6a8) {
            *(uint32_u *)local_138 = 0;
        } else {
            v36 = sub_144e2dfb0(a3->f0x9c_32);
            v37 = *(uint128_t *)local_108;
            v38 = (uint64_t)(uint8_t)v36 << 2;
            v39 = *(float_u *)(g_14a94b6cc + v38);
            v40 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))) > v39 * v39)) {
                *(uint32_u *)local_138 = 0;
            } else {
                *(uint32_u *)local_138 = v3->f0x84_f32 > *(float_u *)(g_14a94b6d4 + v38);
            }
        }
        v42 = sub_1439a0780(v3, 2);
        v44 = *(uint32_u *)local_118;
        v43 = v3->f0x52_8;
        local_149 = v43 - (uint8_t)v42;
        if (v43 <= (uint8_t)v42) {
            *(uint64_u *)&local_108[24] = 0;
            local_128 = 0;
            v45 = (struct s_1401e7170_0 *)(uint64_t)v44;
        } else {
            v46 = local_a8;
            local_128 = 0;
            *(uint64_u *)&local_108[24] = 0;
            *(uint32_u *)local_150 = v44;
            v47 = (uint8_t)v42;
            v45 = (struct s_1401e7170_0 *)(uint64_t)v44;
            do {
                v48 = *(uint32_u *)((void *)v3 + (v47 << 2) + 8);
                if (v48 == 0x1ffff) goto continue_b69;
                v49 = *(ptr_u *)&g_14abb6918;
                v50 = v48 & 0x1ffff;
                v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
                if ((~v51 & v49->f0x30_32) != 0) goto continue_b69;
                if ((v51 & 0x7fe0000) != (v48 & 0xfffe0000)) goto continue_b69;
                v52 = (void *)v49->f0x0_64;
                if (v52 == NULL) goto continue_b69;
                v53 = v52 + v50 * v49->f0x8_32;
                v54 = sub_1451d0230(*(uint32_u *)(local_120 + 156), v53);
                if (v54 != 0 && (*(uint8_t *)(v54 + 138) == 2 || (*(uint8_t *)(v54 + 139) & 0x40) == 0)) goto continue_b69;
                if ((uint8_t)sub_1401e7170(v53, a3) != 0) {
                    v55 = 1;
                } else {
                    v55 = (uint8_t)sub_1401e7170(v53, local_120);
                }
                v56 = v2->f0x724_8;
                v57 = (uint8_t)sub_1439a07a0(*(uint64_u *)&local_108[40], v53, v56);
                if (v57 == 0) {
                    if ((uint32_t)sub_1439a7b80(local_148, v53) == 0) {
                        if (v55 == 0) {
                            a3 = (struct s_142d5d510_2 *)local_140;
                            v2 = (struct s_142d5d510_32 *)local_148;
                            v45 = (struct s_1401e7170_0 *)(uint64_t)*(uint32_u *)local_150;
                            goto continue_b69;
                        }
                        v58 = (struct s_142d5d510_42 *)sub_144edc640(*(uint32_u *)((void *)v53 + 156));
                        v2 = (struct s_142d5d510_32 *)local_148;
                        if (__builtin_expect(!!(v58 == NULL), 0)) {
                            a3 = (struct s_142d5d510_2 *)local_140;
                        } else {
                            v59 = v58->f0x1c_32;
                            v60 = sub_144edc6b0(v59, v58->f0x20_32);
                            if (__builtin_expect(!!((uint8_t)sub_144edc6e0(v59, 1) != 0), 1)) {
                                a3 = (struct s_142d5d510_2 *)local_140;
                                v45 = (struct s_1401e7170_0 *)(uint64_t)*(uint32_u *)local_150;
                                goto continue_b69;
                            }
                            a3 = (struct s_142d5d510_2 *)local_140;
                            if ((uint32_t)v60 < *(uint32_u *)&g_14a94b6a4) {
                                v45 = (struct s_1401e7170_0 *)(uint64_t)*(uint32_u *)local_150;
                                goto continue_b69;
                            }
                        }
                        v61 = local_128;
                        *(ptr_u *)&local_108[24] = v53;
                        local_128 = (v61 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v61 + 1);
                        v45 = (struct s_1401e7170_0 *)(uint64_t)*(uint32_u *)local_150;
                        goto continue_b69;
                    }
                }
                if (__builtin_expect(!!(((v56 == 2) & *(uint8_t *)local_138) != 1), 0)) {
                    if (v55 == 0) {
                        a3 = (struct s_142d5d510_2 *)local_140;
                        v2 = (struct s_142d5d510_32 *)local_148;
                        v45 = (struct s_1401e7170_0 *)(uint64_t)*(uint32_u *)local_150;
                    } else {
                        v2 = (struct s_142d5d510_32 *)local_148;
                        v62 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v2 + 1840), *(uint128_u *)((void *)v3 + 96)), 0, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        if ((v57 & (v56 == 3) & (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) > 0.0f)) == 1) {
                            v64 = (void *)local_110;
                            v3->f0x54_8 = 2;
                            *(ptr_u *)v64 = v53;
                            v65 = 0x91de2f12;
                            *(uint32_u *)local_118 = v65;
                            return;
                        }
                        a3 = (struct s_142d5d510_2 *)local_140;
                        v45 = (struct s_1401e7170_0 *)(uint64_t)*(uint32_u *)local_150;
                    }
                } else {
                    v66 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)((void *)v53 + 156));
                    if (v66 == NULL) {
                        a3 = (struct s_142d5d510_2 *)local_140;
                        v2 = (struct s_142d5d510_32 *)local_148;
                        v45 = (struct s_1401e7170_0 *)(uint64_t)*(uint32_u *)local_150;
                    } else {
                        local_d8 = *(uint128_t *)((void *)v53 + 112);
                        sub_144dc3790(&local_d8, &local_b8);
                        v67 = v_fsub32x4(v46, local_b8);
                        sub_144e40a00(v66, &local_c8);
                        v68 = local_c8;
                        a3 = (struct s_142d5d510_2 *)local_140;
                        v2 = (struct s_142d5d510_32 *)local_148;
                        v69 = v_shuffle32x4(v_fmul32x4(v67, v68), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))), 0)) {
                            v45 = (struct s_1401e7170_0 *)(uint64_t)*(uint32_u *)local_150;
                        } else {
                            v71 = v_shuffle32x4(v_fmul32x4(v67, v_fsub32x4(v68, *(uint128_u *)local_108)), 0, 0, 1, 2, 7);
                            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                            if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))))) {
                                v73 = (void *)local_110;
                                v3->f0x54_8 = 2;
                                *(ptr_u *)v73 = v53;
                                v65 = 0x6fc32365;
                                *(uint32_u *)local_118 = v65;
                                return;
                            }
                            v45 = (struct s_1401e7170_0 *)(uint64_t)*(uint32_u *)local_150;
                        }
                    }
                }
            continue_b69:
                v47 = v47 + 1;
            } while (v43 != v47);
        }
        *(uint32_u *)local_118 = (uint32_t)(uint64_t)v45;
        v74 = sub_1439a0780(v3, 1);
        v75 = v3->f0x51_8;
        v76 = v75 - (uint8_t)v74;
        if (v75 <= (uint8_t)v74) {
            *(uint64_u *)local_138 = 0;
            v77 = 0;
            v78 = v76;
        } else {
            *(uint64_u *)local_138 = 0;
            *(uint8_t *)local_150 = v76;
            v79 = (uint8_t)v74;
            v78 = v76;
            v77 = 0;
            do {
                v80 = *(uint32_u *)((void *)v3 + (v79 << 2) + 8);
                if (v80 == 0x1ffff) goto continue_b90;
                v81 = *(ptr_u *)&g_14abb6918;
                v82 = v80 & 0x1ffff;
                v83 = *(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2));
                if ((~v83 & v81->f0x30_32) != 0) goto continue_b90;
                if ((v83 & 0x7fe0000) != (v80 & 0xfffe0000)) goto continue_b90;
                v45 = (struct s_1401e7170_0 *)v81->f0x0_64;
                if (v45 == NULL) goto continue_b90;
                v45 = (void *)v45 + v82 * v81->f0x8_32;
                if ((uint8_t)sub_1401e7170(v45, a3) == 0) {
                    if ((uint8_t)sub_1401e7170(v45, local_120) == 0) goto continue_b90;
                }
                v84 = (struct s_142d5d510_44 *)sub_144edc640(*(uint32_u *)((void *)v45 + 156));
                if (v84 != NULL) {
                    v85 = v84->f0x1c_32;
                    v86 = sub_144edc6b0(v85, v84->f0x20_32);
                    if ((uint8_t)sub_144edc6e0(v85, 1) != 0) {
                        a3 = (struct s_142d5d510_2 *)local_140;
                        v78 = *(uint8_t *)local_150;
                        goto continue_b90;
                    }
                    a3 = (struct s_142d5d510_2 *)local_140;
                    v78 = *(uint8_t *)local_150;
                    if ((uint32_t)v86 < *(uint32_u *)&g_14a94b6a4) goto continue_b90;
                }
                if ((uint8_t)sub_1439a07a0(*(uint64_u *)&local_108[40], v45, *(uint8_t *)(local_148 + 1828)) != 0) goto continue_b90;
                v87 = sub_1451d0230(*(uint32_u *)(local_120 + 156), v45);
                if (__builtin_expect(!!(v87 == 0 || (*(uint8_t *)(v87 + 138) != 2 && (*(uint8_t *)(v87 + 139) & 0x40) != 0)), 0)) {
                    v88 = (uint32_t)sub_1439a7b80(local_148, v45) == 0;
                    *(uint64_u *)local_138 = v88 ? (uint64_t)v45 : *(uint64_u *)local_138;
                    v77 = (v77 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v77 + v88);
                }
            continue_b90:
                v79 = v79 + 1;
            } while (v75 != v79);
        }
        v89 = *(uint64_u *)local_130;
        v90 = local_128;
        if ((uint8_t)v89 <= (uint8_t)v90 || (uint8_t)v89 <= (uint8_t)v77) {
            if ((uint8_t)v77 <= (uint8_t)v90) {
                if ((uint8_t)v90 == 0) {
                    v65 = 0;
                    *(uint32_u *)local_118 = v65;
                    return;
                }
                v6 = *(ptr_u *)&local_108[24];
                v89 = v90;
                v91 = 2;
                v92 = v78 + local_14a;
            } else {
                v6 = *(ptr_u *)local_138;
                v89 = (uint32_t)v77;
                v91 = 1;
                v92 = local_149 + local_14a;
            }
        } else {
            if ((*(uint8_t *)&local_108[32] & ((uint8_t)v89 == 1)) != 0) {
                v65 = 0;
                *(uint32_u *)local_118 = v65;
                return;
            }
            v91 = 3;
            v92 = v78 + local_149;
        }
        if (v6 == NULL) {
            v65 = 0;
            *(uint32_u *)local_118 = v65;
            return;
        }
        *(uint64_u *)local_130 = v89;
        v93 = sub_1439a0780(v3, v91);
        v94 = *(uint8_t *)((void *)v3 + v91 + 80);
        if ((uint8_t)v93 < v94) {
            v95 = (uint8_t)v93;
            do {
                v96 = *(uint32_u *)((void *)v3 + (v95 << 2) + 8);
                if (v96 == 0x1ffff) goto continue_b110;
                v97 = *(ptr_u *)&g_14abb6918;
                v98 = v96 & 0x1ffff;
                v99 = *(uint32_u *)(v97->f0x28_64 + ((uint64_t)v98 << 2));
                if ((~v99 & v97->f0x30_32) != 0) goto continue_b110;
                if ((v99 & 0x7fe0000) != (v96 & 0xfffe0000)) goto continue_b110;
                v100 = (void *)v97->f0x0_64;
                if (v100 == NULL) goto continue_b110;
                v101 = sub_140082c90(v100 + v98 * v97->f0x8_32, 3, local_140);
                if ((uint32_t)v101 != 0) {
                    v102 = sub_144dc06c0((uint32_t)v101);
                    if ((uint32_t)v102 <= *(uint32_u *)&g_14a94b688) goto L_b113;
                }
            continue_b110:
                v95 = v95 + 1;
            } while (v94 != v95);
        }
        if (*(uint8_t *)local_130 < v92) {
            v65 = 0;
            *(uint32_u *)local_118 = v65;
            return;
        }
        if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32070) != 0) {
            v65 = 0;
            *(uint32_u *)local_118 = v65;
            return;
        }
    L_b113:
        *(ptr_u *)local_110 = v6;
        v3->f0x54_8 = v91;
        if (v91 == 3) {
            v103 = *(uint8_t *)local_130 < 2;
            v104 = 0xd0c94770;
            v105 = 0x91e9cc91;
        } else {
            v106 = *(uint64_u *)local_130;
            if (v91 != 2) {
                v103 = v106 < 2;
                v104 = 0x65ba8c6e;
                v105 = 0xda010478;
            } else {
                v103 = v106 < 2;
                v104 = 0xf7414529;
                v105 = 0x89aa4324;
            }
        }
        v65 = v103 ? v104 : v105;
        *(uint32_u *)local_118 = v65;
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}
