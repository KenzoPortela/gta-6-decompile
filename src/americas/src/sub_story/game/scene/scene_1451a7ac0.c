#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400482b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/physics/physics_1402e9380.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/physics/physics_1402e9480.h"
#include "americas/src/sub_story/game/scene/scene_1402e94b0.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/scene/scene_1402e9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1402e9ee0.h"
#include "americas/src/sub_story/game/physics/physics_1402ea140.h"
#include "americas/src/sub_story/game/scene/scene_1402ea320.h"
#include "americas/src/sub_story/game/scene/scene_1402ea740.h"
#include "americas/src/sub_story/game/scene/scene_1402ea800.h"
#include "americas/src/sub_story/game/physics/physics_1402ea940.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4270.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/audio/audio_14339eda0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_1451a7ac0(struct s_1451a7ac0_0 *a1)
{
    struct s_1451a7ac0_32 *v1;
    uint8_t v2;
    struct s_1451a7ac0_33 *v3;
    uint64_t v4;

    v1 = (struct s_1451a7ac0_32 *)sub_144e63d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1451a7ac0_33 *)sub_1450021b0(v1->f0x688_64);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v2 = v3->f0x30_8 == 2;
        } else {
            v2 = 0;
        }
    }
    a1->f0x66d_8 = v2;
    sub_1451a7b40(a1, *(uint32_u *)&g_14abbef4c);
    sub_1451a7bd0(a1);
    v4 = sub_1451a7f40(a1);
    a1->f0x624_32 = a1->f0x620_32;
    return v4;
}

void sub_1451a7b40(void *a1, uint128_t a2)
{
    sub_1451a7ba0(a1 + 1392, a2);
    sub_1451a7ba0(a1 + 1416, a2);
    sub_1451a7ba0(a1 + 1440, a2);
    sub_1451a7ba0(a1 + 1464, a2); return;
}

void sub_1451a7ba0(struct s_1451a7ba0_0 *a1, float a2)
{
    float v1;
    bool v2;

    v1 = a1->f0x0_f32 - a2;
    if (0.0f > v1) {
        v1 = 0.0f;
    }
    v2 = f32_unordered(v1, 0.0f);
    a1->f0x0_f32 = v1;
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        a1->f0xc_32 = 0;
    }
    return;
}

void sub_1451a7bd0(struct s_1451a7bd0_0 *a1)
{
    uint64_t v1, v2, v18, v19;
    uint32_t v3, v9, v14, v16;
    struct s_1451a7bd0_32 *v4;
    uint128_t v5;
    struct s_1451a7bd0_33 *v6;
    bool v7;
    struct s_1451a7bd0_34 *v8;
    uint8_t v10;
    void *v11;
    float v12, v13;
    struct s_1451a7bd0_35 *v15, *v17;
    uint32_t local_34;

    v1 = a1->f0x8_64;
    v2 = (v1 & 0xfffffffffffffff0) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1451a7bd0_32 *)sub_144fa1860(v3);
    v5 = v_fcmp_ole32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)((void *)a1 + 1552));
    if (__builtin_expect(!!(a1->f0x66c_8 != 0 || a1->f0x67c_32 == 4), 0)) {
        a1->f0x660_32 = 5;
    } else if (a1->f0x4b0_32 != 0) {
        a1->f0x660_32 = 8;
    } else {
        if (v4 != NULL) {
            if (__builtin_expect(!!(v5 == 0 && (v4->f0xe58_64 & 0x8000000000000) != 0), 0)) {
                if ((uint8_t)sub_144e63cc0(v1) == 0) {
                    a1->f0x660_32 = 9;
                    goto L_b13;
                }
            }
            if ((v4->f0xe30_8 & 1) != 0) {
                a1->f0x660_32 = 7;
                goto L_b13;
            }
        }
        v6 = (struct s_1451a7bd0_33 *)sub_144d9f7c0(v3);
        v7 = v6 == NULL;
        if (__builtin_expect(!!(v7), 1)) {
            v8 = (struct s_1451a7bd0_34 *)a1->f0x4b8_64;
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v9 = 0;
                goto L_b10;
            }
            v10 = 0;
            v11 = (void *)a1 + 1208;
        } else {
            v10 = (uint8_t)sub_144f14c70(v6->f0x14_32, 1);
            v8 = (struct s_1451a7bd0_34 *)a1->f0x4b8_64;
            if (v8 == NULL) {
                if ((uint8_t)sub_144eea730(v6, 1, 0) != 0) {
                    v9 = 0;
                    goto L_b10;
                }
                v8 = (struct s_1451a7bd0_34 *)a1->f0x4b8_64;
                if (v8 != NULL) {
                    v12 = a1->f0x620_f32;
                    v11 = (void *)a1 + 1208;
                    goto L_b22;
                }
                if ((uint8_t)sub_144e637a0(v6, 1) != 0) goto L_b23;
                v8 = (struct s_1451a7bd0_34 *)a1->f0x4b8_64;
                if (v8 == NULL) {
                    if ((uint8_t)sub_144e637b0(v6, 1) != 0) goto L_b51;
                    v11 = (void *)a1 + 1208;
                    goto L_b36;
                }
                v12 = a1->f0x620_f32;
                v11 = (void *)a1 + 1208;
                goto L_b35;
            }
            v11 = (void *)a1 + 1208;
        }
        v13 = a1->f0x620_f32;
        if (__builtin_expect(!!(!(v8->f0x4_f32 >= v13)), 0)) {
            v12 = v13;
        L_b22:
            if (v8->f0x8_f32 >= v12) {
            L_b23:
                v9 = ((uint64_t)(v10 ^ 1) << 1) + 1;
                goto L_b10;
            }
        L_b35:
            if (__builtin_expect(!!(!(v8->f0xc_f32 >= v12)), 1)) {
            L_b36:
                v14 = *(uint32_u *)v2;
                if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v14) == 0), 0)) {
                    v15 = *(ptr_u *)v11;
                    if (__builtin_expect(!!(v15 == NULL), 0)) {
                        if (v7) {
                            v16 = v14;
                            goto L_b43;
                        }
                        if ((uint8_t)sub_144e63790(v6, 1) == 0) {
                            v16 = *(uint32_u *)v2;
                            goto L_b43;
                        }
                    } else if (!(v15->f0x10_f32 >= a1->f0x620_f32)) {
                        v16 = v14;
                        goto L_b43;
                    }
                    v9 = (uint64_t)(v10 ^ 1) * 3 + 2;
                    goto L_b10;
                }
                v16 = v14;
            L_b43:
                if ((uint8_t)sub_144ed25d0(v16) != 0) goto L_b11;
                v17 = *(ptr_u *)v11;
                if (v17 != NULL) {
                    if (a1->f0x620_f32 > v17->f0x10_f32) {
                        v9 = 6;
                        goto L_b10;
                    }
                    goto L_b11;
                }
                if (v7) goto L_b11;
                if ((uint8_t)sub_144eea720(v6, 1, 0) != 0) {
                    v9 = 6;
                    goto L_b10;
                }
                goto L_b11;
            }
        L_b51:
            v9 = (uint64_t)(v10 ^ 1) * 3 + 1;
        } else {
            v9 = 0;
        }
    L_b10:
        a1->f0x660_32 = v9;
    L_b11:
        v18 = a1->f0x8_64;
        if ((uint8_t)sub_144e63cc0(v18) == 0) {
            if ((uint8_t)sub_144da28f0(*(uint32_u *)((v18 & 0xfffffffffffffff0) + 156)) == 0) goto L_b13;
        }
        v19 = sub_144e6ea40(*(uint32_u *)v2);
        if (__builtin_expect(!!(v19 != 0), 0)) {
            sub_14013fb30(sub_144e6e9f0(v19), &local_34, 0x7a354bc0);
            sub_1402e9420(a1, local_34);
        }
    }
