#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/physics/physics_1409f59d0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/task/ai_14188e450.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/audio/audio_141fccd70.h"
#include "americas/src/sub_story/game/peds/peds_142d6e090.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/task/ai_143478fa0.h"
#include "americas/src/sub_story/game/task/ai_1434793f0.h"
#include "americas/src/sub_story/game/peds/peds_1434794e0.h"
#include "americas/src/sub_story/game/peds/peds_143479b40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"

uint64_t sub_14188c450(struct class_14640ee90 *a1, void *a2)
{
    struct s_14188c450_32 *v1;
    uint32_t v2, v8, v9, v30, v33, v34, v36, v66;
    struct s_14188c450_33 *v3, *v7;
    float v4, v15, v16, v31, v48, v49, v50, v55, v56;
    void *v5, *v29, *v67;
    struct s_14188c450_41 *v6;
    uint128_t v10, v12, v13, v14, v17, v18, v19, v20, v21, v28, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v52, v53, v54, v57, v58, v59, v61, v62, v63, v64, v65, v68;
    int64_t v11, v23, v24, v35;
    struct s_14188c450_34 *v22;
    bool v25, v51;
    struct s_14188c450_39 *v26;
    struct s_14188c450_40 *v27;
    uint8_t v32;
    struct s_14188c450_35 *v60;
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14188c450_32 *)sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)));
    v3 = (struct s_14188c450_33 *)a1->f0x10_64;
    v2 = a1->f0xd0_32 & 0x1fc0000;
    *(uint32_u *)&local_108[28] = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != 0x140000);
    if ((uint8_t)sub_144dc0540(v3, 0) != 0) {
        v4 = 0.0f;
    } else {
        v4 = 0.25f;
    }
    v5 = ((char *)((void *)a1)) + 800;
    v6 = (struct s_14188c450_41 *)sub_145311e60(v5);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v6 == 0), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 1184) = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    } else if (a1->f0x5f9_8 != 1) {
        *(uint128_t *)(((char *)((void *)a1)) + 1184) = *(uint128_t *)(((char *)((void *)a1)) + 1152);
    } else {
        v7 = (struct s_14188c450_33 *)a1->f0x10_64;
        if (v1 == NULL) {
            v8 = v7->f0x9c_32;
            if ((uint8_t)sub_141888b60(v8) != 0) {
                v9 = v8;
                v10 = 0x40200000;
            } else {
                v9 = v8;
                v10 = 0x3f800000;
            }
        } else {
            v9 = v7->f0x9c_32;
            v10 = v1->f0x504_32;
        }
        sub_141888bc0(a1, local_d8);
        *(uint128_t *)local_108 = *(uint128_t *)local_d8;
        v11 = sub_1453c37c0(v9);
        if ((uint8_t)v11 != 0) {
            v12 = *(uint128_t *)local_108;
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) > 12.0f) {
                v17 = *(uint128_t *)local_d8;
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                *(uint128_t *)local_108 = v_fmul32x4(v_fmul32x4(v17, u128(0x4140000041400000, 0x4140000041400000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
            }
        }
        v22 = (struct s_14188c450_34 *)sub_144f200a0(a1->f0x368_32);
        v6 = (struct s_14188c450_41 *)sub_14188cbc0(a1, v22, local_108);
        if ((uint8_t)(uint64_t)v6 != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 1184) = *(uint128_t *)local_108;
            v23 = (uint64_t)local_108;
            *(uint128_t *)a2 = *(uint128_t *)v23;
            return (uint64_t)v6;
        }
        v24 = sub_144dc0540(v7, 0);
        v25 = v22 == NULL;
        if (__builtin_expect(!!(!v25 && (uint8_t)v24 != 0), 0)) {
            v26 = (struct s_14188c450_39 *)sub_144dd7540(v22->f0x9c_32);
            if (v26 != NULL) {
                v27 = (struct s_14188c450_40 *)v26->f0x898_64;
                if (((v27 == NULL) | ((v26->f0x10_8 & 0x20) == 0)) == 0) {
                    if ((uint8_t)(v27->f0xfa_8 - 9) <= 2) {
                        local_98 = *(uint128_t *)(((char *)((void *)v22)) + 112);
                        sub_144dc3790(&local_98, local_e8);
                        v28 = *(uint128_t *)local_e8;
                        v23 = (uint64_t)a1 + 1184;
                        *(uint128_t *)v23 = v28;
                        v6 = (struct s_14188c450_41 *)sub_144e63cf0(((struct class_1463e5de0 *)(v22->f0x20_64)), v22->f0x9c_32);
                        *(uint128_t *)v23 = v_fsub32x4(*(uint128_t *)v23, v_shuffle32x4(v28, (uint128_t)v6->f0x28_32, -1, -1, 4, -1));
                        *(uint128_t *)a2 = *(uint128_t *)v23;
                        return (uint64_t)v6;
                    }
                }
            }
        }
        if ((uint8_t)sub_14188d1c0(a1, v10, ((struct s_140014c20_0 *)(local_108)), (uint32_t)v11) != 0) {
            v29 = ((char *)((void *)v7)) + 112;
            local_a8 = *(uint128_t *)v29;
            sub_144dc3790(&local_a8, local_e8);
            v30 = a1->f0x6ec_32;
            v31 = *(float_u *)&local_e8[8] - a1->f0x488_f32;
            if (v30 != 0) {
                v6 = (struct s_14188c450_41 *)sub_144dc06c0(v30);
                v32 = 1;
                if ((uint32_t)(uint64_t)v6 <= 999) goto L_b15;
            }
            if (!(1.75f > f32_max_x86(as_f32(as_u32(v31) ^ 0x80000000), v31))) goto L_b18;
            v6 = (struct s_14188c450_41 *)sub_141820700(v22, 3);
            if ((uint8_t)(uint64_t)v6 != 0) goto L_b18;
            v32 = 0;
        L_b15:
            if (!v25) {
                v33 = v22->f0x9c_32;
                v6 = (struct s_14188c450_41 *)sub_144e238f0(v33);
                if ((uint8_t)(uint64_t)v6 != 0) {
                    v34 = a1->f0xd0_32 & 0x1fc0000;
                    if (v34 != 0x140000) {
                        v35 = ((uint64_t)(sub_144d9f7c0(v33)));
                        if (v35 == 0) {
                            sub_144f7ac60(local_e8);
                            v36 = v33;
                        } else {
                            sub_140703bd0(((struct s_14002fb50_0 *)(v35 + 7536)), ((struct s_1400044d0_16 *)(local_e8)), 2.0f, 0);
                            v36 = v22->f0x9c_32;
                        }
                        v37 = *(uint128_t *)(((char *)((void *)v22)) + 64);
                        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = rsqrtps(v40);
                        v42 = *(uint128_t *)local_e8;
                        v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
                        v44 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_shuffle32x4(v42, v42, 1, 2, 4, 7)));
                        v45 = *(uint128_t *)local_108;
                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                        v49 = as_f32(rsqrtss(as_u32(v48)));
                        v50 = f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48;
                        v51 = 1.1754944e-38f <= v48;
                        v6 = (struct s_14188c450_41 *)sub_144e63cf0(((struct class_1463e5de0 *)(v22->f0x20_64)), v36);
                        *(float_u *)&local_108[8] = f32_fma(as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)), as_f32((uint32_t)-(int32_t)v51 & as_u32(v50)), -f32_max_x86(0.0f, as_f32(v6->f0x28_32) - v4));
                        if (v32 != 0) goto L_b46;
                        *(uint32_u *)&local_108[28] = 0;
                        goto L_b18;
                    }
                    v6 = (struct s_14188c450_41 *)(uint64_t)v34;
                }
            }
            *(uint32_u *)&local_108[8] = *(uint32_u *)&local_d8[8];
            if (v32 == 0) goto L_b18;
        L_b46:
            local_b8 = *(uint128_t *)v29;
            sub_144dc3790(&local_b8, local_e8);
            v23 = (uint64_t)a1 + 1184;
            *(uint128_t *)v23 = v_fadd32x4(*(uint128_t *)local_e8, *(uint128_u *)local_108);
            *(uint128_t *)a2 = *(uint128_t *)v23;
            return (uint64_t)v6;
        }
        v52 = (uint32_t)v10;
        *(uint128_t *)local_108 = v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)local_108);
    L_b18:
        v53 = *(uint128_t *)local_108;
        v54 = v_fmul32x4(v53, v53);
        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
        v56 = as_f32(rsqrtss(as_u32(v55)));
        if (0.15f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v55) & as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55)) && (v57 = *(uint128_t *)(((char *)((void *)v1)) + 1232), v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7), v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), 1e-6f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))))) {
            if ((uint8_t)sub_145311e60(v5) != 0 && (a1->f0x350_32 & 0x7f) != 4) {
                v60 = (struct s_14188c450_35 *)sub_144f200a0(a1->f0x368_32);
                if (v60 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v60->f0x9c_32) != 0), 1)) {
                        local_c8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
                        sub_144dc3790(&local_c8, local_e8);
                        sub_144ff9ee0(((struct class_1464029b0 *)(v5)), &local_88, 0);
                        v61 = v_fsub32x4(*(uint128_t *)local_e8, local_88);
                        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                        v65 = rsqrtps(v64);
                        v66 = *(uint32_u *)&local_d8[8];
                        *(uint128_t *)local_108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
                        *(uint32_u *)&local_108[8] = v66;
                        v53 = *(uint128_t *)local_108;
                    }
                }
            }
        }
        v67 = ((char *)((void *)a1)) + 1184;
        *(uint128_t *)v67 = v_fadd32x4(v53, *(uint128_u *)(((char *)((void *)a1)) + 1152));
        v6 = (struct s_14188c450_41 *)sub_14188ce30(v22, ((struct s_140014c20_0 *)(v67)));
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1184);
    if (v1->f0x542_8 != 1 || *(uint8_t *)&local_108[28] == 0) {
        return (uint64_t)v6;
    }
    v6 = (struct s_14188c450_41 *)sub_144f200a0(a1->f0x368_32);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v6 = (struct s_14188c450_41 *)sub_144e63cf0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)((void *)v6)) + 32))), *(uint32_u *)(((char *)((void *)v6)) + 156));
    v68 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32(v6->f0x28_32) - v4));
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)a2, v_shuffle32x4(v68, v68, -1, -1, 4, -1));
    return (uint64_t)v6;
}

