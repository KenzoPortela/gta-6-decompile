#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61960.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/network/network_1412e9b20.h"
#include "americas/src/sub_story/game/network/network_1412e9b30.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/control/control_141a1c860.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c32d0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_141a1be50(struct class_146660100 *a1, struct s_141a1be50_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v7, v8, v16, v17, v18, v19, v59;
    struct s_141a1be50_32 *v2;
    struct s_141a1be50_33 *v3;
    uint64_t v5, v20, v29;
    struct s_141a1be50_34 *v6;
    void *v9, *v10, *v11, *v15, *v24, *v25, *v26, *v28, *v30, *v54;
    float v12;
    struct s_141a1be50_35 *v13;
    uint8_t v14, v56;
    struct s_141a1be50_36 *v21;
    struct s_141a1be50_37 *v22;
    int32_t v23;
    struct s_141a1be50_38 *v27;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52;
    struct s_141a1be50_39 *v53;
    bool v55;
    struct s_141a1be50_40 *v57;
    struct s_141a1be50_41 *v58;
    uint32_t local_5ac;
    uint64_t local_5a8;
    uint64_t local_5a0;
    uint8_t local_598[40];
    uint8_t local_558[106];
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_498[12];
    uint8_t local_488[12];
    uint8_t local_478[148];
    uint8_t local_2f0[24];
    uint8_t local_2d8[152];
    uint8_t local_150[216];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141a1be50_32 *)sub_144f12500(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x228_8 != 1) {
        return;
    }
    v3 = (struct s_141a1be50_33 *)sub_14531ddb0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x1a0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
    if (*(uint8_t *)(v10 + 48) != 3) {
        return;
    }
    v11 = (void *)a2 + 112;
    local_4c8 = *(uint128_t *)v11;
    sub_144dc3790(&local_4c8, local_488);
    local_4d8 = *(uint128_t *)(v10 + 112);
    sub_144dc3790(&local_4d8, local_498);
    v12 = *(float_u *)&local_488[8] - *(float_u *)&local_498[8];
    v13 = (struct s_141a1be50_35 *)sub_145247300(v2);
    if (*(uint64_u *)&g_14abbef18 != (uint64_t)v13) {
        v14 = (uint8_t)sub_1430c32d0(v13, 6, v13->f0x88_32);
    } else {
        v15 = (void *)v13->f0x18_64;
        if (v15 == NULL) goto L_b61;
        v14 = *(uint8_t *)v15 & 0x40;
    }
    if (v14 == 0) {
        if ((uint8_t)sub_141a1c700(a2) != 0) {
            v16 = a2->f0x9c_32;
            if ((uint8_t)sub_1452cd3a0(v16) != 0) {
                v17 = (uint32_t)(uint8_t)sub_1413c4a20(a1->f0xd0_32) ^ 3;
                rbp = v16;
                v3->f0x648_32 = (v3->f0x648_32 & 0xfffffffc) | v17;
                goto L_b20;
            }
            v18 = a1->f0x540_32;
            if (v18 != 0xdd676155 && v18 != 0x5891fda9) {
                rbp = v16;
            } else {
                if ((uint8_t)sub_141a1c6d0(v16) != 0) {
                    v19 = (uint32_t)(uint8_t)sub_1413c4a20(a1->f0xd0_32) ^ 3;
                    rbp = v16;
                    v3->f0x648_32 = (v3->f0x648_32 & 0xfffffffc) | v19;
                    goto L_b20;
                }
                rbp = a2->f0x9c_32;
            }
            v20 = sub_140a178a0((uint32_t)rbp);
            v3->f0x648_32 = (v3->f0x648_32 & 0xfffffffc) | (uint32_t)v20;
            goto L_b20;
        }
    }
L_b61:
    v3->f0x5a8_8 = v3->f0x5a8_8 | 4;
    v3->f0x648_8 = v3->f0x648_8 & 0xfc;
