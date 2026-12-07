#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/control/control_14075f820.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/stats/stats_140d9b150.h"
#include "americas/src/sub_story/game/system/system_140ef85b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6440.h"
#include "americas/src/sub_story/game/system/system_14211d980.h"
#include "americas/src/sub_story/game/physics/physics_14211dab0.h"
#include "americas/src/sub_story/game/scene/scene_142450480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452179d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d29c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a4b0.h"

int8_t sub_1407c0250(void)
{
    sub_1407c0260();
    return 1;
}

void sub_1407c0260(void)
{
    sub_1407c0270(); return;
}

void sub_1407c0270(void)
{
    sub_1453d29c0();
    sub_1407c0290(); return;
}

void sub_1407c0290(void)
{
    struct s_1407c0290_32 *v1;
    uint32_t v2, v5, v10, v12, v20, v27, v33, v35, v37, v41, v53, v56, v57, v60, v61, v62;
    struct s_144dd3550_0 *v3;
    struct s_1407c0290_33 *v4;
    uint128_t v6, v7, v9, v15, v22, v23, v24, v25, v64;
    struct s_1407c0290_34 *v8;
    struct s_1407c0290_35 *v11;
    struct s_1407c0290_36 *v13;
    struct s_1407c0290_37 *v14;
    struct s_1407c0290_38 *v16;
    struct s_1407c0290_39 *v17;
    uint16_t v18;
    struct s_144849000_0 *v19;
    void *v21, *v49, *v54;
    struct s_1407c0290_40 *v26;
    int32_t v28, v32;
    struct s_1407c0290_41 *v29;
    uint64_t v30, v36, v40, v45, v48, v51, v52, v55;
    uint8_t v31, v34, v38, v39, v42, v58, v63;
    struct s_1407c0290_42 *v43, *v44, *v46;
    struct s_145006910_0 *v47;
    struct s_144dd33e0_1 *v50;
    bool v59;
    uint8_t local_3c4[12];
    uint8_t local_3b8[16];
    uint8_t local_3a8[32];
    uint8_t local_388[16];
    uint8_t local_378[24];
    uint8_t local_360[8];
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint8_t local_348[16];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[16];
    uint32_t local_288;
    uint8_t local_284[532];

    v1 = *(ptr_u *)&g_149e52288;
    *(uint8_t *)&g_14aab85ab = 0;
    if (v1 != NULL) {
        v2 = v1->f0x2c_32;
        v3 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v2, local_2d8);
        v4 = (struct s_1407c0290_33 *)sub_144dd3550(v3, *(uint32_u *)local_2d8, 51);
        if (v4 != NULL) {
            v4->f0x14_64 = 0;
        }
    }
    v5 = *(uint32_u *)&g_149f13f40;
    sub_144ec37c0(local_378);
    ((void (*)(FD_ANYARGS))sub_14211d980)(  &v6);
    sub_145213d30(0x561d1c15, insert128(v6, as_u32((float)(int32_t)*(int8_t *)&g_14aab857c), 0, 32), 0);
    if (*(uint8_t *)&g_149e56d90 == 1) {
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149edd940, *(uint16_u *)&g_149edd942) == 0) {
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149edd944, *(uint16_u *)&g_149edd946) == 0) goto L_1407c03cb;
            v7 = sub_14510df80();
            v8 = (struct s_1407c0290_34 *)sub_144f57870(*(uint32_u *)&g_149edd944);
        } else {
            v9 = sub_14510df80();
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149edd944, *(uint16_u *)&g_149edd946) == 0) {
                v7 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v9)), 0, 32);
                v8 = (struct s_1407c0290_34 *)sub_144f57870(*(uint32_u *)&g_149edd940);
                v10 = *(uint32_u *)&g_149edd968;
                goto L_b20;
            }
            v8 = (struct s_1407c0290_34 *)sub_144f57870(*(uint32_u *)&g_149edd944);
            v7 = 0x3f800000;
        }
        v10 = *(uint32_u *)&g_149edd96c;
    L_b20:
        *(uint32_u *)local_3c4 = v10;
        goto L_b21;
    }