int32_t sub_14188cbc0(struct class_14640ee90 *a1, struct s_14188cbc0_1 *a2, void *a3)
{
    struct s_14188cbc0_32 *v1;
    struct s_14188cbc0_33 *v2;
    struct s_14188cbc0_34 *v3;
    uint32_t v4, v9;
    float v5, v6, v7;
    bool v8;
    uint128_t v10, v11, v12, v13;
    uint64_t v14;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
    L_b3:
        return 0;
    }
    v1 = (struct s_14188cbc0_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xe40_8 & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_14188cbc0_33 *)sub_141fccd70(a2, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14188cbc0_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (sub_140b961d0(v2->f0x20_32) == 0) {
        return 0;
    }
    if ((int32_t)v2->f0x24_32 < 0) {
        return 0;
    }
    if (!(v2->f0x38_f32 > 3.5f)) {
        return 0;
    }
    v4 = v3->f0x6ec0_32;
    if (v4 == 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, local_c8);
        v5 = *(float_u *)&local_c8[8];
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, local_b8);
        v6 = v5 - *(float_u *)&local_b8[8];
        v7 = as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v8 = !(v6 > v7);
        if (!(f32_max_x86(v7, v6) > 2.0f)) {
            return 0;
        }
        v9 = (uint32_t)v8 + 1;
    } else {
        v9 = v4;
    }
    if (__builtin_expect(!!(v9 == 2), 1)) {
        v10 = *(uint128_t *)(((char *)((void *)v2)) + 176);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_78, local_c8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0) {
            return 0;
        }
        if (!(*(float_u *)&local_c8[8] - as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) > 1.0f)) {
            return 0;
        }
        local_88 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        sub_143479b40(&local_88, local_b8);
        v13 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v14 = (uint64_t)local_b8;
    } else {
        if (v9 != 1) {
            return 0;
        }
        v12 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, local_c8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0) goto L_b3;
        if (!(as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) - *(float_u *)&local_c8[8] > 1.0f)) goto L_b3;
        local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        sub_143479b40(&local_a8, local_b8);
        v13 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        v14 = (uint64_t)local_b8;
    }
    *(uint128_t *)a3 = v_fmuladd32x4(v13, *(uint128_u *)v14, v12);
    return 1;
}