L_b20:
    v21 = (struct s_141a1be50_36 *)sub_144eda700(a2->f0x9c_32);
    local_5ac = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    if (v21 == NULL) {
        local_5a8 = 0;
        v22 = NULL;
    } else {
        v23 = v21->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v21, (uint32_t)v23) != 0) {
            local_5ac = 0;
            v24 = (void *)v21 + (int64_t)v23 * 1744;
            v22 = *(ptr_u *)(v24 + 0xfed8);
            local_5a8 = (uint64_t)v24 + 0xfac0;
            rbp = (uint32_t)v23;
        } else {
            rbp = (uint32_t)v23;
            local_5a8 = 0;
            v22 = NULL;
        }
    }
    v25 = v10 + 156;
    v26 = (void *)sub_144fa1030(*(uint32_u *)v25);
    if (v26 != NULL) {
        v27 = (struct s_141a1be50_38 *)sub_145247300(v2);
        if (*(uint64_u *)&g_14abbef18 != (uint64_t)v27) {
            if ((uint8_t)sub_1430c32d0(v27, 2, v27->f0x88_32) != 0) goto L_b36;
        } else {
            v28 = (void *)v27->f0x18_64;
            if (v28 == NULL || (*(uint8_t *)v28 & 4) != 0) goto L_b36;
        }
        v29 = sub_1413c4a20(a1->f0xd0_32);
        if (v22 != NULL) {
            rbp = (rbp & 0xffffffffffffff00) | ((v22->f0xb4_8 & 0x10) >> 4);
        } else {
            rbp = ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | ((uint8_t)v29 ^ 1);
        }
        if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) == 0 && (uint8_t)rbp != 0) {
            if (0.65f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) {
                v30 = *(ptr_u *)v10;
                local_5a0 = (uint64_t)v22;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v30, 81))(v10, 0.65f, 0, 1)   == 0) {
                    v22 = (struct s_141a1be50_37 *)local_5a0;
                } else {
                    sub_14006e840(VCALL(v10, 21)(v10), local_2d8, 0x216b0232);
                    if (*(uint8_t *)local_2d8 == 0) {
                        v22 = (struct s_141a1be50_37 *)local_5a0;
                    } else if (*(uint32_u *)&local_2d8[4] == -1) {
                        v22 = (struct s_141a1be50_37 *)local_5a0;
                    } else {
                        sub_140a18990(local_2d8);
                        sub_140a189b0(local_478);
                        sub_1412e9b20(local_2d8, 0.0f, 0.0f);
                        sub_1412e9b30(local_2d8, -0.5235988f, 0.5235988f);
                        *(uint64_u *)&local_2d8[144] = 0x3ecccccd3e800000;
                        sub_145225c60(v26, &local_4a8, 8);
                        v31 = *(uint128_t *)((void *)a2 + 64);
                        v32 = *(uint128_t *)v11;
                        v33 = *(uint128_t *)((void *)a2 + 80);
                        v34 = *(uint128_t *)((void *)a2 + 96);
                        v35 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
                        v36 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
                        v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                        v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v40 = v_shuffle32x4(v31, v31, 1, 2, 0, 3);
                        v41 = v_shuffle32x4(v31, v31, 2, 0, 1, 3);
                        v42 = v_fmuladd32x4(v_fneg32x4(v36), v41, v_fmul32x4(v35, v40));
                        v43 = v_fmuladd32x4(v_fneg32x4(v40), v38, v_fmul32x4(v37, v41));
                        v44 = v_fmuladd32x4(v_fneg32x4(v37), v35, v_fmul32x4(v38, v36));
                        v45 = v_shuffle32x4(v_fmul32x4(v42, v34), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = rcpps(v47);
                        v49 = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
                        v50 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v32), local_4a8), v_fmuladd32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)));
                        v51 = v_shuffle32x4(v44, v42, 0, 4, 1, 5);
                        v52 = (uint32_t)v50;
                        local_4a8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v44, v42, 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v51, v49, 2, 6, 3, 7), v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v51, v49, 0, 4, 1, 5))));
                        ((uint128_t (*)(FD_ANYARGS))sub_14027f110)(local_478, &local_4a8, 8);
                        *(uint8_t *)&local_478[32] = *(uint8_t *)&local_478[32] | 2;
                        v22 = (struct s_141a1be50_37 *)local_5a0;
                        ((uint64_t (*)(FD_ANYARGS))sub_1451d3090)(v3, local_2d8, 8);
                        sub_1451d3090(v3, local_478);
                        rbp = (uint64_t)&local_4a8;
                    }
                }
            }
        }
    }