L_b13:
    if (__builtin_expect(!!(a1->f0x664_32 != a1->f0x660_32), 0)) {
        sub_1402e9ee0(a1);
        a1->f0x672_8 = 1;
        a1->f0x664_32 = a1->f0x660_32;
    }
    if ((uint8_t)sub_144e63cc0(a1->f0x8_64) != 0) {
        sub_1402ea940(a1); return;
    }
    return;
}

uint64_t sub_1451a7f40(struct s_1451a7f40_0 *a1)
{
    struct s_1451a7f40_32 *r13;
    struct s_1451a7f40_33 *v1;
    uint32_t v2, v15, v66, v74, v76, v77, v78, v81, v83, v95, v97, v98, v100, v101, v106, v110;
    struct s_1451a7f40_34 *v3;
    struct s_1451a7f40_35 *v4;
    uint8_t v5, v6, v7, v8, v10, v18, v71, v72, v73, v79, v80, v94, v108;
    uint64_t v9, v13, v16, v25, v26, v34, v67, v69, v70, v75, v82, v84, v86, v88, v90, v91, v92, v104,
        v105;
    uint128_t v11, v12, v19, v20, v21, v22, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v64;
    void *v14, *v85, *v87, *v89;
    struct s_1451a7f40_38 *v17;
    uint16_t v23, v24;
    float v63;
    struct s_1450bc1b0_1 *v65;
    bool v68, v99;
    struct s_1451a7f40_43 *v93;
    struct s_1451a7f40_39 *v96;
    struct s_1451a7f40_42 *v102;
    int32_t v103;
    struct s_1451a7f40_40 *v107;
    struct s_1451a7f40_41 *v109;
    struct s_1451a7f40_44 *v111;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1451a7f40_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1451a7f40_34 *)sub_144e63d10(v2);
    v4 = (struct s_1451a7f40_35 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        return (uint64_t)v4;
    }
    sub_1451a8a40(v2);
    v5 = a1->f0x66f_8 | a1->f0x670_8;
    v6 = a1->f0x66e_8;
    v7 = v6;
    local_130 = (uint64_t)v4;
    local_138 = (uint64_t)v1;
    a1->f0x66f_8 = v5;
    if ((v5 & v6) != 0) {
        v8 = 0;
        v9 = 0;
        v10 = 1;
    } else {
        local_140 = (uint64_t)v3 + 1760;
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint64_u *)&local_128[16] = 0x8000000080000000;
        *(uint64_u *)&local_128[24] = 0x8000000080000000;
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
        v13 = 0;
        v14 = (void *)a1 + 912;
        v8 = 0;
        v9 = 0;
        do {
            if (a1->f0x66e_8 == 0) {
                if (v13 > 1) {
                    sub_1406e5a30((void *)v3 + 1600, local_128);
                } else {
                    v15 = v3->f0x728_32;
                    v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
                    if (*(uint16_u *)(v16 + 8) == (uint16_t)(v15 >> 16)) {
                        r13 = *(ptr_u *)v16;
                        if (r13 != NULL) {
                            v17 = *(ptr_u *)(r13->f0x8_64 + 32);
                            if (__builtin_expect(!!(v17 == NULL), 0)) {
                                v18 = v15 == 0;
                                v19 = 0x3f800000;
                                v20 = 0x3f80000000000000;
                                v21 = u128(0x3f800000, 0x0);
                                v22 = 0;
                            } else {
                                v18 = 1;
                                if (v17->f0x10_8 != 6) {
                                    v19 = 0x3f800000;
                                    v20 = 0x3f80000000000000;
                                    v21 = u128(0x3f800000, 0x0);
                                    v22 = 0;
                                } else {
                                    v23 = v3->f0x72c_16;
                                    if (__builtin_expect(!!(v23 != 0xfffe), 1)) {
                                        v24 = (uint16_t)sub_1403dc2f0(r13, v23);
                                        if (v24 == 0xffff || v24 >= v17->f0x9a_16) {
                                            v18 = 0;
                                            v19 = 0x3f800000;
                                            v20 = 0x3f80000000000000;
                                            v21 = u128(0x3f800000, 0x0);
                                            v22 = 0;
                                        } else {
                                            v25 = (uint32_t)v24 << 6;
                                            v26 = v17->f0x78_64 + v25;
                                            v18 = 1;
                                            v19 = *(uint128_t *)v26;
                                            v20 = *(uint128_t *)(v26 + 16);
                                            v21 = *(uint128_t *)(v26 + 32);
                                            v22 = *(uint128_t *)(v26 + 48);
                                        }
                                    } else {
                                        v19 = 0x3f800000;
                                        v20 = 0x3f80000000000000;
                                        v21 = u128(0x3f800000, 0x0);
                                        v22 = 0;
                                    }
                                }
                            }
                            v27 = *(uint128_t *)((void *)r13 + 128);
                            v1 = (struct s_1451a7f40_33 *)local_138;
                            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
                            if (v18 == 0) {
                                *(uint128_t *)local_128 = *(uint128_t *)local_140;
                                goto L_b13;
                            }
                            v30 = *(uint128_t *)((void *)r13 + 80);
                            v31 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                            v32 = v_fround_rtz32x4(v_fmul32x4(v12, v29));
                            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
                            v35 = ((uint128_t)v34 << 64) | v34;
                            v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            v37 = v_shuffle32x4(0, *(uint128_u *)((void *)r13 + 96), 4, 5, 6, 3);
                            v38 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v35, 0, 1, 2, 4);
                            v39 = rsqrtps(v36);
                            v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v36);
                            v41 = rcpps(v40);
                            v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ *(uint128_u *)&local_128[16]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
                            v43 = v_fmul32x4(v42, v19);
                            v44 = v_fmul32x4(v42, v20);
                            v45 = v_fmul32x4(v42, v21);
                            v46 = (uint32_t)v43;
                            v47 = (uint32_t)v44;
                            v48 = (uint32_t)v45;
                            v49 = (uint32_t)v22;
                            v50 = v_shuffle32x4(0, *(uint128_u *)((void *)r13 + 112), 4, 5, 6, 3);
                            v51 = v_fmuladd32x4(v50, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v38)));
                            v52 = v_shuffle32x4(v51, v35, 0, 1, 2, 4);
                            v53 = v_fround_rtz32x4(v_fmul32x4(v12, v52));
                            v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
                            v55 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v38), 0, 1, 2, 7);
                            v56 = v_fmuladd32x4(v50, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v30)));
                            v57 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
                            v58 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
                            goto L_b21;
                        }
                    }
                    if (__builtin_expect(!!(v15 != 0), 1)) {
                        *(uint128_t *)local_128 = *(uint128_t *)local_140;
                        goto L_b13;
                    }
                    v55 = 0;
                    v56 = 0x3f800000;
                    v57 = 0x3f80000000000000;
                    v58 = u128(0x3f800000, 0x0);
                L_b21:
                    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v60 = v3->f0x6f0_32;
                    v61 = v3->f0x6f4_32;
                    v62 = v3->f0x6f8_32;
                    *(uint128_t *)local_128 = v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v55))));
                }
            L_b13:
                v63 = *(float_u *)&local_128[8];
                if (v63 != -1000000.0f) {
                    *(uint128_t *)(v14 - 32) = *(uint128_t *)local_128;
                    v64 = *(uint128_t *)(v13 < 2 ? (uint64_t)v3 + 1792 : (uint64_t)v3 + 1632);
                    *(uint128_t *)(v14 - 16) = v64;
                    local_108 = v64;
                    sub_1451a8a60(&local_f8, &local_108);
                    *(uint128_t *)v14 = local_f8;
                    v8 = 1;
                }
            }
            if (a1->f0x66f_8 == 0) {
                r13 = (struct s_1451a7f40_32 *)v3->f0x688_64;
                v65 = (struct s_1450bc1b0_1 *)sub_1450021b0(r13);
                sub_1451a8af0(a1, (uint8_t)v13, v65, v3->f0x680_64, r13);
                v9 = (v9 & 0xffffffffffffff00) | 1;
            }
            v13 = v13 + 1;
            v66 = ((uint64_t)(uint8_t)sub_144e63cc0(a1->f0x8_64) << 1) + 2;
            v14 = v14 + 80;
        } while (v66 > (uint32_t)v13);
        v7 = a1->f0x66e_8;
        v10 = a1->f0x66f_8;
        v4 = (struct s_1451a7f40_35 *)local_130;
    }
    a1->f0x66e_8 = (v8 & 1) | v7;
    a1->f0x66f_8 = ((uint8_t)v9 & 1) | v10;
    sub_1451a8f60(a1);
    v67 = sub_144dd7540(v1->f0x9c_32);
    v68 = v4 == NULL;
    if (__builtin_expect(!!(v68), 0)) {
        v69 = __clobbered_rcx;
        v70 = __clobbered_rdx;
        v71 = 0;
        v72 = 0;
        v73 = 0;
    } else {
        v74 = v4->f0xe58_64;
        v75 = v4->f0xe40_64;
        v70 = v75 & 0x40000000000;
        v69 = (v74 & 8) | v70;
        v71 = ((uint32_t)v75 & 0x10) >> 4;
        v72 = v69 != 0;
        v73 = (uint8_t)v74 >> 7;
    }
    *(uint64_u *)&local_128[16] = v67;
    if (__builtin_expect(!!(v67 != 0), 0)) {
        if ((*(uint8_t *)(v67 + 18) & 0x20) != 0) {
            v76 = (v9 & 0xffffffffffffff00) | (uint8_t)((v3->f0x224_8 & 0x40) == 0);
        } else {
            v76 = 0;
        }
        v77 = (v69 & 0xffffffffffffff00) | ((*(uint8_t *)(v67 + 57) & 2) >> 1);
    } else {
        v76 = 0;
        v77 = 0;
    }
    v78 = v3->f0x234_32 & 0x10;
    v79 = v78 >> 4;
    if (!v68 && v78 == 0) {
        v79 = (v4->f0xe40_8 & 8) >> 3;
    }
    v80 = a1->f0x675_8;
    v81 = (v70 & 0xffffffffffffff00) | v80;
    if (v80 == 0) {
        local_140 = (uint64_t)v3;
        v82 = sub_1451a8aa0(a1->f0x8_64);
        v3 = (struct s_1451a7f40_34 *)local_140;
        a1->f0x67c_32 = v82;
        v76 = v76;
        v77 = v77;
        v81 = v81;
    }
    if (__builtin_expect(!!(((v72 ^ 1) | v73) == 1), 0)) {
        if (__builtin_expect(!!((v79 | (uint8_t)v76) != 0 || (v73 | v71 | ((a1->f0x673_8 ^ 1) & (uint8_t)v77)) == 1), 0)) {
            v83 = *(uint32_u *)&g_14abbef40;
            if (a1->f0x4b0_32 == 0) {
                a1->f0x63c_32 = v83;
            } else {
                a1->f0x640_32 = v83;
            }
            sub_1402e9cb0(a1);
            v84 = a1->f0x8_64;
            v85 = (void *)a1 + 344;
            if ((uint8_t)v76 != 0) {
                v86 = 0;
                for (;;) {
                    v87 = (void *)a1 + (v86 >> 5 << 2);
                    if ((*(uint32_u *)(v87 + 1656) >> ((uint32_t)v86 & 0x1f)) & 1) break;
                    v88 = v86 + 1;
                    v89 = v87 + 1200;
                    *(uint32_u *)v89 = *(uint32_u *)v89 | ((uint32_t)1 << ((uint8_t)v86 & 0x1f));
                    *(uint64_u *)(v85 - 4) = 0x100000001;
                    if (v88 < ((uint64_t)(uint8_t)sub_144e63cc0(v84) << 1) + 2) {
                        v86 = v88;
                        v85 = v85 + 144;
                    } else {
                        break;
                    }
                }
            } else {
                v90 = 0;
                for (;;) {
                    v91 = v90 + 1;
                    v92 = (uint64_t)a1 + (v90 >> 5 << 2) + 1200;
                    *(uint32_u *)v92 = *(uint32_u *)v92 | ((uint32_t)1 << ((uint8_t)v90 & 0x1f));
                    *(uint64_u *)(v85 - 4) = 0x100000001;
                    if (v91 < ((uint64_t)(uint8_t)sub_144e63cc0(v84) << 1) + 2) {
                        v90 = v91;
                        v85 = v85 + 144;
                    } else {
                        break;
                    }
                }
            }
            v93 = *(ptr_u *)&local_128[16];
            a1->f0x4b4_32 = 0;
            a1->f0x680_32 = 0;
            a1->f0x674_8 = v77;
            if (v93 == NULL) {
                v94 = 0;
            } else {
                v95 = v93->f0x10_32;
                v94 = (uint8_t)(v95 >> 21) & 1;
            }
            v96 = (struct s_1451a7f40_39 *)local_138;
            a1->f0x675_8 = v94;
            goto L_b56;
        }
    }
    v97 = *(uint32_u *)&g_14abbef40;
    v96 = (struct s_1451a7f40_39 *)local_138;
    v98 = v97 - a1->f0x63c_32;
    v99 = v98 > 3000;
    if ((a1->f0x674_8 & (v98 > 1500)) != 0) {
        sub_1410c4270(a1);
    } else if ((v99 & (uint8_t)v81) != 0) {
        sub_1410c4270(a1);
    } else if ((uint8_t)v81 == 0 || a1->f0x67c_32 != 4) {
        if (a1->f0x150_32 == 0) {
            sub_1451a8a10(a1, 0);
        }
        if (a1->f0x1e0_32 == 0) {
            sub_1451a8a10(a1, 1);
        }
        if (a1->f0x270_32 == 0) {
            sub_1451a8a10(a1, 2);
        }
        if (a1->f0x300_32 == 0) {
            sub_1451a8a10(a1, 3);
        }
    } else {
        sub_1410c4270(a1);
    }
    if (a1->f0x4b0_32 != 0) {
        v100 = v97 - a1->f0x63c_32;
    } else {
        a1->f0x674_16 = 0;
        a1->f0x678_32 = 0;
        v100 = 0;
    }
    a1->f0x644_32 = v100;
    sub_1451a9080(a1);
    v101 = v96->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v101) != 0) {
        v102 = (struct s_1451a7f40_42 *)sub_144da10f0(v101);
        if ((uint8_t)sub_144f68b50(v101) == 0) {
            if ((v102->f0x3c2_8 & 8) == 0) goto L_b53;
            v103 = v102->f0x3b8_32;
            if (v103 < 1) goto L_b53;
            v104 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v102 + (v104 << 2) + 850) << 16 == 0x530000) break;
                v104 = v104 + 1;
                if ((uint64_t)v103 == v104) goto L_b53;
            }
        }
        a1->f0x4b4_32 = 0;
        a1->f0x680_32 = 0;
    }