int8_t sub_14188ce30(struct s_14188ce30_0 *a1, struct s_14188ce30_1 *a2)
{
    uint32_t v1, v4, v10, v15, v16, v17, v18, v20, v21, v27;
    struct s_14188ce30_32 *v2, *v6;
    struct s_14188ce30_34 *v3;
    struct s_14188ce30_35 *v5;
    uint128_t v7, v8, v26;
    float v9, v23;
    uint64_t v11, v12, v14;
    struct s_14188ce30_37 *v13;
    struct s_14188ce30_38 *v19;
    struct s_14188ce30_36 *v22;
    struct s_14188ce30_33 *v24;
    struct s_142fded40_0 *v25;
    uint8_t v28;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_14188ce30_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v2->f0xe40_8 & 8) != 0 || (v2->f0xe59_8 & 1) != 0), 0)) {
        v3 = (struct s_14188ce30_34 *)sub_144da10f0(v1);
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v5 = (struct s_14188ce30_35 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x668_64)), 61);
            if (v5 == NULL) {
                v4 = v1;
            } else {
                v6 = (struct s_14188ce30_32 *)v5->f0x488_64;
                local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_68, local_98);
                *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v6)) + 224);
                sub_1417b1710(v6->f0x328_32, v6->f0x330_64, ((struct s_140005a50_0 *)(&local_58)), local_b8);
                v7 = local_58;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                    v8 = v_shuffle64x2(v7, v7, 1, 2);
                    if (*(float_u *)&local_98[8] - as_f32((uint32_t)v8) > 15.0f) {
                        v2 = (struct s_14188ce30_32 *)v5->f0x498_64;
                        if ((v2->f0x350_8 & 2) == 0) {
                            a2->f0x8_32 = v8;
                            return 1;
                        }
                        v9 = v2->f0x164_f32;
                        v2 = (struct s_14188ce30_32 *)v5->f0x488_64;
                        v10 = v2->f0x328_32;
                        v11 = (uint64_t)v10 & 0x1ffff;
                        if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
                            v12 = (v10 >> 17) & 0x1f;
                            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + (v12 << 3))));
                            if (__builtin_expect(!!(v13 == NULL), 1)) {
                                v14 = v10;
                            } else {
                                v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                                if (((v15 >> 17) & 0x3ff) != v10 >> 22 || (v16 = v13->f0x30_32, (v15 & v16) != v16) || v13->f0x0_64 == 0) {
                                    v14 = v10;
                                } else {
                                    *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                                    sub_141b40fc0(v10, v2->f0x330_64, ((struct s_140005a50_0 *)(local_a8)), local_b8);
                                    v2 = (struct s_14188ce30_32 *)v5->f0x488_64;
                                    v17 = v2->f0x328_32;
                                    v18 = v17 & 0x1ffff;
                                    if (v18 == 0x1ffff) {
                                        *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                                        v8 = (uint128_t)as_u32(f32_fma(0.0f, *(float_u *)&g_149aa3974, -v9) + *(float_u *)&local_a8[8]);
                                        a2->f0x8_32 = v8;
                                        return 1;
                                    }
                                    v12 = (v17 >> 17) & 0x1f;
                                    v11 = v18;
                                    v14 = v17;
                                }
                            }
                            v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + (v12 << 3))));
                            if (v19 == NULL) {
                                *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                            } else {
                                v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)(uint32_t)v11 << 2));
                                if (((v20 >> 17) & 0x3ff) != (uint32_t)v14 >> 22) {
                                    *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                                } else {
                                    v21 = v19->f0x30_32;
                                    if ((v20 & v21) != v21) {
                                        *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                                    } else if (v19->f0x0_64 == 0) {
                                        *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                                    } else {
                                        *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                                        ((void (*)(FD_ANYARGS))sub_1417b1710)(v14, v2->f0x330_64, local_a8, local_b8,   &v2);
                                    }
                                }
                            }
                        } else {
                            *(uint128_t *)local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                        }
                        v8 = (uint128_t)as_u32(f32_fma(0.0f, *(float_u *)&g_149aa3974, -v9) + *(float_u *)&local_a8[8]);
                        a2->f0x8_32 = v8;
                        return 1;
                    }
                }
                v4 = a1->f0x9c_32;
            }
            v22 = (struct s_14188ce30_36 *)sub_144d9f7c0(v4);
            if (v22 != NULL) {
                v23 = v22->f0x6eb4_f32;
                if (v23 > 15.0f) {
                    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                    sub_144dc3790(&local_78, local_b8);
                    v8 = (uint128_t)as_u32(*(float_u *)&local_b8[8] - v23);
                    a2->f0x8_32 = v8;
                    return 1;
                }
            }
        }
    } else {
        v4 = v1;
    }
    if ((v2->f0xe40_8 & 2) == 0) {
        return 0;
    }
    v24 = (struct s_14188ce30_33 *)sub_144da10f0(v4);
    if (v24 == NULL) {
        return 0;
    }
    v25 = (struct s_142fded40_0 *)sub_144f3ea40(((struct class_146628a10 *)(v24->f0x668_64)), 437);
    if (v25 != NULL) {
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, local_b8);
        sub_142fded40(v25, local_98);
        v26 = *(uint128_t *)local_98;
        v27 = movemask32x4(v_fcmp_oeq32x4(v26, 0));
        v28 = ~(uint8_t)v27;
        v2 = (struct s_14188ce30_32 *)(((uint64_t)v27 & 0xffffffffffffff00) | v28);
        if ((v28 & 7) != 0) {
            v8 = v_shuffle64x2(v26, v26, 1, 2);
            if (*(float_u *)&local_b8[8] - as_f32((uint32_t)v8) > 15.0f) {
                a2->f0x8_32 = v8;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_14188d1c0(struct class_14640ee90 *a1, uint128_t a2, struct s_14188d1c0_2 *a3, uint32_t a4)
{
    uint64_t rbx;
    uint64_t v1, v8, v55;
    uint8_t v2, v28, v42, v61, v62;
    uint32_t v3, v9, v56, v82, v85;
    struct s_14188d1c0_32 *v4;
    bool v5;
    uint128_t v6, v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v39, v40, v45, v46, v47, v48, v49, v50, v51, v53, v57, v58,
        v59, v63, v64, v65, v68, v69, v70, v71, v72, v73, v74, v77, v78, v79, v80, v81, v87, v88, v89,
        v90, v93, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_14188d1c0_34 *v10;
    struct s_14188d1c0_35 *v11;
    struct s_14188d1c0_36 *v12;
    struct s_14188d1c0_33 *v22, *v60, *v97;
    float v34, v44, v75, v76, v91, v92;
    void *v41, *v43, *v86;
    struct s_14188d1c0_39 *v52;
    struct s_1450b0320_0 *v54;
    struct s_14188d1c0_37 *v66;
    struct s_14188d1c0_38 *v67;
    int32_t v83;
    struct s_140efffe0_0 *v84;
    uint128_t local_1b8;
    uint8_t local_1a8[92];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = ((uint64_t)(sub_1409f59d0(((struct s_1409f59d0_0 *)(a1)))));
    v2 = a1->f0x607_8;
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    v4 = (struct s_14188d1c0_32 *)sub_144f200a0(a1->f0x368_32);
    v5 = v4 == NULL;
    if (!v5) {
        sub_14188de30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x60f_8, ((struct class_1461bf888 *)(local_1a8)));
        v6 = *(uint128_t *)local_1a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
            v7 = v_fadd32x4(v6, v6);
            *(uint128_t *)a3 = v7;
            return v3;
        }
    }
    v8 = sub_14188e450(((struct s_1409f59d0_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v8) != 0), 0)) {
        v9 = a1->f0x6ec_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            if ((uint32_t)sub_144dc06c0(v9) < 1000) goto L_14188d29a;
        }
        if (*(uint8_t *)(v1 + 1347) == 1) {
            v10 = (struct s_14188d1c0_34 *)sub_144f200a0(a1->f0x368_32);
            if (v10 == NULL) {
                return v3;
            }
            v11 = (struct s_14188d1c0_35 *)sub_144dd79f0(v10->f0x9c_32);
            if (v11 == NULL) {
                return v3;
            }
            v12 = (struct s_14188d1c0_36 *)v11->f0x11e8_64;
            if (v12 == NULL) {
                return v3;
            }
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_1a8))->ctor_5();
            if ((uint8_t)sub_145156580(v12->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v12->f0x2760_8, *(uint32_u *)&local_1a8[64], *(uint32_u *)&local_1a8[88]) == 0) {
                return v3;
            }
            v13 = *(uint128_t *)(((char *)((void *)v12)) + 5712);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) != 0) {
                v14 = v_fsub32x4(v13, *(uint128_u *)(((char *)((void *)v12)) + 0x27a0));
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (as_f32((uint32_t)v17) > 0.010000001f) {
                    v18 = rsqrtps(v17);
                    v19 = (uint32_t)a2;
                    v7 = v_fmul32x4(v_fmul32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
                    *(uint128_t *)a3 = v7;
                    return v3;
                }
            }
            v20 = *(uint128_t *)(((char *)((void *)v11)) + 5280);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, 0)) & 7) == 0) {
                return v3;
            }
            v21 = (uint32_t)a2;
            v7 = v_fmul32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
            *(uint128_t *)a3 = v7;
            return v3;
        }
        if (__builtin_expect(!!(*(uint8_t *)(v1 + 1338) == 1), 1)) {
            v7 = 0;
            *(uint128_t *)a3 = v7;
            return v3;
        }
        v22 = (struct s_14188d1c0_33 *)a1->f0x10_64;
        if (sub_144f200a0(a1->f0x368_32) == 0) {
            if ((uint8_t)sub_1450b03d0(v22->f0x9c_32) == 0) goto L_b70;
        }
        local_118 = *(uint128_t *)(((char *)((void *)v22)) + 112);
        sub_144dc3790(&local_118, local_1a8);
        ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v23);
        ((__regs_t (*)(FD_ANYARGS))sub_143478fa0)(a1,   &v24);
        v25 = v_shuffle32x4(v23, v24, 0, 4, 2, 3);
        v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (!(-0.35f > as_f32((uint32_t)v23))) {
            v27 = v26;
            v28 = 0;
        } else {
            v29 = *(uint128_t *)local_1a8;
            v30 = v_fsub32x4(v29, *(uint128_u *)(((char *)((void *)a1)) + 1152));
            sub_14188ddc0(((struct s_1409f59d0_0 *)(a1)), &local_1b8, 0);
            v31 = v_shuffle32x4(v_fmul32x4(v30, local_1b8), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (!(-0.35f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) {
                v27 = 0;
                v28 = 0;
            } else {
                v33 = v_shuffle64x2(v29, v29, 1, 2);
                v34 = as_f32((uint32_t)v33) - a1->f0x488_f32;
                v27 = insert128(v33, as_u32(v34), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                if (!(1.0f > f32_max_x86(as_f32((uint32_t)v27), v34))) {
                    v28 = 0;
                } else {
                    v35 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = rsqrtps(v37);
                    v39 = (uint32_t)a2;
                    v27 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    *(uint128_t *)a3 = v_fmul32x4(v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v38, v_fneg32x4(v38)), v30), v27);
                    v28 = 1;
                }
            }
        }
        v40 = v_fcmp_olt32x4(v_fmax_x86_32x4(v26, v25), u128(0x3fc000003fc00000, 0x3fc000003fc00000));
        if (__builtin_expect(!!((~v_shuffle32x4(v40, v40, 0, 0, 5, 5) & v_eq32x4(v27, v27) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
            v41 = (void *)a1->f0x20_64;
            v42 = (v41 == NULL) | (a1->f0x68_32 == 0);
            if (v42 == 0) {
                v43 = (void *)VCALL(v41, 52)(v41, v42);
                if (v43 != NULL) {
                    VCALL(v43, 142)(v43, &local_1b8);
                    v44 = *(float_u *)&local_1a8[8] - a1->f0x488_f32;
                    if (1.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000))), v44)) {
                        v45 = v_fsub32x4(local_1b8, *(uint128_u *)local_1a8);
                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = rsqrtps(v48);
                        v50 = v_fcmp_olt32x4(0, v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
                        v51 = (uint32_t)a2;
                        v7 = v_fmul32x4(v50, v_shuffle32x4(v51, v51, 0, 0, 0, 0));
                        *(uint128_t *)a3 = v7;
                        return v3;
                    }
                }
            }
        }
        if (__builtin_expect(!!(v28 != 0), 0)) {
            return v3;
        }
    L_b70:
        v52 = (struct s_14188d1c0_39 *)sub_144dd79f0(v22->f0x9c_32);
        if (__builtin_expect(!!(v52 == NULL), 1)) {
            v53 = 0;
        } else {
            v54 = (struct s_1450b0320_0 *)v52->f0x11e8_64;
            if (__builtin_expect(!!(v54 == NULL), 1)) {
                v53 = 0;
            } else {
                v55 = sub_1450b0320(v54, 0);
                v56 = v22->f0x9c_32;
                if ((uint8_t)v55 == 0) {
                    v53 = sub_1406d8a90(v56);
                } else {
                    v53 = sub_1416b47f0(v56);
                }
            }
        }
        v57 = cosf(v53);
        v58 = as_u128(sinf(v53)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v50 = v_shuffle32x4(v_shuffle32x4(v58, v57, 0, 4, -1, -1), v58, 0, 1, -1, 4);
        v51 = (uint32_t)a2;
        v7 = v_fmul32x4(v50, v_shuffle32x4(v51, v51, 0, 0, 0, 0));
        *(uint128_t *)a3 = v7;
        return v3;
    }
L_14188d29a:
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v59);
    v60 = (struct s_14188d1c0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v5), 0)) {
        v61 = 0;
    } else {
        v61 = (uint8_t)sub_14188dc00(v4->f0x9c_32, v60->f0x9c_32);
    }
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 1348) == 1), 0)) {
        v62 = 1;
        if (!(-1.25f > as_f32((uint32_t)v59))) {
            if (!(2.0f > as_f32((uint32_t)v59))) {
                v62 = 0;
                v63 = 0x3e2e147b;
            } else if (!(as_f32((uint32_t)v59) > 0.0f)) {
                v62 = 0;
                v63 = 0x3e2e147b;
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_1434793f0)(a1,   &v64);
                if (!(f32_max_x86(as_f32((uint32_t)(v64 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v64)) > 2.0f)) {
                    v62 = 0;
                    v63 = 0x3e2e147b;
                } else {
                    v63 = 0x3da3d70a;
                }
            }
        } else {
            v63 = 0x3e2e147b;
        }
        if (__builtin_expect(!!(v62 != 0), 1)) {
            v65 = 0;
        } else {
            v65 = v63;
        }
        if (v61 == 0) {
            v65 = v63;
        }
    } else {
        v65 = 0x3e2e147b;
        v62 = 0;
    }
    sub_14188ddc0(((struct s_1409f59d0_0 *)(a1)), local_1a8, 0);
    if (__builtin_expect(!!(v61 != 0), 0)) {
        v66 = (struct s_14188d1c0_37 *)sub_144d9f7c0(v4->f0x9c_32);
        v67 = (struct s_14188d1c0_38 *)v66->f0x2688_64;
        if (((v67 != NULL) & ((v66->f0x2680_64 != 0) & (v66->f0x2678_64 != 0))) == 1 && v67->f0x30_32 == 4096) {
            local_d8 = *(uint128_t *)(((char *)((void *)v60)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v68 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), local_c8), 0, 0, 1, 6, 3);
            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            if (as_f32((uint32_t)v71) > 0.25f) {
                v72 = rsqrtps(v71);
                local_f8 = *(uint128_t *)local_1a8;
                local_e8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                local_108 = v_fcmp_olt32x4(0, v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v68);
                sub_145180510(local_1a8, &local_e8, &local_f8, &local_108);
            }
        }
    }
    if (v62 != 0) {
        sub_1434794e0(a1, v65, ((struct class_1461bf888 *)(local_1a8)));
    }
    v73 = *(uint128_t *)a3;
    v74 = v_fmul32x4(v73, v73);
    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
    v76 = as_f32(rsqrtss(as_u32(v75)));
    v77 = (uint128_t)as_u32(f32_max_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(-0.5f, v76 * v76 * v75, 0.5f), v76, v76) * v75))));
    v78 = v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)local_1a8);
    *(uint128_t *)a3 = v78;
    if ((uint8_t)a4 != 0) {
        a3->f0x8_32 = (uint32_t)(v73 >> 64);
        v78 = *(uint128_t *)a3;
    }
    v79 = (uint32_t)a2;
    v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
    v81 = v_fmul32x4(v80, v78);
    *(uint128_t *)a3 = v81;
    v82 = a1->f0x6ec_32;
    v83 = (uint32_t)sub_144dc06c0(v82);
    if (__builtin_expect(!!(((v83 > 999) | (v82 == 0)) == 0), 0)) {
        v84 = (struct s_140efffe0_0 *)sub_144f200a0(a1->f0x368_32);
        if (v84 != NULL) {
            if ((uint8_t)sub_140efffe0(v84) != 0) {
                v85 = 0x3fcccccd;
            } else {
                v85 = 0x3f99999a;
            }
            if (v83 < 251) {
                v86 = ((char *)((void *)v84)) + 156;
            } else if ((uint8_t)sub_1401ef030(v60->f0x9c_32, 0, 0) == 0) {
                v86 = ((char *)((void *)v60)) + 156;
            } else {
                v86 = ((char *)((void *)v84)) + 156;
            }
            v87 = sub_1416b47f0(*(uint32_u *)v86);
            v88 = cosf(v87);
            v89 = as_u128(sinf(v87)) ^ u128(0x8000000080000000, 0x8000000080000000);
            v81 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v89, v88, 0, 4, -1, -1), v89, 0, 1, -1, 4), v_shuffle32x4((uint128_t)v85, (uint128_t)v85, 0, 0, 0, 0));
            *(uint128_t *)a3 = v81;
        }
    }
    v90 = v_fmul32x4(v81, v81);
    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
    v92 = as_f32(rsqrtss(as_u32(v91)));
    if (__builtin_expect(!!(1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v91), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v92 * v92 * v91, -0.5f, 0.5f), v92, v92) * v91), 0, 32)))), 0)) {
        v93 = v_shuffle32x4(v90, 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rsqrtps(v95);
        *(uint128_t *)a3 = v_fcmp_olt32x4(0, v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v81);
    }
    v97 = (struct s_14188d1c0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v97->f0x9c_32) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14188dbc0(a1->f0x368_32) == 0), 1)) {
            return v3;
        }
    }
    v98 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a1)) + 1596)), v97, &local_1b8, 2, 0);
    v99 = *(uint128_t *)a3;
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rsqrtps(v102);
    v104 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103);
    v105 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v102)) & as_u32(as_f32((uint32_t)v104) * as_f32((uint32_t)v102))), as_f32((uint32_t)v98)));
    *(uint128_t *)a3 = v_fmul32x4(v_fmul32x4(v104, v99), v_shuffle32x4(v105, v105, 0, 0, 0, 0));
    ((uint128_t (*)(FD_ANYARGS))sub_14188dc90)(a1,   &v106);
    if (2.0f >= as_f32((uint32_t)v106)) {
        v7 = v_fmul32x4(v80, *(uint128_u *)a3);
        *(uint128_t *)a3 = v7;
    }
    return v3;
}