L_1407c03cb:
    v8 = *(ptr_u *)&g_149f148d8;
    *(uint32_u *)local_3c4 = *(uint32_u *)&g_149e5813c;
    if ((uint8_t)sub_140bb5430() != 0) {
        local_2e8 = *(uint128_t *)local_378;
        v11 = (struct s_1407c0290_35 *)sub_140221a40(&local_2e8, local_3c4, 1);
        if (v11 != NULL) {
            v8 = (struct s_1407c0290_34 *)v11->f0x188_64;
        }
    }
    if (v8 != NULL) {
        sub_144848b80();
        v7 = 0xbf800000;
        goto L_b25;
    }
    if (*(uint8_t *)&g_14aab857c == 1) {
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aab8574, *(uint16_u *)&g_14aab8576) != 0) {
            v12 = *(uint32_u *)&g_14aab8574;
            v8 = (struct s_1407c0290_34 *)sub_144f57870(v12);
            sub_144d9d8a0((uint16_t)(v12 >> 16), local_3c4);
            v7 = 0xbf800000;
            goto L_b21;
        }
    }
    sub_144848b80();
    v7 = 0xbf800000;
    goto L_b22;
L_b21:
    sub_144848b80();
    if (v8 == NULL) {
    L_b22:
        local_2f8 = *(uint128_t *)local_378;
        v13 = (struct s_1407c0290_36 *)sub_140221a40(&local_2f8, local_3c4, 1);
        if (v13 != NULL) {
            v8 = (struct s_1407c0290_34 *)v13->f0x188_64;
            goto L_b26;
        }
        v8 = NULL;
    }
L_b25:
    v13 = NULL;
L_b26:
    if (*(uint8_t *)&g_14aab857c == 0) {
        v14 = (struct s_1407c0290_37 *)sub_14211dab0();
        if (v14 != NULL && v14->f0x94_32 != 0) {
            v15 = *(uint128_t *)local_378;
            local_328 = v15;
            sub_145115600((void *)v14 + 48, local_2d8, &local_328);
            if (0.25f > *(float_u *)local_2d8) {
                local_338 = v15;
                v16 = (struct s_1407c0290_38 *)sub_1451130d0(&local_338);
                if (v16 != NULL) {
                    v17 = (struct s_1407c0290_39 *)v16->f0x40_64;
                    local_308 = *(uint128_t *)local_378;
                    v18 = v17->f0x70_16;
                    v19 = (struct s_144849000_0 *)v17->f0x68_64;
                    v20 = (uint32_t)sub_144849000(v19, v18, &local_308);
                    if (((v20 < v18) & ((int32_t)v20 > -1)) == 1) {
                        v21 = (void *)v19 + ((uint64_t)v20 << 7);
                        v22 = v_fsub32x4(*(uint128_t *)v21, v15);
                        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                            *(uint128_t *)local_2d8 = 0;
                            *(uint128_t *)local_388 = 0;
                            *(uint32_u *)local_348 = 0xffffffff;
                            sub_1424505d0(v16->f0x48_64, v21, local_388, local_2d8, local_348);
                            if (*(uint32_u *)local_348 != -1) {
                                sub_145051b80(local_3a8, v8, *(uint32_u *)local_3c4);
                                v25 = *(uint128_t *)local_2d8;
                                *(uint32_u *)local_3b8 = 0xffffffff;
                                local_318 = v25;
                                v26 = (struct s_1407c0290_40 *)sub_140221a40(&local_318, local_3b8, 1);
                                if (v26 != NULL) {
                                    v27 = *(uint32_u *)local_3b8;
                                    sub_145051b80(local_360, v26->f0x188_64, v27);
                                    if (*(uint32_u *)local_360 == *(uint32_u *)local_3a8) goto L_b38;
                                    v8 = (struct s_1407c0290_34 *)v26->f0x188_64;
                                    *(uint32_u *)local_3c4 = v27;
                                    goto L_b38;
                                }
                            }
                        }
                    }
                }
            }
        L_b38:;
        }
    }
    if (v8 == NULL) {
        if (v13 == NULL) goto L_b51;
    } else {
        v13 = (struct s_1407c0290_36 *)v8->f0xc8_64;
        if (v13 == NULL) goto L_b51;
        v28 = *(uint32_u *)local_3c4;
        if ((uint32_t)(v28 - 1) <= 29 && (int32_t)v13->f0x114_32 > v28) {
            v29 = (struct s_1407c0290_41 *)v13->f0x20_64;
            *(uint64_u *)&local_3c4[4] = ((uint64_t)v29 & 0xffffffffffffff00) | (v29->f0xc1_8 & 1);
            v30 = 1;
            goto L_b46;
        }
    }
    *(uint64_u *)&local_3c4[4] = 0;
    v30 = 0;