L_b53:
    if (a1->f0x680_32 == 1) {
        a1->f0x4b0_32 = 0;
        a1->f0x638_32 = 0;
        return 0;
    }
    if (a1->f0x638_32 == 0) {
        a1->f0x638_32 = v97 + 250;
    }
    a1->f0x62c_32 = v3->f0x6cc_32;
    a1->f0x630_32 = v3->f0x6bc_32;
L_b56:
    if (a1->f0x66e_8 == 1 && (a1->f0x66f_8 & 1) != 0) {
        sub_1451a9270(a1);
    }
    v105 = sub_144fc6390(v3);
    v106 = v96->f0x9c_32;
    v107 = (struct s_1451a7f40_40 *)sub_1450f21c0(v106);
    if (v107 == NULL) {
        v108 = 0;
    } else {
        v108 = v107->f0x4c0_32 != 0;
    }
    v109 = (struct s_1451a7f40_41 *)sub_144dd1230(v106);
    if ((v108 | (uint8_t)v105) == 0) {
        if (sub_144e58980(v106) != 0) {
            a1->f0x648_32 = *(uint32_u *)&g_14abbef40;
        } else if (v109 == NULL || (v109->f0x10_8 & 1) == 0) {
            v110 = *(uint32_u *)&g_14abbef40;
            a1->f0x64c_32 = v110;
            a1->f0x650_32 = v110 - a1->f0x648_32;
        } else {
            a1->f0x648_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        a1->f0x648_32 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0x66e_16 = 0;
    if (a1->f0x670_8 == 1) {
        v111 = (struct s_1451a7f40_44 *)local_130;
        v4 = (struct s_1451a7f40_35 *)(((uint64_t)v111 & 0xffffffffffffff00) | ((v111->f0xe58_8 >> 3) & 1));
    } else {
        v4 = NULL;
    }
    a1->f0x670_8 = (uint8_t)(uint64_t)v4;
    return (uint64_t)v4;
}

struct s_1451a8a10_0 *sub_1451a8a10(struct s_1451a8a10_0 *a1, uint8_t a2)
{
    if (a2 <= 3) {
        a1->f0x4b0_32 = a1->f0x4b0_32 & rol32(0xfffffffe, a2 & 0x1f);
    }
    a1->f0x63c_32 = *(uint32_u *)&g_14abbef40;
    return a1;
}

struct s_1451a8a40_16 *sub_1451a8a40(uint32_t a1)
{
    struct s_1451a8a40_16 *v1;
    uint32_t v2;

    v1 = (struct s_1451a8a40_16 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        v2 = atomic_or32((uint64_t)&v1->f0x230_32, 1);
    }
    return v1;
}

void sub_1451a8a60(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v3), v3, u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

int32_t sub_1451a8aa0(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1451a8aa0_32 *v3;
    struct s_1451a8aa0_33 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_1451a8aa0_32 *)sub_144dd7540(*(uint32_u *)(v1 + 156));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_1451a8aa0_33 *)v3->f0x898_64;
            if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
                v2 = 0xffffffff;
            } else {
                v2 = v4->f0xfa_8;
            }
        } else {
            v2 = 0xffffffff;
        }
    }
    return v2;
}