L_b36:
    v53 = (struct s_141a1be50_39 *)sub_145247300(v2);
    if (*(uint64_u *)&g_14abbef18 != (uint64_t)v53) {
        if ((uint8_t)sub_1430c32d0(v53, 3, v53->f0x88_32) != 0) {
            return;
        }
    } else {
        v54 = (void *)v53->f0x18_64;
        if (v54 == NULL || (*(uint8_t *)v54 & 8) != 0) {
            return;
        }
    }
    if (v22 != NULL) {
        v55 = ((uint8_t)v22->f0xb4_32 & 1) == 0;
        v56 = v55;
        if ((uint8_t)sub_14527f5c0(v10, 0, 0, 0) != 0) goto L_b68;
        if (!v55) {
            return;
        }
    } else if ((uint8_t)sub_14527f5c0(v10, 0, 0, 0) != 0) {
        v56 = 1;
        goto L_b68;
    }
    sub_1452a2690(local_558);
    sub_1452a2590(local_478);
    *(uint32_u *)&local_478[144] = 0x70f9c66a;
    v57 = (struct s_141a1be50_40 *)sub_1413c4a40(a1);
    if (v57 != NULL) {
        if (((uint8_t)local_5ac | ((v57->f0xa9b_8 & 2) >> 1)) != 0) {
            sub_145224ba0(local_478, v10, 0);
        } else {
            v58 = (struct s_141a1be50_41 *)local_5a8;
            if (*(uint8_t *)((void *)v58 + (uint64_t)v58->f0x180_32 * 320 + 400) != 0 || (*(uint8_t *)(local_5a8 + 58) & 0x10) != 0) {
                local_4e8 = *(uint128_t *)v11;
                sub_144dc3790(&local_4e8, local_2d8);
                local_4b8 = v_fadd32x4(*(uint128_t *)local_2d8, *(uint128_u *)((void *)v57 + 1472));
                sub_145338810(local_478, &local_4b8);
            } else {
                sub_145224ba0(local_478, v10, 0);
            }
        }
    } else {
        sub_145224ba0(local_478, v10, 0);
    }
    *(uint16_u *)&local_558[86] = 3;
    sub_1451621d0(local_558, 1);
    sub_1451621c0(local_558, 1);
    *(uint16_u *)&local_558[102] = 259;
    if ((a1->f0x130_8 & 8) != 0) {
        *(uint16_u *)&local_558[96] = 1284;
        goto L_141a1c3be;
    L_b68:
        sub_1452a2690(local_558);
        sub_1452a2590(local_478);
        *(uint32_u *)&local_478[144] = 0x70f9c66a;
        ((int32_t (*)(FD_ANYARGS))sub_145224ba0)(local_478, v10, 0, 0);
        *(uint16_u *)&local_558[86] = 3;
        *(uint32_u *)&local_558[76] = 64;
        if (v56 == 0) {
            *(uint32_u *)&local_558[102] = 0;
        }
        *(uint8_t *)&local_558[96] = 5;
        if ((a1->f0x130_8 & 8) != 0) {
            *(uint8_t *)&local_558[97] = 5;
        }
    }
