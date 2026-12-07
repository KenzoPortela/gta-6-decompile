#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14320a1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140676c50.h"
#include "americas/src/sub_story/game/script/script_14088dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/script/script_1409cb1a0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/peds/peds_140f3fd00.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_1417137f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143209dc0.h"
#include "americas/src/sub_story/game/scene/scene_14411e3b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450ea720.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

void sub_14320a1d0(struct s_14320a1d0_0 *a1, struct s_14320a1d0_1 *a2, uint128_t a3)
{
    uint32_t v1, v3, v19, v22, v23, v47;
    uint64_t v2, v16, v43, v51;
    struct s_1402191e0_0 *v4;
    struct s_14320a1d0_32 *v5;
    struct s_14320a1d0_33 *v6;
    struct s_14320a1d0_34 *v7;
    float v8, v17, v18, v42;
    bool v9;
    uint8_t v10, v44, v46, v52, v53;
    uint128_t v11, v12, v13, v14, v15, v20, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v50, v55, v56;
    struct s_14320a1d0_35 *v21;
    struct s_14320a1d0_37 *v45;
    struct s_14320a1d0_38 *v48;
    struct s_14320a1d0_39 *v49;
    struct s_14320a1d0_40 *v54;
    uint8_t local_1c8[16];
    uint32_t local_19c;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_1402191e0_0 *)sub_144e6e9f0(v2);
        if ((uint8_t)sub_144ead940(v1) != 0) {
            sub_1402191e0(v4, 0x5b754813);
        }
        sub_1402191e0(v4, 0x115894f9);
        v3 = a2->f0x9c_32;
    }
    *(uint128_t *)a1 = 0;
    v5 = (struct s_14320a1d0_32 *)sub_144d9f7c0(v3);
    v6 = (struct s_14320a1d0_33 *)sub_144e63d10(v3);
    v7 = (struct s_14320a1d0_34 *)sub_144dd1230(v3);
    sub_140b74120(local_178, a2, v5);
    local_19c = 0;
    sub_145362750(local_198);
    local_98 = *(uint128_t *)local_178;
    *(uint128_u *)local_1c8 = 0;
    if ((uint32_t)sub_144f413e0(&local_98, &local_19c, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint64_u *)local_1c8, *(uint64_u *)&local_1c8[8], 1, local_198, 0) != 0) {
        if ((int32_t)(local_19c & 0x7fffffff) < 2139095040) goto L_b9;
    }
    if (v7->f0x14_32 == 0) {
        return;
    }
    v8 = v7->f0x18_f32;
    if (!(v8 > -100000000.0f)) {
        return;
    }
    local_19c = as_u32(v8);