int8_t sub_14188dbc0(uint32_t a1)
{
    struct s_14188dbc0_32 *v1;
    struct s_14188dbc0_33 *v2;

    v1 = (struct s_14188dbc0_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14188dbc0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x14a0_f32 > 1.501f;
        }
    }
    return 0;
}

int8_t sub_14188dc00(uint32_t a1, uint32_t a2)
{
    struct s_14188dc00_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14188dc00_33 *v3;
    uint8_t v6;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_14188dc00_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 221);
    if (v2 == 0) {
        return 0;
    }
    if ((uint32_t)sub_142d6e690(((struct s_140f1b110_0 *)(v2 + 1888))) != 2) {
        return 0;
    }
    v3 = (struct s_14188dc00_33 *)sub_144da6540(a1);
    if (v3 == NULL) {
        v4 = __clobbered_rcx;
    } else {
        v4 = v3->f0x10c0_64;
        if (v4 != 0) {
            v5 = sub_142d6e690(((struct s_140f1b110_0 *)(v4 + 1616)));
            v6 = 1;
            v4 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 == 2);
            return v6 & (uint8_t)v4;
        }
    }
    v6 = 0;
    return v6 & (uint8_t)v4;
}

uint128_t sub_14188dc90(struct s_14188dc90_0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v5, v7;
    uint64_t v3;
    struct s_14188dc90_32 *v4;
    uint128_t v6, v9, v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) == 0) {
        return 0;
    }
    v2 = a1->f0x368_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        v6 = 0;
    } else {
        v7 = v4->f0x30_32;
        if ((v5 & v7) != v7) {
            v6 = 0;
        } else {
            v8 = (void *)v4->f0x0_64;
            if (v8 == NULL) {
                v6 = 0;
            } else {
                local_58 = *(uint128_t *)(((char *)(v1)) + 112);
                sub_144dc3790(&local_58, &local_78);
                local_68 = *(uint128_t *)(((char *)(v8)) + (uint32_t)v3 * v4->f0x8_32 + 112);
                sub_144dc3790(&local_68, &local_48);
                v9 = v_fsub32x4(local_78, local_48);
                sub_14188ddc0(a1, &local_78, 0);
                v10 = v_shuffle32x4(v_fmul32x4(v9, local_78), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v6 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            }
        }
    }
    return v6;
}