L_141a1c3be:
    *(uint16_u *)&local_558[84] = 0xffff;
    sub_14177a140(local_478, local_558);
    sub_1452a2ef0(local_598);
    *(uint32_u *)&local_598[8] = 300;
    v59 = *(uint32_u *)v25;
    if ((uint8_t)sub_144e71090(v59) == 0) {
        if ((uint8_t)sub_144e71070(v59) == 0) goto L_141a1c415;
    }
    *(uint32_u *)&local_598[20] = 0x3fdf66f3;
    *(uint32_u *)&local_598[36] = 0x42610000;
L_141a1c415:
    sub_140ba5e90(local_2d8, 0, 86, local_598, local_478, 1, 0);
    sub_1452a2530(a2, (void *)a1 + 2268, local_2d8, 1);
    sub_1452a2430(local_150);
    sub_1452a2430(local_2f0);
    return;
}

int8_t sub_141a1c6d0(uint32_t a1)
{
    void *v1;
    uint8_t local_9;

    v1 = (void *)sub_144d9fa40(a1);
    if (v1 != NULL) {
        sub_144f97b70(v1, &local_9);
        if (local_9 == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_141a1c700(struct s_141a1c700_0 *a1)
{
    uint32_t v1, v4;
    struct s_141a1c700_32 *v2;
    struct s_141a1c700_33 *v3;
    struct s_141a1c700_34 *v5;
    struct s_140e61b80_0 *v6;
    struct s_141a1c700_35 *v7;
    struct s_141a1c700_36 *v8;
    uint16_t v9;
    struct s_141a1c700_37 *v10, *v12;
    uint64_t v11, v14;
    int64_t v13;
    struct s_141a1c700_38 *v15;
    struct s_141a1c700_39 *v16;
    uint32_t local_2c;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141a1c700_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141a1c700_33 *)sub_144eda700(v1);
    if (v3 != NULL) {
        v4 = v3->f0x10888_32;
        if ((uint8_t)sub_141a1c860(v4) != 0) {
            return 0;
        }
        sub_14161e160(&local_2c, v1);
        v5 = (struct s_141a1c700_34 *)sub_1404502a0(local_2c);
        if (v5 != NULL) {
            v6 = (struct s_140e61b80_0 *)v5->f0x0_64;
            if (v6 != NULL) {
                v7 = (struct s_141a1c700_35 *)sub_140e61b80(v6, v3->f0x10c90_32);
                if (v7 != NULL && v7->f0x23_8 != 1) {
                    return 0;
                }
            }
            v8 = (struct s_141a1c700_36 *)v5->f0x8_64;
            if (v8 != NULL) {
                v9 = v8->f0x18_16;
                if (v9 != 0) {
                    v10 = (struct s_141a1c700_37 *)v8->f0x10_64;
                    v11 = v9;
                    v12 = v10;
                    v13 = v9;
                    do {
                        v11 = v11 >> 1;
                        v14 = v11 * 240;
                        if (*(uint32_u *)((void *)v12 + v14) < v4) {
                            v11 = ~v11 + v13;
                            v12 = (void *)v12 + 240 + v14;
                        }
                        v13 = v11;
                    } while (v13 > 0);
                    if ((uint64_t)v12 != (uint64_t)v10 + (uint64_t)v9 * 240 && v12->f0x0_32 == v4 && v12->f0x54_8 != 1) {
                        return 0;
                    }
                }
            }
        }
    }
    v15 = (struct s_141a1c700_38 *)sub_1405fe450(v2->f0x650_64);
    if (v15 != NULL) {
        if ((uint8_t)sub_143429a20(v15->f0x320_32, 16) == 0) {
            return 0;
        }
    }
    v16 = (struct s_141a1c700_39 *)sub_144dd7540(v1);
    if (v16 == NULL || (v16->f0x10_8 & 0x20) == 0 || v16->f0x898_64 == 0) {
        return 1;
    }
    return 0;
}