void sub_1451a8af0(struct s_1451a8af0_0 *a1, uint8_t a2, struct s_1450bc1b0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v6, v7, v12;
    struct s_1451a8af0_32 *v2;
    uint32_t v3, v13;
    uint8_t v8;
    void *v9, *v14;
    float v10;
    bool v11;

    v1 = a5;
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = v2->f0x10_16 & (uint32_t)a4;
    if (__builtin_expect(!!(v3 >= v2->f0x18_32), 1)) {
        v4 = 0;
    } else {
        v4 = v3;
    }
    v5 = sub_144dd7660(*(uint32_u *)(v2->f0x20_64 + v2->f0x1c_32 * v4 + 64), 11);
    v6 = a2;
    if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
        v7 = a4;
        v8 = 0;
    } else {
        v9 = (void *)a1 + ((uint32_t)(v6 * 5) << 4);
        v10 = as_f32((uint32_t)sub_1451a8c50(*(uint64_u *)&g_1492e32c8, v9 + 880, v9 + 896));
        v11 = f32_unordered(v10, 0.0f);
        if (f32_lessgreater(v10, 0.0f) || v11) {
            v12 = a1->f0x8_64 & 0xfffffffffffffff0;
            if ((~*(uint32_u *)(v12 + 164) & 0x7ffe) == 0) {
                v7 = (a4 & 0xffffffffffffff00) | *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 440);
                v8 = 1;
            } else {
                v13 = *(uint32_u *)(v12 + 160);
                if ((uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16) != 0) {
                    v7 = a4;
                    v8 = 0;
                } else {
                    v7 = (a4 & 0xffffffffffffff00) | *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 440);
                    v8 = 1;
                }
            }
        } else {
            v7 = a4;
            v8 = 0;
        }
    }
    if ((uint8_t)sub_1451a8c80(a1, v7, a3, v1, a2) != 0) {
        v14 = (void *)a1 + ((uint32_t)(v6 * 5) << 4);
        sub_1450bc1b0(v14 + 928, a3);
        *(uint64_u *)(v14 + 944) = a4;
        *(uint64_u *)(v14 + 952) = v1;
        sub_1402e9380(a1->f0x8_64 & 0xfffffffffffffff0, v7, a2, v8); return;
    }
    return;
}

uint128_t sub_1451a8c50(struct s_1451a8c50_0 *a1, struct s_1451a8cd0_1 *a2, struct s_1451a8cd0_2 *a3)
{
    uint128_t v1;

    v1 = sub_1451a8cd0(a1, a2, a3);
    return (uint128_t)(uint32_t)-(int32_t)(a1->f0x310_f32 < as_f32((uint32_t)v1)) & 0x3f800000;
}

int8_t sub_1451a8c80(void *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = a5;
    if (__builtin_expect(!!((uint16_t)a2 == 0xffff), 0)) {
        v2 = 0;
    } else {
        v3 = a1 + ((uint32_t)((uint64_t)v1 * 5) << 4);
        if (*(uint64_u *)(v3 + 944) != a2 || *(uint64_u *)(v3 + 936) != (uint64_t)a3) {
            v2 = 1;
        } else {
            v4 = a4 & 0xffffffffffff;
            v2 = (*(uint64_u *)(v3 + 952) & 0xffffffffffff) != v4;
        }
    }
    return v2;
}

float sub_1451a8cd0(struct s_1451a8cd0_0 *a1, struct s_1451a8cd0_1 *a2, struct s_1451a8cd0_2 *a3)
{
    uint128_t xmm4;
    float v1, v3, v5, v11, v12, v13, v16, v17;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v14, v15;

    v1 = a1->f0x3e8_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_1451a8e80)(  &v2);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > v1) || a1->f0x3ba_8 != 1), 0)) {
        return 0.0f;
    }
    v3 = a1->f0x314_f32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_f32;
    v6 = v_eq32x4(xmm4, xmm4);
    v7 = *(uint128_t *)a2;
    v8 = (uint128_t)as_u32(v3 * 0.5f);
    v9 = (uint128_t)as_u32(1.0f / (v3 * 0.03125f));
    v10 = v_ftosi_rtz32x4(v_fmul32x4(v_fsub32x4(v_fadd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0)), *(uint128_u *)((void *)a1 + 752)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)));
    if ((~v_sext32to64x2((uint64_t)v_eq32x4(v10, v_umax32x4(v10, u128(0x2000000020, 0x2000000020))) ^ (uint64_t)v6) & v6 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v11 = 0.0f;
    } else {
        v11 = (float)(int32_t)(uint32_t)*(uint8_t *)((void *)a1 + ((uint64_t)(uint32_t)(v10 >> 32) << 5) + (uint32_t)v10 + 1024) * 0.003921569f;
    }
    v12 = f32_max_x86(v11 * a1->f0x350_f32, 0.1f);
    v13 = a3->f0x8_f32 + -1.0f + v12;
    v14 = v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(0.001f < v12), 0, 32), (uint128_t)as_u32(v13 / v12), (uint128_t)as_u32(v13));
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v7, v4, __noarg, v13,   &v15);
    v16 = as_f32((uint32_t)v15) - v5;
    if (v16 > 0.0f) {
        v17 = (v16 - a1->f0x800_f32) / f32_max_x86(0.01f, a1->f0x804_f32);
        v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v17)), 0, 32)))), 0, 32);
    }
    return as_f32((uint32_t)v14) * v11;
}

uint64_t sub_1451a8e80(void)
{
    return sub_1451a8ea0(*(uint64_u *)&g_1492e32c8 + 552);
}

float sub_1451a8ea0(struct s_1451a8ee0_0 *a1)
{
    uint8_t local_90[36];
    uint8_t local_50[36];

    *(uint32_u *)&local_50[32] = 0x43520000;
    *(uint32_u *)&local_90[32] = 0x43520000;
    sub_1451a8ee0(a1, local_50, local_90);
    return f32_max_x86(*(float_u *)&local_50[32], *(float_u *)&local_90[32]);
}