L_b9:
    v9 = !(5.0f > as_f32((uint32_t)sub_1409cb1a0()));
    v10 = (uint8_t)sub_1417137f0(a2->f0x9c_32);
    if ((v9 | v10) == 0) {
        local_a8 = *(uint128_t *)local_178;
        sub_140529840(local_198, &local_a8);
        v11 = *(uint128_t *)local_198;
    } else {
        v12 = *(uint128_t *)local_178;
        local_c8 = v_fadd32x4(v12, u128(0x3f80000000000000, 0x3f800000));
        sub_140529840(&local_b8, &local_c8);
        v13 = local_b8;
        local_e8 = v_fadd32x4(v12, u128(0xbf80000000000000, 0xbf800000));
        sub_140529840(&local_d8, &local_e8);
        v14 = v_fadd32x4(v13, local_d8);
        local_108 = v_fadd32x4(v12, 0x3f80000000000000);
        sub_140529840(&local_f8, &local_108);
        v15 = v_fadd32x4(v14, local_f8);
        local_128 = v_fadd32x4(v12, 0xbf80000000000000);
        sub_140529840(&local_118, &local_128);
        v11 = v_fmul32x4(v_fadd32x4(v15, local_118), u128(0x3e8000003e800000, 0x3e8000003e800000));
        if (v10 != 0) {
            v16 = sub_144e6ea40(a2->f0x9c_32);
            if (v16 != 0) {
                v17 = as_f32((uint32_t)sub_1401ff510(sub_144e6e9f0(v16), 0x43f63dcb)) + -1.7f;
                if (v17 != 0.0f) {
                    v18 = v17 * -1.4285713f;
                    v19 = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18));
                } else {
                    v19 = 0;
                }
                a1->f0x8_32 = v19 ^ 0x80000000;
            }
        }
    }
    v20 = v_fadd32x4(v11, *(uint128_u *)((void *)v7 + 176));
    v21 = (struct s_14320a1d0_35 *)v6->f0x928_64;
    if (v21 == NULL) {
        v22 = 0x3f333333;
    } else {
        v22 = *(uint32_u *)(g_14616c7e8 + ((uint64_t)(v21->f0xc_8 == 3) << 2));
    }
    v23 = *(uint32_u *)&local_178[8];
    v24 = local_19c;
    local_138 = v20;
    sub_14320a940(local_198, &local_138, v24, v23, a2, v22);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0 && (v7->f0x10_8 & 1) != 0 && v7->f0x14_32 == 2) {
        v25 = *(uint128_t *)((void *)v7 + 112);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.0f) {
            if (0.99f > as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 3, 4, 5))) {
                sub_144f7ac60(&local_148);
                v33 = local_148;
                v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v35 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
                v36 = v_fmuladd32x4(v35, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v34));
                v37 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v41 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
                v20 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v34)));
            }
        }
    }
    if ((uint8_t)sub_140d67640(a2) != 0) {
        *(uint32_u *)&local_198[8] = 0;
    }
    if ((v10 | ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) ^ 1)) != 0) {
        v42 = 0.0f;
    } else if ((uint8_t)sub_1450ea720(a2) != 0) {
        v42 = 0.0f;
    } else if ((uint8_t)sub_140d67640(a2) != 0) {
        v42 = 0.0f;
    } else {
        v43 = sub_144ef6280(a2->f0x9c_32);
        if (v43 == 0) {
            v44 = 1;
        } else {
            if ((*(uint8_t *)(v43 + 124) & 4) != 0) {
                v45 = (struct s_14320a1d0_37 *)sub_141083560(a2);
                if (v45 == NULL) {
                    v7->f0x130_64 = 0x41f0000000000000;
                    v42 = 0.0f;
                    goto L_b56;
                }
                v44 = 0;
                goto L_b39;
            }
            v44 = (*(uint8_t *)(v43 + 264) & 4) == 0;
        }
        v45 = (struct s_14320a1d0_37 *)sub_141083560(a2);
        if (v45 == NULL) {
            v46 = v44;
            goto L_b61;
        }
    L_b39:
        sub_14501bda0(v45->f0x308_64, v45->f0x2a45_8, local_188, v45->f0x2bf4_16, v45->f0x2bf6_8);
        v47 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(sub_14501bc50(*(uint64_u *)local_188), 0, 0.5f, v47) != 0) {
            v48 = (struct s_14320a1d0_38 *)sub_144f46ef0(v5->f0x1d70_64, v5->f0x1d78_16);
            if (v48->f0x8_16 != 0) {
                v49 = (struct s_14320a1d0_39 *)v48->f0x0_64;
                if ((v49->f0x70_8 & 1) != 0) {
                    local_168 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_168, local_188);
                    if (1.5f >= *(float_u *)&local_188[8] - v49->f0x58_f32) {
                        *(uint32_u *)&local_198[8] = 0;
                        v44 = 0;
                    }
                }
            }
        }
        sub_14501bda0(v45->f0x308_64, v45->f0x2a45_8, local_188, v45->f0x2b20_16, v45->f0x2b22_8);
        v50 = sub_14501bc80(sub_14501bc50(*(uint64_u *)local_188), v47);
        if (f32_lessgreater(as_f32((uint32_t)v50), 0.0f) || f32_unordered(as_f32((uint32_t)v50), 0.0f)) {
            if ((uint8_t)sub_1408e7550(a2, 0, 1) != 0) {
                v7->f0x130_64 = 0x41f0000000000000;
                v42 = 0.0f;
                goto L_b56;
            }
            v51 = sub_140676c50(a2->f0x9c_32, 0);
            v52 = (uint8_t)v51 ^ 1;
            v46 = v52 & v44;
        } else {
            v53 = 1;
            v46 = v53 & v44;
        }
    L_b61:
        if (v46 != 0) {
            v54 = (struct s_14320a1d0_40 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
            if (v54 != NULL) {
                if ((uint8_t)sub_1409cca30(v54->f0x1e0_64, v54->f0x3f0_64) != 0) {
                    v7->f0x130_64 = 0x41f0000000000000;
                    v42 = 0.0f;
                    goto L_b56;
                }
            }
            if (v5 == NULL) {
                v42 = as_f32((uint32_t)sub_14411e3b0(v7, a3));
            } else if ((uint8_t)sub_1450a1410(v5) == 0) {
                v42 = as_f32((uint32_t)sub_14411e3b0(v7, a3));
            } else {
                v7->f0x130_64 = 0x41f0000000000000;
                v42 = 0.0f;
            }
        } else {
            v7->f0x130_64 = 0x41f0000000000000;
            v42 = 0.0f;
        }
    }
L_b56:
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
        v55 = v20;
    } else {
        v55 = 0;
    }
    v56 = v_fmuladd32x4(v_shuffle32x4(v20, v55, 4, 5, 2, 3), *(uint128_t *)local_198, *(uint128_u *)a1);
    *(uint128_t *)local_188 = 0;
    *(uint128_t *)a1 = v56;
    a1->f0x8_f32 = as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2)) + v42;
    local_158 = u128(0x4316000043160000, 0x4316000043160000);
    sub_14088f170(a1, local_188, &local_158);
    return;
}

void sub_14320a940(struct s_140f3fd50_0 *a1, struct s_14320a940_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_14320a940_35 *v2;
    struct s_14320a940_32 *v3;
    float v4;
    struct s_14320a940_33 *v5;
    struct s_14320a940_34 *v6;

    v1 = a6;
    v2 = (struct s_14320a940_35 *)a5;
    v3 = (struct s_14320a940_32 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 3.4028235e38f;
    } else {
        v5 = (struct s_14320a940_33 *)sub_144f46ef0(v3->f0x1d70_64, v3->f0x1d78_16);
        if (v5->f0x8_16 == 0) {
            v4 = as_f32((uint32_t)a3) - as_f32((uint32_t)sub_140faa580(v2));
        } else {
            v6 = (struct s_14320a940_34 *)v5->f0x0_64;
            if ((v6->f0x70_8 & 1) == 0) {
                v4 = as_f32((uint32_t)a3) - as_f32((uint32_t)sub_140faa580(v2));
            } else {
                v4 = v6->f0x58_f32;
            }
        }
    }
    sub_140f3fd50(a1, a2->f0x8_32, a3, a4, v1, v4);
    return;
}