void sub_14188ddc0(struct s_14188e000_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3;

    v1 = sub_14188e000(a1, a3);
    v2 = cosf(v1);
    v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, -1, -1), v3, 0, 1, -1, 4);
    return;
}

void sub_14188de30(struct s_14188de30_0 *a1, uint8_t a2, struct class_1461bf888 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_14188de30_32 *v2;
    struct s_14188de30_33 *v3;
    int32_t v9;

    if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
        v1 = 0;
        *(uint128_t *)a3 = v1;
        return;
    }
    v2 = (struct s_14188de30_32 *)sub_144dd79f0(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        *(uint128_t *)a3 = v1;
        return;
    }
    v3 = (struct s_14188de30_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        v1 = 0;
        *(uint128_t *)a3 = v1;
        return;
    }
    if (v3->f0x2b0_8 != 1) {
        v1 = 0;
        *(uint128_t *)a3 = v1;
        return;
    }
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)v3)) + 496);
    a3->f0x8_32 = 0;
    v4 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v4 = v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
        *(uint128_t *)a3 = v4;
    }
    v9 = v3->f0x24c_32;
    v10 = cosf(v9);
    v11 = as_u128(sinf(v9)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v_shuffle32x4(v11, v10, 0, 4, -1, -1), v11, 0, 1, -1, 4);
    v13 = v_shuffle32x4(v_fmul32x4(v4, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.3f)) {
        v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_shuffle32x4(v_fmul32x4(v4, v12), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.3f)) {
            return;
        }
    }
    v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 432), *(uint128_u *)(((char *)((void *)v3)) + 416));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v17, u128(0xbf666666bf666666, 0xbf666666bf666666)), v12);
    *(uint128_t *)a3 = v1;
    return;
}