void sub_1451a8ee0(struct s_1451a8ee0_0 *a1, void *a2, void *a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    uint32_t v6;
    void *v7;
    v256_t v8;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 56;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a1->f0x8_64 + v2;
        if (*(uint32_u *)(v5 - 4) != 0) goto continue_b3;
        v6 = *(uint32_u *)v5;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v7 = a2;
        } else {
            if (v6 != 1) goto continue_b3;
            v7 = a3;
        }
        v8 = *(v256_u *)(v5 - 56);
        *(v256_u *)(v7 + 32) = *(v256_u *)(v5 - 24);
        *(v256_u *)v7 = v8;
        v4 = a1->f0x10_16;
    continue_b3:
        v3 = v3 + 1;
        v2 = v2 + 64;
    } while (v3 < v4);
    return;
}

void sub_1451a8f60(struct s_1451a8f60_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v16;
    struct s_1450bc1b0_1 *v6, *v8;
    struct s_1450bc1b0_1 *v15;
    uint64_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_144e63cc0(a1->f0x8_64) != 0), 0)) {
        v1 = a1->f0x450_64;
        v2 = a1->f0x4a0_64;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
        v4 = v1 & 0xffff;
        v5 = v2 & 0xffff;
        if (__builtin_expect(!!(v4 == v3), 0)) {
            if ((uint32_t)v5 != (uint32_t)v4) {
                v6 = (struct s_1450bc1b0_1 *)a1->f0x498_64;
                local_18 = a1->f0x4a8_64;
                v7 = (v5 & 0xffffffffffffff00) | 2;
                sub_1451a8af0(a1, v7, v6, v2, local_18);
            }
        } else if (v5 == v3) {
            v8 = (struct s_1450bc1b0_1 *)a1->f0x448_64;
            local_18 = a1->f0x458_64;
            v9 = (v5 & 0xffffffffffffff00) | 3;
            sub_1451a8af0(a1, v9, v8, v1, local_18);
        }
    }
    v10 = a1->f0x3b0_64;
    v11 = a1->f0x400_64;
    v12 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    v13 = v10 & 0xffff;
    v14 = v11 & 0xffff;
    if (v13 == v12) {
        if ((uint32_t)v14 == (uint32_t)v13) {
            return;
        }
        v15 = (struct s_1450bc1b0_1 *)a1->f0x3f8_64;
        local_18 = a1->f0x408_64;
        v16 = 0;
    } else {
        if (v14 != v12) {
            return;
        }
        v15 = (struct s_1450bc1b0_1 *)a1->f0x3a8_64;
        local_18 = a1->f0x3b8_64;
        v16 = (v14 & 0xffffffffffffff00) | 1;
        v11 = v10;
    }
    sub_1451a8af0(a1, v16, v15, v11, local_18);
    return;
}

void sub_1451a9080(struct s_1451a9080_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a1->f0x660_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        a1->f0x338_32 = 0;
        if (__builtin_expect(!!(v1 == 1), 0)) {
            v2 = *(uint32_u *)&g_14abbef50 + a1->f0x33c_32;
            a1->f0x33c_32 = v2;
            v3 = 0;
        } else {
            a1->f0x33c_32 = 0;
            if (__builtin_expect(!!(v1 != 2), 1)) {
                a1->f0x340_32 = 0;
                if (__builtin_expect(!!(v1 == 3), 0)) {
                    v4 = *(uint32_u *)&g_14abbef50 + a1->f0x344_32;
                    goto L_b24;
                }
                a1->f0x344_32 = 0;
                if (__builtin_expect(!!(v1 == 4), 0)) {
                    v5 = *(uint32_u *)&g_14abbef50 + a1->f0x348_32;
                    goto L_b25;
                }
                a1->f0x348_32 = 0;
                if (__builtin_expect(!!(v1 == 5), 0)) {
                    v6 = *(uint32_u *)&g_14abbef50 + a1->f0x34c_32;
                    goto L_b26;
                }
                a1->f0x34c_32 = 0;
                if (__builtin_expect(!!(v1 == 6), 0)) {
                    v7 = *(uint32_u *)&g_14abbef50 + a1->f0x350_32;
                    goto L_b27;
                }
                a1->f0x350_32 = 0;
                if (__builtin_expect(!!(v1 == 7), 0)) {
                    v8 = *(uint32_u *)&g_14abbef50 + a1->f0x354_32;
                    goto L_b28;
                }
                a1->f0x354_32 = 0;
                if (__builtin_expect(!!(v1 == 8), 0)) {
                    v9 = *(uint32_u *)&g_14abbef50 + a1->f0x358_32;
                    goto L_b29;
                }
                a1->f0x358_32 = 0;
                if (__builtin_expect(!!(v1 == 9), 0)) {
                    v10 = *(uint32_u *)&g_14abbef50 + a1->f0x35c_32;
                    goto L_b30;
                }
                a1->f0x35c_32 = 0;
                if (__builtin_expect(!!(v1 == 10), 1)) {
                    v11 = *(uint32_u *)&g_14abbef50 + a1->f0x360_32;
                    goto L_b31;
                }
                a1->f0x360_32 = 0;
                if (v1 != 11) {
                    v12 = 0;
                    a1->f0x364_32 = v12;
                    return;
                }
                v12 = *(uint32_u *)&g_14abbef50 + a1->f0x364_32;
                a1->f0x364_32 = v12;
                return;
            }
            v3 = *(uint32_u *)&g_14abbef50 + a1->f0x340_32;
        }
        a1->f0x340_32 = v3;
        v13 = 0;
        a1->f0x344_32 = v13;
        v5 = 0;
    L_b25:
        a1->f0x348_32 = v5;
        v14 = 0;
        a1->f0x34c_32 = v14;
        v7 = 0;
    L_b27:
        a1->f0x350_32 = v7;
        v15 = 0;
        a1->f0x354_32 = v15;
        v9 = 0;
    L_b29:
        a1->f0x358_32 = v9;
        v10 = 0;
        goto L_b30;
    }
    a1->f0x338_32 = a1->f0x338_32 + *(uint32_u *)&g_14abbef50;
    v16 = 0;
    a1->f0x33c_32 = v16;
    v17 = 0;
    a1->f0x340_32 = v17;
    v4 = 0;
L_b24:
    a1->f0x344_32 = v4;
    v18 = 0;
    a1->f0x348_32 = v18;
    v6 = 0;
L_b26:
    a1->f0x34c_32 = v6;
    v19 = 0;
    a1->f0x350_32 = v19;
    v8 = 0;
L_b28:
    a1->f0x354_32 = v8;
    v20 = 0;
    a1->f0x358_32 = v20;
    v10 = 0;
L_b30:
    a1->f0x35c_32 = v10;
    v11 = 0;
L_b31:
    a1->f0x360_32 = v11;
    v12 = 0;
    a1->f0x364_32 = v12;
    return;
}