L_b46:
    v31 = v13->f0x3fc_8 & 4;
    *(uint64_u *)&local_3b8[8] = v30;
    if (v31 != 0) {
        v32 = *(uint32_u *)local_3c4;
        if ((uint32_t)(v32 - 1) > 29 || (int32_t)v13->f0x114_32 <= v32 || (*(uint8_t *)(v13->f0x20_64 + 193) & 1) != 0) goto L_b52;
        v33 = v32;
        goto L_b54;
    L_b51:
        *(uint64_u *)&local_3b8[8] = 0;
        *(uint64_u *)&local_3c4[4] = 0;
        v13 = NULL;
    }
L_b52:
    if (*(uint8_t *)&g_14aab85a4 != 1) {
        sub_140ef85b0(0);
        sub_140d9b150();
        v34 = 0;
        v35 = 0;
        v36 = 0xffffffff;
        v37 = v5;
        v38 = 0;
        v39 = 0;
        v40 = 0xffffffff00000000;
        v41 = 0x3f800000;
        goto L_b77;
    }
    v33 = *(uint32_u *)local_3c4;
L_b54:
    *(uint32_u *)&local_3a8[12] = v5;
    *(uint8_t *)&g_14aab85ab = 1;
    *(uint64_u *)local_3a8 = 0;
    *(uint64_u *)local_3b8 = 0;
    sub_1402538c0(v13, v33, local_3a8, local_3b8);
    v42 = *(uint8_t *)&g_14aab85a4;
    v43 = *(ptr_u *)&g_14aab8530;
    *(uint64_u *)&local_3a8[24] = 0xffffffff00000000;
    if (v42 == 0) {
        v44 = *(ptr_u *)local_3b8;
    } else {
        *(ptr_u *)local_3b8 = v43;
        v44 = v43;
    }
    v45 = *(uint64_u *)local_3a8;
    *(ptr_u *)&local_378[16] = v13;
    v46 = (struct s_1407c0290_42 *)(*(uint8_t *)&g_14aab857c == 0 ? (uint64_t)v44 : (v43 == NULL ? (uint64_t)v44 : (uint64_t)v43));
    if ((v42 | (v45 != 0)) != 1 || v46 == NULL) {
        v34 = 0;
        v35 = 0;
        v36 = 0xffffffff;
        v39 = 0;
        v41 = 0x3f800000;
    } else {
        *(ptr_u *)&local_3a8[16] = v8;
        *(uint128_t *)local_388 = 0;
        v47 = (struct s_145006910_0 *)sub_144ddb100(1);
        if ((uint8_t)sub_145414e50(v47, v46->f0x34_64, local_388) == 0) {
            v48 = 0xffffffff;
        } else {
            v49 = *(ptr_u *)local_388;
            v50 = *(ptr_u *)&local_388[8];
            if ((uint8_t)sub_144dd33e0(v49, v50, 64, 1) == 0) {
                sub_145171d80(local_388, &local_354);
                v48 = local_354;
            } else {
                memset(&local_288, 0, 532);
                *(uint32_u *)&local_284[528] = 0xffffffff;
                v51 = sub_144dd33e0(v49, v50, 64, 1);
                v52 = *(uint64_u *)&local_3a8[16];
                *(uint64_u *)&local_284[516] = (uint8_t)v51 != 0 ? (uint64_t)v49 : 0;
                *(uint128_t *)local_348 = 0;
                sub_145051b80(&local_34c, v52, v33);
                sub_14035e7f0(local_34c, local_348);
                v53 = *(uint32_u *)&local_348[4];
                v54 = *(ptr_u *)&local_348[8];
                if (v53 != 0) {
                    v55 = 0;
                    do {
                        sub_1452179d0(*(uint32_u *)(v54 + (v55 << 2)), 1.0f, local_284);
                        v55 = v55 + 1;
                    } while (v53 != v55);
                }
                local_350 = 0;
                sub_144848b60(v46, &local_350);
                sub_1452179d0(0xc052dea7, local_350, local_284);
                v56 = *(uint32_u *)&local_284[512];
                sub_1452178c0(0, local_284);
                sub_145217a30(local_360, *(uint64_u *)&local_284[516], local_2d8, local_288, local_284, *(uint32_u *)&local_284[512]);
                *(uint32_u *)&local_284[512] = v56;
                v48 = *(uint64_u *)local_360;
                if (v54 != NULL) {
                    sub_144d9c130(v54);
                }
                v45 = *(uint64_u *)local_3a8;
                v33 = *(uint32_u *)local_3c4;
                *(uint64_u *)&local_3a8[24] = v48 & 0xffffffff00000000;
            }
        }
        v57 = v46->f0x10_32;
        v58 = (uint8_t)(v57 << 3) & 0x1f;
        v59 = (uint8_t)v57 > 3;
        v8 = *(ptr_u *)&local_3a8[16];
        v34 = v59 ? 0 : lshr32(256, v58);
        v35 = v46->f0x3c_8;
        v36 = (uint32_t)v48;
        v39 = v59 ? 0 : lshr32(0x1010000, v58);
        v41 = v46->f0x90_32;
    }
    *(ptr_u *)&g_14aab84f8 = v8;
    *(uint32_u *)&g_14aab8594 = v33;
    *(uint64_u *)&g_14aab8500 = v45;
    v60 = *(uint32_u *)&g_14aab8510;
    if (v8 == NULL) {
        sub_144e3af40(&g_14aab8510);
        v61 = *(uint32_u *)&g_14aab8510;
    } else {
        sub_145051b80(local_2d8, v8, v33);
        v62 = *(uint32_u *)local_2d8;
        *(uint32_u *)&g_14aab8510 = v62;
        v61 = v62;
    }
    v38 = *(uint64_u *)&local_3b8[8];
    if (v60 != v61) {
        *(uint32_u *)&g_14aa57354 = 0;
    }
    sub_140ef85b0(*(uint64_u *)&local_378[16]);
    sub_141bd6440(v46);
    v37 = *(uint32_u *)&local_3a8[12];
    v40 = *(uint64_u *)&local_3a8[24];
    *(uint64_u *)&g_14aab8508 = *(uint64_u *)local_3b8;