uint128_t sub_14188e000(struct s_14188e000_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v8, v12, v27, v28, v35, v38, v40, v41;
    struct s_14188e000_32 *v2;
    struct s_14188e000_33 *v4;
    uint64_t v7, v31;
    struct s_14188e000_41 *v9;
    struct s_14188e000_42 *v10;
    struct s_14188e000_43 *v11;
    uint128_t v13, v16, v18, v19, v22, v25, v30, v32, v37, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    float v14, v15, v17, v21, v23, v24, v26;
    bool v20;
    struct s_14188e000_35 *v29;
    struct s_14188e000_37 *v33;
    struct s_1450b0320_0 *v34;
    struct s_14188e000_39 *v36;
    struct s_14188e000_40 *v39;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = a1->f0x368_32;
    v2 = (struct s_14188e000_32 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_14188e000_33 *)sub_1409f59d0(a1);
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return 0;
        }
        v5 = a1->f0x368_32;
        v6 = *(uint32_u *)(((char *)(sub_144f200a0(v5))) + 156);
        v7 = ((uint64_t)(sub_144d9f7c0(v6)));
        if (v7 != 0) {
            v8 = v2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144e238f0(v8) != 0), 0)) {
                v9 = (struct s_14188e000_41 *)sub_144da6540(v8);
                if (v9 != NULL) {
                    v10 = (struct s_14188e000_42 *)v9->f0x10c0_64;
                    if (v10 != NULL) {
                        if (v10->f0x181_8 == 1 && v10->f0x182_8 == 1 && v10->f0x185_8 == 1) {
                            v11 = (struct s_14188e000_43 *)sub_144e2c880(((void *)(v7)));
                            local_98 = *(uint128_t *)v11;
                            v12 = v11->f0x10_32;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v12, 1,   &v13);
                            v14 = v10->f0x188_f32 - as_f32((uint32_t)v13);
                            v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v16 = fmodf(v15 + v14, 6.2831855f);
                            v17 = as_f32((uint32_t)v16) - v15;
                            v18 = insert128(v16, as_u32(v17), 0, 32);
                            v19 = insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32);
                            v20 = v4->f0x5c2_8 != 0;
                            if (v20) {
                                v21 = 0.4f;
                            } else {
                                v21 = 0.7f;
                            }
                            v22 = v_select32x4(v19, 0x40490fdb, v18);
                            if (v20) {
                                v23 = 0.72f;
                            } else {
                                v23 = 0.5f;
                            }
                            v24 = as_f32((uint32_t)v22 ^ 0x80000000);
                            v25 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < v24), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) == v24), 0, 32) & 0x3f800000);
                            v26 = f32_fma(f32_min_x86(v21, f32_max_x86(v24, as_f32((uint32_t)v22))), as_f32((uint32_t)v25) * v23, as_f32((uint32_t)v13));
                            return v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v26), insert128(v25, as_u32(v26), 0, 32), insert128(v25, as_u32(v26 + 6.2831855f), 0, 32)), insert128(v25, as_u32(v26 + -6.2831855f), 0, 32));
                        }
                    }
                }
            }
            if ((uint8_t)sub_14188e450(a1) != 0) {
                v27 = a1->f0x6e8_32;
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    v28 = v4->f0x5c2_8 == 0 ? (uint32_t)0 : 200;
                    if ((uint32_t)sub_144dc06c0(v27) > v28) {
                        v29 = (struct s_14188e000_35 *)sub_144e2c880(((void *)(v7)));
                        v30 = *(uint128_t *)v29;
                        v31 = (uint64_t)local_a8;
                        v32 = v29->f0x10_32;
                        goto L_b8;
                    }
                }
            }
            v33 = (struct s_14188e000_37 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (__builtin_expect(!!(a2 == 0), 0)) {
                v34 = (struct s_1450b0320_0 *)v33->f0x11e8_64;
                if (v34 == NULL) {
                    v35 = *(uint32_u *)(((char *)(sub_144f200a0(a1->f0x368_32))) + 156);
                    return sub_1406d8a90(v35);
                }
                if ((uint8_t)sub_1450b0320(v34, 0) == 0) {
                    v35 = *(uint32_u *)(((char *)(sub_144f200a0(a1->f0x368_32))) + 156);
                    return sub_1406d8a90(v35);
                }
            }
            v36 = (struct s_14188e000_39 *)sub_144e2c880(((void *)(v7)));
            v30 = *(uint128_t *)v36;
            v31 = (uint64_t)local_b8;
            v32 = v36->f0x10_32;
        L_b8:
            *(uint128_t *)v31 = v30;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(v31, v32, 1,   &v37);
            return v37;
        }
        v3 = v5;
    }
    v38 = v3 & 0x1ffff;
    if (__builtin_expect(!!(v38 == 0x1ffff), 0)) {
        return 0;
    }
    v39 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v39 == NULL) {
        return 0;
    }
    v40 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v38 << 2));
    if (__builtin_expect(!!(((v40 >> 17) & 0x3ff) != v3 >> 22), 0)) {
        return 0;
    }
    v41 = v39->f0x30_32;
    if (__builtin_expect(!!((v40 & v41) != v41 || v39->f0x0_64 == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1418200c0(((struct class_1463ca1c0 *)(a1)), ((uint64_t)v41 & 0xffffffffffffff00) | 1) != 0) {
        v42 = *(uint128_t *)(sub_144dd0bd0(a1->f0x368_32) + 80);
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46);
        v48 = v_fmul32x4(v47, v42);
        v49 = v_fmuladd32x4(v_fneg32x4(v42), v47, u128(0x8000000080000000, 0x8000000080000000));
        v50 = v_shuffle32x4(v48, v48, 1, 1, 3, 3);
    } else {
        v49 = *(uint128_u *)(((char *)((void *)a1)) + 928) ^ u128(0x8000000080000000, 0x8000000080000000);
        v50 = a1->f0x3a4_32;
    }
    return atan2f(v49, v50);
}