void sub_1451a9270(struct s_1451a9270_0 *a1)
{
    uint64_t rbp;
    void *v1, *v2, *v18, *v27, *v35, *v40, *v42;
    uint64_t v3, v19, v24, v30, v44, v45;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v29, v34,
        v37;
    int64_t v23;
    struct s_1451a9270_32 *v25;
    uint8_t v26, v28, v31, v38;
    uint32_t v32, v33, v36, v39, v41, v43;
    uint8_t local_138[32];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint128_t local_e8;

    *(uint32_u *)&local_108[16] = 4;
    local_110 = 0x400000000;
    local_118 = 0x400000000;
    *(uint128_t *)local_108 = 0;
    *(ptr_u *)&local_108[24] = (void *)a1 + 240;
    v2 = (void *)a1 + 372;
    v1 = (void *)a1 + 896;
    v3 = 0;
    do {
        v4 = *(uint128_t *)(v1 - 16);
        v5 = *(uint128_t *)v1;
        v6 = *(uint128_t *)(v2 - 84);
        v7 = *(uint128_t *)(v2 - 68);
        sub_1451a97c0(a1, &local_e8, (uint8_t)v3);
        v8 = local_e8;
        if (v_fcmp_olt32x4(u128(0x447a0000447a0000, 0x447a0000447a0000), v8) != 0) goto continue_b19;
        v9 = v_fmul32x4(v4, v5);
        v10 = v_shuffle32x4(v_fmul32x4(v5, v6), 0, 0, 1, 2, 7);
        v11 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2)));
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v14 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v12);
        v15 = v_shuffle32x4(v_fmul32x4(v5, v7), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v12);
        sub_1451a97f0(a1, v8, (uint32_t)v3);
        *(uint32_u *)(v2 - 16) = v14;
        *(uint32_u *)(v2 - 12) = v17;
        v18 = v2 - 20;
        *(float_u *)v18 = f32_max_x86(*(float_u *)v18, as_f32((uint32_t)v14));
        v19 = a1->f0x8_64;
        v20 = *(uint128_t *)((void *)a1 + 1248);
        v21 = *(uint128_t *)((void *)a1 + 1264);
        v22 = *(uint128_t *)((void *)a1 + 1280);
        v23 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)v2;
        v24 = v19 & 0xfffffffffffffff0;
        v25 = (struct s_1451a9270_32 *)sub_144e63d10(*(uint32_u *)(v24 + 156));
        if (__builtin_expect(!!(v25 == NULL), 1)) {
            v26 = 0;
        } else {
            v26 = (v25->f0x236_8 & 2) >> 1;
        }
        v27 = v2 - 36;
        if (__builtin_expect(!!(*(uint32_u *)v27 != 0), 0)) {
            if (v_fcmp_ole32x4(v14, v20) == 0) {
                v28 = 0;
            } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v24 + 32) + 612)) == 0) {
                v28 = 1;
            } else {
                v28 = v_fcmp_ole32x4(v8, v22) != 0;
            }
        } else {
            v28 = 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e63cc0(v19) != 0), 0)) {
            v29 = (uint128_t)as_u32((float)v23);
            if (v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 1360), v_shuffle32x4(v29, v29, 0, 0, 0, 0)) == 0) {
                v30 = 0;
            } else {
                v30 = sub_1402ea800(v19, (uint8_t)v3);
            }
        } else {
            v30 = 0;
        }
        if (v26 != 0) {
            v31 = (uint8_t)sub_1402ea800(a1->f0x8_64, (uint8_t)v3);
        } else {
            v31 = v28 | (uint8_t)v30;
        }
        if (__builtin_expect(!!(v31 != 0), 0)) {
            rbp = 0;
            v32 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
            *(uint32_u *)v27 = rbp;
        } else {
            v33 = *(uint32_u *)v27;
            if (v33 == 1) {
                rbp = 1;
                v32 = 0;
            } else if (v_fcmp_olt32x4(v21, v14) != 0) {
                if (v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v8) == 0) {
                    rbp = v33;
                    v32 = 0;
                } else {
                    rbp = 1;
                    v32 = 0;
                    *(uint32_u *)v27 = rbp;
                }
            } else {
                rbp = v33;
                v32 = 0;
            }
        }
        if ((a1->f0x560_8 & 1) != 0) {
            v34 = *(uint128_t *)((void *)a1 + 1312);
            v35 = v2 - 32;
            v36 = *(uint32_u *)v35;
            if (v36 != 0) {
                if (__builtin_expect(!!(v_fcmp_ole32x4(v17, *(uint128_u *)((void *)a1 + 1296)) != 0), 0)) {
                    v37 = *(uint128_t *)((void *)a1 + 1328);
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 612)) != 0) {
                        if (v_fcmp_ole32x4(v8, v37) == 0) goto L_b25;
                    }
                    v38 = 1;
                    if (__builtin_expect(!!(a1->f0x675_8 != 1), 1)) {
                        v39 = 0;
                        *(uint32_u *)v35 = v39;
                        goto L_b28;
                    }
                    a1->f0x678_32 = a1->f0x678_32 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
                    v39 = 0;
                    *(uint32_u *)v35 = v39;
                    goto L_b28;
                }
            L_b25:
                if (v36 == 1) {
                    v39 = 1;
                    v38 = 0;
                    goto L_b28;
                }
            }
            if (v_fcmp_olt32x4(v34, v17) != 0) {
                if (__builtin_expect(!!(v_fcmp_olt32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v8) != 0), 0)) {
                    v39 = 1;
                    v38 = 0;
                    *(uint32_u *)v35 = v39;
                    goto L_b28;
                }
            }
            v40 = v2 - 28;
            v38 = 0;
            goto L_b17;
        }
        *(uint32_u *)(v2 - 32) = rbp;
        v39 = rbp;
        v38 = v32;
    L_b28:
        v41 = (uint32_t)rbp ^ 1;
        if (((v39 ^ 1) | v41) == 0) {
            v42 = v2 - 28;
            v43 = *(uint32_u *)v42;
            *(uint32_u *)v42 = 1;
            rbp = ((uint64_t)v41 & 0xffffffffffffff00) | (uint8_t)(v43 != 1);
            if ((uint8_t)v32 != 0) goto L_b45;
            if (v43 == 1) goto L_b18;
            rbp = ((uint64_t)v41 & 0xffffffffffffff00) | 1;
            goto L_b46;
        }
        v40 = (void *)(v3 * 144 + *(uint64_u *)&local_108[24] + 104);
        rbp = v41;
    L_b17:
        *(uint32_u *)v40 = 0;
        if (__builtin_expect(!!((uint8_t)v32 != 0), 1)) {
            rbp = 0;
            goto L_b45;
        }
    L_b18:
        *(uint32_u *)(local_138 + (v3 << 2) + 48) = v14;
        v44 = (uint64_t)local_138 + v3;
        *(uint8_t *)(v44 + 40) = 0;
        *(uint8_t *)(v44 + 32) = v38;
        goto continue_b19;
    L_b45:
        *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
        sub_1402ea320(a1, (uint8_t)v3);
    L_b46:
        if (__builtin_expect(!!(a1->f0x66c_8 != 0), 0)) {
            sub_1402ea140(a1, (uint32_t)v3, (uint8_t)rbp, v8);
        } else if ((uint8_t)sub_144e63cc0(a1->f0x8_64) != 0) {
            if (a1->f0x660_32 - 5 >= 2) {
                sub_1402ea140(a1, (uint32_t)v3, (uint8_t)rbp, v8);
            }
        } else {
            sub_1402ea140(a1, (uint32_t)v3, (uint8_t)rbp, v8);
        }
        *(uint32_u *)(local_138 + (v3 << 2) + 48) = v14;
        v45 = (uint64_t)local_138 + v3;
        *(uint8_t *)(v45 + 40) = rbp;
        *(uint8_t *)(v45 + 32) = v38;
        if (__builtin_expect(!!((uint8_t)rbp != 0), 0)) {
            *(uint32_u *)v18 = 0;
        }
    continue_b19:
        v1 = v1 + 80;
        v2 = v2 + 144;
        v3 = v3 + 1;
    } while (v3 != 4);
    sub_1451a98c0(a1, local_108, &local_110, &local_118);
    return;
}