L_b77:
    v63 = *(uint64_u *)&local_3c4[4];
    if (v63 == 0 && *(uint8_t *)&g_14aab85a8 != 0) {
        sub_1448624b0(__noarg, __noarg);
    }
    *(uint8_t *)&g_14aab85a6 = v39;
    *(uint8_t *)&g_14aab85a8 = v63;
    *(uint8_t *)&g_14aab85aa = v38;
    *(uint8_t *)&g_14aab85a7 = v34;
    sub_14547a4b0(1024, v38);
    if (!(as_f32((uint32_t)v7) >= 0.0f) || (*(uint8_t *)&g_149e56d90 & 1) == 0) {
        if (*(uint8_t *)&g_14aab85a4 == 0) {
            if (*(uint8_t *)&g_14aab85aa == 0) {
                v7 = sub_144d9ff70(&g_149e52290, *(uint32_u *)&g_14aab8590);
            } else {
                v7 = 0x3f800000;
            }
        } else {
            v7 = *(uint32_u *)&g_14aab8580;
        }
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aab8538, v7, v37,   &v64);
    *(uint32_u *)&g_14aab8584 = v64;
    *(uint64_u *)&g_14aab8598 = v40 | v36;
    *(uint32_u *)&g_14aab85a0 = v35;
    *(uint32_u *)&g_14aab8588 = v41;
    *(uint8_t *)&g_14aab85a9 = *(uint8_t *)&g_14aab85a8;
    *(uint32_u *)&g_14aab858c = (uint32_t)sub_14025a4d0(*(uint64_u *)&g_14aab8508, &g_14aab8510);
    return;
}