void sub_1451a97c0(void *a1, void *a2, int8_t a3)
{
    uint128_t v1;

    if (__builtin_expect(!!(a3 > 6), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = *(uint32_u *)(a1 + ((int64_t)a3 << 4) + 28);
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

void sub_1451a97f0(struct s_1451a97f0_0 *a1, uint128_t a2, int32_t a3)
{
    void *v1, *v2;
    float v3, v5, v6;
    uint32_t v4;

    v1 = (void *)a1 + (int64_t)a3 * 144;
    v2 = v1 + 364;
    *(uint32_u *)(v1 + 368) = *(uint32_u *)v2;
    v3 = as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    *(float_u *)v2 = v3;
    if (__builtin_expect(!!(*(uint32_u *)(v1 + 344) == 1), 0)) {
        if (__builtin_expect(!!(a1->f0x628_f32 > 0.1f), 0)) {
            v4 = *(uint32_u *)&g_14abbef40;
            if (a1->f0x658_32 < v4) {
                a1->f0x658_32 = v4 + 750;
            }
        }
        a1->f0x628_32 = 0;
        *(uint32_u *)v2 = 0;
        return;
    }
    if (a1->f0x660_32 == 0) {
        v3 = v3 * 0.25f;
        *(float_u *)v2 = v3;
        if (!(v3 > 0.01f)) {
            return;
        }
    }
    v5 = a1->f0x628_f32;
    v6 = f32_fma(f32_max_x86(v5, v3), *(float_u *)&g_14abbef4c, v5);
    a1->f0x628_32 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    return;
}

void sub_1451a98c0(struct s_1451a98c0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v10, v21, v22, v24, v25, v26, v29, v31, v35, v36, v39, v43, v45, v47, v48,
        v49, v50, v52, v54, v55, v56, v57, v60, v71, v74, v75, v78;
    void *v2, *v8, *v9, *v58;
    uint32_t v3, v7, v40, v41, v72, v76;
    uint128_t v11, v12, v13, v14, v32, v33, v34, v37, v44, v51, v59, v61, v62, v63, v65, v68, v69, v70;
    int32_t v15, v16, v17;
    struct s_1451a98c0_33 *v18;
    struct s_1451a98c0_37 *v19;
    int8_t v20, v23, v28, v42, v46, v53, v67, v73, v77;
    float v27, v38, v64;
    bool v30, v66;
    uint8_t local_3b8[140];
    uint8_t local_32c[76];
    uint8_t local_2e0[8];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[68];

    v1 = a1->f0x8_64;
    *(uint64_u *)&local_32c[68] = a3;
    *(uint64_u *)&local_32c[60] = a2;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(v2 + 156);
    v4 = sub_144fa1860(v3);
    if (v4 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v4 + 3681) & 0x10) != 0 || (*(uint8_t *)(v4 + 3677) & 0x40) != 0), 0)) {
            return;
        }
    }
    v5 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 648));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return;
    }
    v6 = sub_144f205d0(*(uint32_u *)v5);
    if (v6 == 0) {
        return;
    }
    if (*(uint8_t *)(v6 + 28) == 0 && *(uint8_t *)(v6 + 64) != 1) {
        return;
    }
    *(ptr_u *)&local_32c[4] = a1;
    *(uint32_u *)&local_32c[16] = 0;
    *(uint32_u *)&local_138[64] = 0;
    *(ptr_u *)&local_32c[44] = (void *)a1 + 880;
    v7 = a1->f0x660_32;
    *(ptr_u *)&local_32c[52] = (void *)a1 + 240;
    v8 = (void *)a1 + 896;
    v9 = (void *)a1 + 304;
    v10 = 0;
    for (;;) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) == 0) goto continue_b14;
        v11 = *(uint128_t *)(v9 - 16);
        v12 = *(uint128_t *)v9;
        v13 = v_fcmp_olt32x4(v12, v11);
        v14 = v_select32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v12, v11);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v14, *(uint128_u *)(v9 - 48) ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (*(uint8_t *)(*(uint64_u *)&local_32c[68] + v10) != 0 || *(uint8_t *)(a4 + v10) != 0 || 0.1f > *(float_u *)(*(uint64_u *)&local_32c[60] + (v10 << 2)) || v7 == 10)), 1)) {
            v15 = *(uint32_u *)&local_32c[16];
            *(uint32_u *)&local_32c[16] = v15 + 1;
            *(uint8_t *)(local_3b8 + v15 + 152) = v10;
            v16 = *(uint32_u *)&local_138[64];
            *(uint32_u *)&local_138[64] = v16 + 1;
            *(uint128_t *)(local_3b8 + ((int64_t)v16 << 4) + 640) = v14;
        }
    continue_b14:
        v10 = v10 + 1;
        if ((uint32_t)(((uint64_t)(uint8_t)sub_144e63cc0(v1) << 1) + 2) > (uint32_t)v10) {
            v8 = v8 + 80;
            v9 = v9 + 144;
        } else {
            break;
        }
    }
    v17 = *(uint32_u *)&local_32c[16];
    if (__builtin_expect(!!(v17 < 1), 0)) {
        return;
    }
    *(uint64_u *)&local_32c[28] = sub_144e63d10(v3);
    if (__builtin_expect(!!(v17 != 2), 0)) {
        v18 = *(ptr_u *)&local_32c[4];
        if (v17 != 1) {
            memset(local_2e0, 0, (uint64_t)(uint32_t)v17 << 2);
        } else {
            *(uint32_u *)local_2e0 = 0;
        }
    } else {
        v18 = *(ptr_u *)&local_32c[4];
        *(uint64_u *)local_2e0 = 0;
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_32c[28] + 2937) & 8) != 0) {
        v19 = (struct s_1451a98c0_37 *)sub_1450021b0(*(uint64_u *)(*(uint64_u *)&local_32c[28] + 1672));
        if (v19 == NULL) {
            sub_1451aa290(v2, local_138, local_2e0, *(uint32_u *)&local_138[64]);
        } else if (v19->f0x30_8 != 2) {
            sub_1451aa290(v2, local_138, local_2e0, *(uint32_u *)&local_138[64]);
        }
    } else {
        sub_1451aa290(v2, local_138, local_2e0, *(uint32_u *)&local_138[64]);
    }
    v20 = v18->f0x684_8;
    *(ptr_u *)&local_32c[36] = a4;
    *(uint64_u *)&local_32c[20] = (uint32_t)v17;
    *(uint8_t *)&local_3b8[138] = v20;
    v21 = 0;
    v22 = (uint32_t)v17;
    for (;;) {
        v23 = *(uint8_t *)(local_3b8 + v21 + 152);
        sub_1451a97c0(v18, &local_148, v23);
        if (__builtin_expect(!!(v_fcmp_olt32x4(u128(0x447a0000447a0000, 0x447a0000447a0000), local_148) == 0), 0)) {
            v24 = v18->f0x8_64;
            v25 = (uint32_t)((uint64_t)v23 * 9) << 4;
            v26 = (uint32_t)((uint64_t)v23 * 5) << 4;
            v27 = *(float_u *)(*(uint64_u *)&local_32c[60] + ((uint64_t)v23 << 2));
            v28 = *(uint8_t *)(*(uint64_u *)&local_32c[68] + v23);
            *(uint8_t *)&local_3b8[139] = *(uint8_t *)(a4 + v23);
            v29 = sub_144e63cc0(v24);
            v30 = v23 < 2;
            v31 = *(uint64_u *)&local_32c[52] + v25;
            v32 = *(uint128_t *)(v31 + 32);
            v33 = *(uint128_t *)(v31 + 48);
            v34 = *(uint128_u *)(v31 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
            v35 = sub_144e63cc0(v24);
            sub_1400482b0(local_32c, v23, (uint8_t)v35, 0);
            if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_32c[28] + 566) & 4) != 0), 0)) {
                v36 = sub_1402ea740(*(uint64_u *)&local_32c[28]);
                if (__builtin_expect(!!(v36 != 0), 1)) {
                    v37 = v_fmuladd32x4(0, *(uint128_u *)(v36 + 80), v_fmuladd32x4(0, *(uint128_t *)(v36 + 64), *(uint128_u *)(v36 + 96)));
                } else {
                    v37 = u128(0x3f800000, 0x0);
                }
            } else {
                v37 = *(uint128_t *)(*(uint64_u *)&local_32c[44] + v26 + 16);
            }
            v38 = *(float_u *)(local_3b8 + (v21 << 2) + 216);
            v18 = *(ptr_u *)&local_32c[4];
            v39 = v25 + *(uint64_u *)&local_32c[52];
            v40 = *(uint32_u *)&g_14abbef40;
            if (v38 > 0.0f) {
                *(uint32_u *)(v39 + 136) = v40;
                v41 = as_u32(v38);
            } else if (v40 - *(uint32_u *)(v39 + 136) < 500) {
                v41 = 0x3dcccccd;
            } else {
                v41 = as_u32(v38);
            }
            v43 = *(uint64_u *)&local_32c[44] + v26;
            v42 = v30 & (uint8_t)v29;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                v44 = *(uint128_t *)(v39 + 80);
                v45 = *(uint64_u *)(v43 + 64);
                local_168 = v37;
                v46 = *(uint8_t *)&local_3b8[138];
                v47 = *(uint32_u *)local_32c;
                local_178 = *(uint128_t *)v43;
                local_158 = v44;
                v48 = *(uint64_u *)(v43 + 56);
                *(uint64_u *)&local_3b8[88] = v45;
                *(uint8_t *)&local_3b8[112] = v46;
                *(ptr_u *)&local_3b8[40] = &local_188;
                local_188 = v32;
                local_1a8 = v33;
                local_198 = v34;
                *(uint8_t *)&local_3b8[104] = v42;
                *(uint8_t *)&local_3b8[96] = (v23 & 1) == 0;
                *(uint32_u *)&local_3b8[80] = v41;
                *(ptr_u *)&local_3b8[72] = &local_158;
                *(uint8_t *)&local_3b8[120] = 0;
                *(ptr_u *)&local_3b8[64] = &local_168;
                *(ptr_u *)&local_3b8[56] = &local_178;
                *(ptr_u *)&local_3b8[32] = &local_198;
                *(uint64_u *)&local_3b8[48] = v48;
                v49 = 1;
                v50 = (uint64_t)&local_1a8;
                sub_1402e95a0(v18, v49, v47, v50, *(uint64_u *)&local_3b8[32], *(uint64_u *)&local_3b8[40], *(uint64_u *)&local_3b8[48], *(uint64_u *)&local_3b8[56], *(uint64_u *)&local_3b8[64], *(uint64_u *)&local_3b8[72], *(uint32_u *)&local_3b8[80], *(uint64_u *)&local_3b8[88], *(uint8_t *)&local_3b8[96], *(uint8_t *)&local_3b8[104], *(uint8_t *)&local_3b8[112], *(uint8_t *)&local_3b8[120]);
                a4 = *(ptr_u *)&local_32c[36];
                v22 = *(uint64_u *)&local_32c[20];
            } else if (*(uint8_t *)&local_3b8[139] != 0) {
                v51 = *(uint128_t *)(v39 + 80);
                v52 = *(uint64_u *)(v43 + 64);
                local_1c8 = v37;
                v53 = *(uint8_t *)&local_3b8[138];
                v54 = *(uint32_u *)local_32c;
                local_1d8 = *(uint128_t *)v43;
                local_1b8 = v51;
                v55 = *(uint64_u *)(v43 + 56);
                *(uint64_u *)&local_3b8[88] = v52;
                *(ptr_u *)&local_3b8[40] = &local_1e8;
                local_1e8 = v32;
                local_1f8 = v34;
                local_208 = v33;
                *(uint8_t *)&local_3b8[112] = v53;
                *(uint8_t *)&local_3b8[96] = (v23 & 1) == 0;
                *(uint8_t *)&local_3b8[104] = v42;
                *(uint32_u *)&local_3b8[80] = v41;
                *(uint8_t *)&local_3b8[120] = 0;
                *(ptr_u *)&local_3b8[72] = &local_1b8;
                *(ptr_u *)&local_3b8[64] = &local_1c8;
                *(ptr_u *)&local_3b8[56] = &local_1d8;
                *(ptr_u *)&local_3b8[32] = &local_1f8;
                *(uint64_u *)&local_3b8[48] = v55;
                v56 = 0;
                v57 = (uint64_t)&local_208;
                sub_1402e95a0(v18, v56, v54, v57, *(uint64_u *)&local_3b8[32], *(uint64_u *)&local_3b8[40], *(uint64_u *)&local_3b8[48], *(uint64_u *)&local_3b8[56], *(uint64_u *)&local_3b8[64], *(uint64_u *)&local_3b8[72], *(uint32_u *)&local_3b8[80], *(uint64_u *)&local_3b8[88], *(uint8_t *)&local_3b8[96], *(uint8_t *)&local_3b8[104], *(uint8_t *)&local_3b8[112], *(uint8_t *)&local_3b8[120]);
                a4 = *(ptr_u *)&local_32c[36];
                v22 = *(uint64_u *)&local_32c[20];
            } else {
                v58 = (void *)(v39 + 80);
                v59 = *(uint128_t *)v58;
                a4 = *(ptr_u *)&local_32c[36];
                v60 = *(uint64_u *)&local_32c[44] + v26 + 16;
                v61 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = as_f32(rsqrtss((uint32_t)v63));
                v65 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v63)), 0, 32) & insert128(v63, as_u32(f32_fma(f32_fma(-0.5f, v64 * v64 * as_f32((uint32_t)v63), 0.5f), v64, v64) * as_f32((uint32_t)v63)), 0, 32);
                if (as_f32((uint32_t)v65) > 0.1f) {
                    v22 = *(uint64_u *)&local_32c[20];
                    v66 = v18->f0x660_32 == 10;
                    if (__builtin_expect(!!(v66), 1)) {
                        v67 = (uint32_t)v_fcmp_olt32x4(0x3fd9999a, v65) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v27), 0x3d23d70a);
                    } else if (0.01f > v27) {
                        v68 = *(uint128_t *)((void *)v18 + 1536);
                        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v67 = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
                    } else {
                        v67 = 0;
                    }
                    v71 = *(uint64_u *)(v43 + 64);
                    v72 = *(uint32_u *)local_32c;
                    v73 = (~v67 | *(uint8_t *)&local_3b8[138]) & 1;
                    local_218 = *(uint128_t *)v58;
                    local_228 = *(uint128_t *)v60;
                    local_238 = *(uint128_t *)v43;
                    v74 = *(uint64_u *)(v43 + 56);
                    local_248 = v32;
                    local_258 = v34;
                    local_268 = v33;
                    sub_1402e95a0(v18, (uint32_t)v66 | 2, v72, &local_268, &local_258, &local_248, v74, &local_238, &local_228, &local_218, v41, v71, (v23 & 1) == 0, v42, v73, 0);
                } else {
                    v75 = *(uint64_u *)(v43 + 64);
                    v76 = *(uint32_u *)local_32c;
                    local_278 = *(uint128_t *)v58;
                    v77 = *(uint8_t *)&local_3b8[138];
                    local_288 = *(uint128_t *)v60;
                    local_298 = *(uint128_t *)v43;
                    v78 = *(uint64_u *)(v43 + 56);
                    local_2a8 = v32;
                    local_2b8 = v34;
                    local_2c8 = v33;
                    sub_1402e95a0(v18, 4, v76, &local_2c8, &local_2b8, &local_2a8, v78, &local_298, &local_288, &local_278, v41, v75, (v23 & 1) == 0, v42, v77, 0);
                    v22 = *(uint64_u *)&local_32c[20];
                }
            }
        }
        v21 = v21 + 1;
        if (v22 == v21) {
            return;
        }
    }
}

void sub_1451aa290(struct s_1402e94b0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t local_4c;
    uint128_t local_48;

    if (a4 == 0) {
        sub_1402e9480(); return;
    }
    v1 = (uint64_t)a4 << 2;
    memset(a3, 0, v1);
    if ((uint8_t)sub_1402e9480() == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        local_48 = *(uint128_t *)(a2 + (v2 << 2));
        if (__builtin_expect(!!((uint8_t)sub_1402e94b0(a1, &local_48, &local_4c) != 0), 0)) {
            *(uint32_u *)(a3 + v2) = local_4c;
        }
        v2 = v2 + 4;
        if (v1 == v2) break;
    }
    return;
}
