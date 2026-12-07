#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401a7820.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_14139f5f0.h"
#include "americas/src/sub_story/game/scene/scene_14159c980.h"
#include "americas/src/sub_story/game/scene/scene_1417f8820.h"
#include "americas/src/sub_story/game/control/control_1417f8860.h"
#include "americas/src/sub_story/game/control/control_14199ec90.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141bc27e0.h"
#include "americas/src/sub_story/game/network/network_14207ccb0.h"
#include "americas/src/sub_story/game/task/ai_143b7e070.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145767c30.h"
#include "americas/src/sub_story/game/frontend/frontend_145801220.h"
#include "americas/src/sub_story/game/stats/stats_145da32d0.h"

void sub_14151d600(struct class_14652e0f0 *a1)
{
    struct s_14151d600_33 *v1;
    struct s_14151d600_34 *v2;
    struct s_14151e8f0_1 *v3;
    float v4, v5;

    sub_14151e300(a1);
    sub_14151e520(a1);
    sub_14151d730(a1);
    if ((uint8_t)sub_14151d710(a1->f0xd0_32) == 0) {
        return;
    }
    v1 = (struct s_14151d600_33 *)a1->f0x3e0_64;
    if (__builtin_expect(!!(a1->f0x754_f32 > 0.0f), 0)) {
        if (v1 == NULL) {
            return;
        }
    } else {
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_14151d600_34 *)sub_144ed0b20(v1->f0xc_32);
        if (v2 == NULL || (v2->f0x215_8 & 2) == 0 || (int32_t)v2->f0x208_32 > 2) {
            return;
        }
    }
    v3 = (struct s_14151e8f0_1 *)sub_14534beb0(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_14151d720(a1, v3) != 0) {
        v4 = a1->f0x754_f32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = v4 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0x754_32 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x43960000, as_u32(f32_min_x86(300.0f, v5)), 0, 32);
    }
    return;
}

int8_t sub_14151d710(uint32_t a1)
{
    return (uint32_t)(((int32_t)(a1 << 7) >> 25) - 2) < 3;
}

int8_t sub_14151d720(struct class_14652e0f0 *a1, struct s_14151e8f0_1 *a2)
{
    return sub_14151e8f0(a1, a2, -0.707f, 0);
}

int32_t sub_14151d730(struct class_14652e0f0 *a1)
{
    uint128_t v1, v6;
    uint64_t v2, v5, v7, v11;
    void *v3, *v8;
    uint8_t v4, v10, v13;
    uint32_t v9, v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_14151db40(a1, &local_98);
    local_48 = local_98;
    sub_14151d900(a1, &local_48);
    if (__builtin_expect(!!((a1->f0x83d_8 & 0x20) != 0), 0)) {
        sub_143b7fcd0(a1, &local_98);
    }
    v1 = local_98;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        v2 = sub_145118560((void *)a1 + 1136);
        v3 = (void *)a1 + 864;
        if (__builtin_expect(!!(a1->f0x380_32 != 0), 0)) {
            v2 = sub_140255b70();
        }
        a1->f0x380_32 = 0;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        v4 = (a1->f0x384_8 & 0xf0) | 0xc;
        a1->f0x384_8 = v4;
        v5 = (v2 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint128_t *)((void *)a1 + 1360);
        local_68 = v1;
        local_58 = v6;
        v7 = sub_14151d8c0(&local_58, &local_68);
        v8 = (void *)a1 + 1136;
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            if ((uint8_t)sub_145311e80(v8) != 0) {
                sub_144fa06a0(v8, &local_78);
                v9 = movemask32x4(v_fcmp_oeq32x4(v6, local_78));
                v10 = ~(uint8_t)v9;
                if ((v10 & 7) == 0) {
                    return ((uint64_t)v9 & 0xffffffffffffff00) | v10;
                }
            }
            local_88 = v6;
            v11 = (uint64_t)&local_88;
        } else {
            if ((uint8_t)sub_145311e80(v8) != 0) {
                sub_144fa06a0(v8, &local_78);
                v12 = movemask32x4(v_fcmp_oeq32x4(v1, local_78));
                v13 = ~(uint8_t)v12;
                if ((v13 & 7) == 0) {
                    return ((uint64_t)v12 & 0xffffffffffffff00) | v13;
                }
            }
            local_88 = v1;
            v11 = (uint64_t)&local_88;
        }
        v5 = sub_145338810(v8, v11);
    }
    return v5;
}

int8_t sub_14151d8c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_fsub32x4(v1, *(uint128_u *)a2);
        v3 = v_fmul32x4(v2, v2);
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 25.0f);
    }
    return 0;
}

void sub_14151d900(struct class_14652e0f0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a2;
    if ((uint8_t)sub_14151da20(a1, &local_38) != 0) {
        if ((uint8_t)sub_14159c980(a1) == 0) {
            if ((uint8_t)sub_1417f8820(a1) == 0) goto L_14151d98c;
        }
        v1 = sub_1417f8820(a1);
        a1->f0x384_8 = (a1->f0x384_8 & 0xfb) | ((uint8_t)v1 << 2);
        v2 = sub_14159c980(a1);
        a1->f0x384_8 = (a1->f0x384_8 & 0xf7) | ((uint8_t)v2 << 3);
    L_14151d98c:
        v3 = (void *)a1 + 864;
        local_48 = *(uint128_t *)a2;
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, local_58);
        sub_143b7ffa0(v3, local_58, &local_48);
    }
    if (a1->f0x380_32 != 0) {
        sub_143b80050((void *)a1 + 864);
        v4 = a1->f0x384_8;
        if (((((v4 & 2) == 0) | ~v4) & 1) == 0) {
            sub_1451b9ca0((void *)a1 + 1344, (void *)a1 + 880); return;
        }
    }
    return;
}

int8_t sub_14151da20(struct class_14652e0f0 *a1, void *a2)
{
    struct s_14151da20_32 *v1;
    struct s_14151da20_33 *v2;
    uint16_t v3;
    uint128_t v4, v5, v7, v8;
    uint64_t v6;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_145311e80((void *)a1 + 1136) == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return 0;
    }
    if (sub_14151de00(a1) != 0) {
        return 0;
    }
    v1 = (struct s_14151da20_32 *)a1->f0x10_64;
    v2 = (struct s_14151da20_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) {
            return 0;
        }
        if ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0) {
            return 0;
        }
    }
    if ((a1->f0x821_8 & 0x20) == 0) {
        if ((uint8_t)sub_14159c980(a1) == 0) {
            return 0;
        }
    }
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)((void *)v1 + 112);
    local_48 = v4;
    local_38 = v5;
    v6 = sub_1417f8860(&local_38, &local_48, 14.0f);
    if ((uint8_t)v6 != 0) {
        if (__builtin_expect(!!((a1->f0x384_8 & 1) == 0), 0)) {
            return a1->f0x380_32 == 0;
        }
        v7 = v_fsub32x4(*(uint128_t *)((void *)a1 + 864), v4);
        v8 = v_fmul32x4(v7, v7);
        return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 4.0f;
    }
    return 0;
}

void sub_14151db40(struct class_14652e0f0 *a1, void *a2)
{
    struct s_14151db40_32 *v1;
    struct s_14151db40_33 *v2;
    uint64_t v3, v19;
    void *v4;
    uint8_t v5;
    struct s_14151db40_35 *v6;
    struct s_14151db40_36 *v7;
    uint128_t v8, v9, v18, v21;
    uint32_t v10, v12, v17, v20;
    struct s_14151db40_38 *v11;
    struct s_14151db40_39 *v13;
    struct s_144fe0ba0_0 *v14;
    struct s_14151db40_41 *v15;
    struct s_14151db40_42 *v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint128_t *)a2 = 0;
    v1 = (struct s_14151db40_32 *)sub_14151de50(a1);
    if (__builtin_expect(!!(v1 == NULL || ((uint32_t)a1->f0x820_64 & 0x1000) == 0), 1)) {
        v2 = (struct s_14151db40_33 *)a1->f0x3c0_64;
        if (v2 != NULL) {
            v3 = sub_144ed0b20(v2->f0xc_32);
            if (v3 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_14151df60(a1) != 0), 0)) {
                    *(uint128_t *)a2 = *(uint128_t *)(v3 + 16);
                    goto L_b13;
                }
            }
        }
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 1328);
        v4 = (void *)sub_14151de00(a1);
        if (v4 == NULL) {
            v5 = 0;
        } else if ((uint8_t)sub_145311e80(VCALL(v4, 5)(v4)) == 0) {
            v5 = 0;
        } else {
            v5 = (*(uint8_t *)(VCALL(v4, 5)(v4)   + 16) & 0x7f) == 0;
        }
        if ((a1->f0x821_8 & 0x40) == 0) {
            v6 = (struct s_14151db40_35 *)a1->f0x3e0_64;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct s_14151db40_36 *)sub_144ed0b20(v6->f0xc_32);
            }
            if (v5 != 0) {
                if (((v7 == NULL) | ((uint8_t)sub_14151df10(a1) ^ 1)) == 0 && (v7->f0x214_8 & 0x40) != 0) {
                    v8 = *(uint128_t *)((void *)v7 + 16);
                    v9 = v_fcmp_oeq32x4(v8, 0);
                    if ((~(uint8_t)movemask32x4(v9) & 7) != 0) {
                        *(uint128_t *)a2 = v8;
                        v10 = *(uint32_u *)(VCALL(v4, 5)(v4, v9)   + 40);
                        v11 = (struct s_14151db40_38 *)sub_144dd0bd0(v10);
                        if (v11 != NULL && v11->f0x30_8 == 3) {
                            v12 = v11->f0x9c_32;
                            if ((uint8_t)sub_1453d8230(v12) == 0) {
                                if ((uint8_t)sub_144f988f0(v12) == 0) goto L_b13;
                            }
                            v13 = (struct s_14151db40_39 *)sub_144fa1050(v12);
                            if (v13 != NULL) {
                                local_48 = 0;
                                sub_140aaa700(v13->f0x8_64, 0x34c53e77, &local_48);
                                *(uint128_t *)a2 = local_48;
                            }
                        }
                    }
                }
            }
        }
    L_b13:
        local_58 = *(uint128_t *)a2;
        sub_14151e0d0(a1, a2, &local_58);
    } else {
        v14 = (struct s_144fe0ba0_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v14 != NULL) {
            if ((uint8_t)sub_144fe0ba0(v14, *(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                local_68 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_68, a2);
                return;
            }
        }
        v15 = (struct s_14151db40_41 *)a1->f0x440_64;
        if (v15 == NULL) {
            return;
        }
        v16 = (struct s_14151db40_42 *)sub_144ed0b20(v15->f0xc_32);
        if (v16 == NULL) {
            return;
        }
        v17 = v16->f0x50_32;
        if ((uint8_t)sub_144fd5390(v17) != 0) {
            v18 = *(uint128_t *)((void *)v16 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) != 0) {
                v19 = sub_144fd53c0();
                v20 = v16->f0xb4_32;
                if ((uint32_t)sub_144dc06d0(v20, (uint32_t)v19) > 0x240c83ff) {
                    *(uint128_t *)a2 = v18;
                    return;
                }
                if ((uint8_t)sub_144e3f250(v20, v17) != 0) {
                    *(uint128_t *)a2 = v18;
                    return;
                }
            }
        }
        v21 = *(uint128_t *)((void *)v16 + 160);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
            *(uint128_t *)a2 = v21;
        }
    }
    return;
}

uint64_t sub_14151de00(struct s_14151de00_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8a8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 17)(v1, a1->f0x10_64, a1->f0x9a8_32);
}

uint64_t sub_14151de30(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_14151de30_32 *v1;
    uint64_t v2;

    v1 = (struct s_14151de30_32 *)VCALL(a1, 15)(a1, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void *sub_14151de50(struct s_14151de50_0 *a1)
{
    struct s_14534beb0_0 *v1;

    if (__builtin_expect(!!((a1->f0x822_8 & 0x20) != 0), 1)) {
        return (void *)a1->f0x10_64;
    }
    v1 = (struct s_14534beb0_0 *)a1->f0x440_64;
    if (v1 != NULL) {
        return sub_1401eddf0(v1);
    }
    return NULL;
}

uint64_t sub_14151de80(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v6;
    void *v4, *v5;

    v1 = VCALL(a1, 14)(a1);
    if (v1 != 0) {
        sub_140004b40(&g_14abcdd38);
        v2 = a2 & 0x3fffff;
        if (__builtin_expect(!!(v2 > 31), 0)) {
            v3 = 0;
            sub_144d9dab0(&g_14abcdd38);
            return v3;
        }
        v4 = (void *)(v1 + (uint64_t)v2 * 56);
        v5 = v4 + 12;
        v6 = *(uint32_u *)v5;
        if (__builtin_expect(!!(v6 != -1), 1)) {
            if (v6 == 0) {
                v3 = 0;
                sub_144d9dab0(&g_14abcdd38);
                return v3;
            }
            if (v6 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v4 = 0;
                v3 = 0;
                sub_144d9dab0(&g_14abcdd38);
                return v3;
            }
        }
        v3 = *(uint32_u *)(v4 + 8) == a2 ? (uint64_t)v4 + 16 : 0;
        sub_144d9dab0(&g_14abcdd38);
        return v3;
    }
    return 0;
}

int8_t sub_14151df10(struct class_14652e0f0 *a1)
{
    struct s_14534beb0_0 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_14534beb0(v1);
        if (__builtin_expect(!!(v3 == 0 || v3 == a1->f0x10_64), 0)) {
            v2 = 0;
        } else {
            v4 = sub_14151e090(a1->f0x3c0_64, v1);
            v2 = (uint8_t)v4 ^ 1;
        }
    }
    return v2;
}

int8_t sub_14151df60(struct class_14652e0f0 *a1)
{
    struct s_14151df60_32 *v1;
    struct s_14151df60_33 *v2;
    uint32_t v3;
    struct s_14534beb0_0 *v4, *v9;
    uint64_t v5, v10;
    struct s_1401331f0_1 *v6;
    struct s_14151df60_34 *v7;
    struct s_14151df60_35 *v8;

    v1 = (struct s_14151df60_32 *)a1->f0x3c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14151df60_33 *)sub_1401eddf0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f988f0(v3) != 0) {
        return 0;
    }
    v4 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_14534beb0(v4);
    }
    v6 = (struct s_1401331f0_1 *)a1->f0x10_64;
    if (v5 != (uint64_t)v6) {
        if ((uint8_t)sub_14151e090(v1, v4) == 0) {
            return 0;
        }
    }
    v7 = (struct s_14151df60_34 *)sub_144ed0b20(v1->f0xc_32);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144fd5390(v7->f0x50_32) == 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v7 + 16))) & 7) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140263e20(v6, v2) == 0) {
        return 0;
    }
    v8 = (struct s_14151df60_35 *)sub_1452a8db0(v6, v2, 0);
    if (v8 != NULL && (int32_t)v8->f0xaca4_32 >= 3 && (v8->f0xaca8_8 & 1) == 0) {
        return 0;
    }
    v9 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
    if (v9 != NULL) {
        v10 = sub_14534beb0(v9);
        if (v10 != 0) {
            return 1;
        }
    }
    v10 = sub_144ef6160(v6);
    if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
        return 1;
    }
    v10 = sub_144ef60c0(v6);
    if ((uint8_t)v10 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14151e090(struct s_14534beb0_0 *a1, struct s_14534beb0_0 *a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_1401eddf0(a1);
    if (v1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = sub_14534beb0(a2);
    }
    return v1 == v2;
}

void sub_14151e0d0(struct class_14652e0f0 *a1, void *a2, void *a3)
{
    uint128_t v1, v9, v10, v11, v12, v19, v21, v22, v23, v24;
    uint32_t v2, v5;
    float v3, v13;
    uint64_t v4, v18;
    struct s_14151e0d0_32 *v6;
    void *v7, *v8, *v17, *v20;
    struct s_14151e0d0_34 *v14;
    struct s_14151e0d0_35 *v15;
    struct s_14151e0d0_36 *v16;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_14151e2a0(a1) == 0), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    v1 = *(uint128_t *)a3;
    v2 = a1->f0x8cc_32;
    if (v2 == 0) {
        v3 = 100000000.0f;
    } else {
        v4 = 0;
        v3 = 100000000.0f;
        v5 = v2;
        do {
            v6 = (struct s_14151e0d0_32 *)sub_144f1f810(*(uint32_u *)((void *)a1 + (v4 << 2) + 2256));
            if (v6 == NULL) goto continue_b13;
            v7 = (void *)v6->f0x18_64;
            if (v7 == NULL) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7, a3)   != 0) {
                *(uint128_t *)a2 = *(uint128_t *)a3;
                return;
            }
            local_88 = 0;
            v8 = (void *)v6->f0x18_64;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 13))(v8, a3, &local_88)   != 0), 1)) {
                v9 = local_88;
                v10 = v_fsub32x4(v9, *(uint128_u *)a3);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                if (!(v3 > v13)) {
                    v9 = v1;
                }
                v3 = f32_min_x86(v13, v3);
                v1 = v9;
            }
            v5 = a1->f0x8cc_32;
        continue_b13:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if ((int8_t)a1->f0x83d_8 >= 0) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v14 = (struct s_14151e0d0_34 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v14 == NULL) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v15 = (struct s_14151e0d0_35 *)v14->f0x1b80_64;
    if (v15 == NULL) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v16 = (struct s_14151e0d0_36 *)v15->f0x10_64;
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        v17 = (void *)v15->f0x8_64;
        if (v17 == NULL) {
            *(uint128_t *)a2 = v1;
            return;
        }
        local_88 = 0;
        local_78 = *(uint128_t *)a3;
        v18 = VCALL(v17, 27)(v17, &local_78, &local_88);
        v19 = 0;
    } else {
        local_88 = 0;
        v20 = (void *)v16->f0x18_64;
        v18 = VCALL(v20, 13)(v20, a3, &local_88);
        v19 = 0;
    }
    if ((uint8_t)v18 != 0) {
        v21 = local_88;
        v22 = v_fsub32x4(v21, *(uint128_u *)a3);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), v19, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if (!(v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
            v21 = v1;
        }
        v1 = v21;
    }
    *(uint128_t *)a2 = v1;
    return;
}

int32_t sub_14151e2a0(struct s_14151e2a0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14151e2a0_33 *v2;
    struct s_14151e2a0_34 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x8cc_32 != 0) {
        return v1;
    }
    if ((int8_t)a1->f0x83d_8 >= 0) {
        return 0;
    }
    v2 = (struct s_14151e2a0_33 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = (struct s_14151e2a0_34 *)v2->f0x1b80_64;
        if (v3 != NULL && (v3->f0x10_64 != 0 || v3->f0x8_64 != 0)) {
            return v1;
        }
    }
    return 0;
}

void sub_14151e300(struct class_14652e0f0 *a1)
{
    struct s_14151e300_32 *v1;
    uint32_t v2, v4, v11;
    void *v3;
    uint64_t v5, v6, v7, v8, v16;
    uint8_t v9;
    struct s_14501bf10_0 *v10;
    struct s_14151e300_33 *v12;
    struct s_14151e300_34 *v13;
    struct s_14151e300_36 *v14;
    struct s_14151e300_35 *v15;

    if (a1->f0x9c8_32 == 4) {
        return;
    }
    v1 = (struct s_14151e300_32 *)a1->f0x10_64;
    sub_14207ccb0(a1);
    v2 = a1->f0xd0_32 & 0x1fc0000;
    if (v2 == 0x240000) {
        return;
    }
    v3 = (void *)a1->f0x8a8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_1403e2250(v4) != 0) {
        return;
    }
    if ((uint8_t)sub_1450e1ac0(v4) != 0) {
        return;
    }
    if (v2 == 0x440000 && a1->f0x9a8_32 != 0) {
        if ((uint8_t)sub_143b7e070(a1->f0x880_32) != 0) {
            sub_14139f5f0(a1, v1, 0, 0, 0);
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, v1)   == 0), 0)) {
        return;
    }
    v5 = sub_14151de00(a1);
    VCALL(v3, 6)(v3, v1);
    v6 = VCALL(v3, 2)(v3, v1);
    sub_143b802f0(a1, (uint32_t)v6);
    v7 = a1->f0x820_64;
    v8 = v7 & 0x879601f18;
    v9 = !((a1->f0x838_32 >> 11) & 1) & (a1->f0x9a8_32 != 0);
    if (__builtin_expect(!!(v5 != 0 || v9 == 0), 0)) {
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v8 = v8 | 0x80;
        }
    } else {
        v10 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
        if (v10 == NULL) {
            v8 = v8 | 0x80;
        } else if ((uint8_t)sub_14501bf10(v10) == 0) {
            v8 = v8 | 0x80;
        }
    }
    if (v7 != v8) {
        a1->f0x820_64 = v8;
    }
    if (a1->f0x9c8_32 == 4) {
        return;
    }
    v11 = v1->f0x9c_32;
    v12 = (struct s_14151e300_33 *)sub_144ef6310(v11);
    if (v12 != NULL) {
        v13 = (struct s_14151e300_34 *)sub_144fce000(v12->f0x14_32);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            v14 = (struct s_14151e300_36 *)sub_144fcdfb0(v13->f0x88_32);
            if (v14 == NULL || v14->f0x2b58_32 != 1) goto L_b29;
            sub_141bc27e0(a1);
            goto L_b29;
        }
    }
    v15 = (struct s_14151e300_35 *)sub_144ef6110(v11);
    if (v15 != NULL) {
        if (sub_144f81f90(v15->f0x128_32) != 0) {
            sub_141bc27e0(a1);
        }
    }
L_b29:
    v16 = a1->f0x820_64;
    if ((v16 >> 18) & 1) {
        a1->f0x820_64 = v16 & 0xfffffffffffbffff;
    }
    if ((uint8_t)sub_145da32d0(a1) != 0) {
        sub_1451ba480(a1, 4);
    }
    a1->f0x9c8_32 = 0;
    sub_14199ec90(a1, 0); return;
}

void sub_14151e520(struct class_14652e0f0 *a1)
{
    struct s_14151e520_32 *v1;
    uint32_t v2, v6;
    struct s_14151e520_33 *v3;
    struct s_14151e520_34 *v4;
    struct s_14151e520_35 *v5;
    struct s_14151e520_36 *v7;
    void *v8;
    uint64_t v9, v10, v11, v12;
    uint8_t v13;
    uint8_t local_488;
    uint8_t local_47a;
    uint8_t local_479;
    uint8_t local_478[17];
    uint8_t local_438[148];
    uint8_t local_298[616];

    v1 = (struct s_14151e520_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14151e520_33 *)sub_144f99170(v2);
    if (__builtin_expect(!!(v3 != NULL && v3->f0x1864_32 == 145), 0)) {
        sub_14151e840(v2);
    }
    if (__builtin_expect(!!((a1->f0x83d_8 & 0x40) != 0), 0)) {
        v4 = (struct s_14151e520_34 *)a1->f0x3e0_64;
        if (v4 != NULL) {
            v5 = (struct s_14151e520_35 *)sub_14534beb0(v4);
            if (v5 != NULL && v5->f0x30_8 == 3) {
                v6 = v5->f0x9c_32;
                if ((uint8_t)sub_1453d8230(v6) == 0) {
                    if ((uint8_t)sub_144f988f0(v6) == 0) goto L_b8;
                }
                v7 = (struct s_14151e520_36 *)sub_144ed0b20(v4->f0xc_32);
                if (v7 != NULL && (v7->f0x215_8 & 2) != 0 && (int32_t)v7->f0x208_32 <= 2) {
                    if ((uint8_t)sub_145311e80((void *)a1 + 1216) != 0) {
                        return;
                    }
                    v8 = (void *)a1 + 1200;
                    sub_145224aa0(local_478, v5);
                    a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
                    sub_14151e8a0(v8, local_478);
                    sub_1452a2590(local_438);
                    *(uint32_u *)&local_438[144] = 0xe4df46d5;
                    sub_140fc3930(local_438, local_478);
                    local_488 = 1;
                    v9 = (uint64_t)local_438;
                    v10 = (uint64_t)local_298;
                    v11 = 1;
                    v12 = (uint64_t)local_298;
                    goto L_b16;
                }
            }
        }
    L_b8:
        sub_14151e870(v1->f0x9c_32, 145);
        if ((int32_t)a1->f0x908_32 > -1) {
            a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
            sub_14541a710(v1->f0x9c_32, (void *)a1 + 2312, 0);
        }
        sub_145118560((void *)a1 + 1216); return;
    }
    sub_145071840(local_478);
    local_479 = 0;
    local_47a = 0;
    sub_14151eab0(a1, local_478, &local_479, &local_47a);
    if (local_479 != 1) {
        return;
    }
    if (local_47a == 1) {
        if ((uint8_t)sub_1451ab600(local_478, (void *)a1 + 1216, 1.1920929e-7f) == 0) {
            a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
            sub_14151e8a0((void *)a1 + 1200, local_478);
        }
        sub_14541a710(v1->f0x9c_32, (void *)a1 + 2312, 0);
        return;
    }
    if ((uint8_t)sub_145311e80(local_478) == 0) {
        return;
    }
    if ((uint8_t)sub_1451ab600(local_478, (void *)a1 + 1216, 1.1920929e-7f) != 0) {
        return;
    }
    a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
    sub_14151e8a0((void *)a1 + 1200, local_478);
    sub_1452a2590(local_438);
    *(uint32_u *)&local_438[144] = 0xe4df46d5;
    sub_140fc3930(local_438, local_478);
    v13 = *(uint8_t *)&local_478[16] & 0x7f;
    local_488 = 1;
    v9 = (uint64_t)local_438;
    v10 = (uint64_t)local_298;
    v11 = v13 == 0;
    v12 = (uint64_t)local_298;
L_b16:
    sub_14048acc0(v10, v11, 124, v9, local_488);
    sub_1452a2530(v1, (void *)a1 + 2312, v12, 1);
    sub_1452a2430(v12 + 392);
    sub_1452a2430(v9 + 392);
    return;
}

uint64_t sub_14151e840(uint32_t a1)
{
    struct s_14151e860_0 *v1;

    v1 = (struct s_14151e860_0 *)sub_144f99170(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14151e860)(v1);
}

void sub_14151e860(struct s_14151e860_0 *a1)
{
    a1->f0x1864_32 = 0xffffffff;
    return;
}

uint64_t sub_14151e870(uint32_t a1, uint32_t a2)
{
    struct s_1401a7820_0 *v1;

    v1 = (struct s_1401a7820_0 *)sub_144f99170(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1401a7820)(v1, a2);
}

void sub_14151e8a0(void *a1, struct s_140fc3930_1 *a2)
{
    void *v1;

    v1 = a1 + 16;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(v1) != 0), 0)) {
        if ((uint8_t)sub_1451ab600(v1, a2, 1.1920929e-7f) != 0) {
            return;
        }
    }
    sub_140fc3930(v1, a2); return;
}

int8_t sub_14151e8f0(struct s_14151e8f0_0 *a1, struct s_14151e8f0_1 *a2, uint128_t a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t v2;
    struct s_144e40a00_0 *v3;
    struct s_14151e8f0_1 *v4;
    struct s_14151e8f0_32 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x30_8;
    if (!(((uint32_t)28 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v1 != 3) {
        if (v1 != 2) goto L_14151e988;
        v4 = a2;
    } else {
        v5 = (struct s_14151e8f0_32 *)sub_144fa1860(v2);
        if (v5 == NULL || (v5->f0xfed_8 & 8) == 0) {
            return 0;
        }
        v4 = (struct s_14151e8f0_1 *)sub_144e58980(v2);
        if (v4 == NULL) goto L_14151e988;
    }
    if ((uint8_t)sub_1406e4300(v4) == 0) {
        return 0;
    }
L_14151e988:
    local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_a8, &local_78);
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_88);
    v6 = v_fsub32x4(local_88, local_78);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(rsqrtps(v9), v6);
    sub_144e40a00(v3, &local_98);
    v11 = local_98;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = (uint32_t)a3;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v_fmul32x4(v11, rsqrtps(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((uint8_t)a4 != 0) {
        if ((v_fcmp_uge32x4(v18, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    } else if ((v_fcmp_uge32x4(v15, v18) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}

void sub_14151eab0(struct class_14652e0f0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v20, *v42, *v45;
    struct s_14151eab0_33 *v2, *v39;
    struct s_145224ba0_1 *v3;
    struct s_14534beb0_0 *v4;
    uint32_t v5, v11, v12, v17, v18, v27, v28, v30, v31, v33, v36, v37;
    uint64_t v6, v8, v13, v14, v15, v19, v21, v25, v34, v38, v44;
    uint8_t v7, v10, v22, v23, v24, v32, v41;
    struct s_14151eab0_34 *v9;
    struct s_14151eab0_35 *v16;
    struct s_14151eab0_36 *v26;
    bool v29;
    struct s_14151eab0_37 *v35;
    struct s_14151eab0_38 *v40;
    struct s_140fc3930_0 *v43;
    uint8_t local_108[8];
    uint8_t local_f9[33];
    uint8_t local_d8[44];
    uint128_t local_98;
    uint8_t local_88[72];

    *(uint64_u *)&local_f9[25] = a4;
    *(uint64_u *)&local_f9[1] = a2;
    sub_145071840(local_d8);
    v1 = (void *)sub_14151de00(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_145311e80(VCALL(v1, 5)(v1)) != 0), 0)) {
            if ((*(uint8_t *)(VCALL(v1, 5)(v1)   + 16) & 0x7f) != 0) {
                sub_140fc3930(local_d8, VCALL(v1, 5)(v1));
                goto L_14151eb3b;
            }
        }
    }
    v2 = (struct s_14151eab0_33 *)a1->f0x3e0_64;
    if (v2 != NULL) {
        v3 = (struct s_145224ba0_1 *)sub_14534beb0(v2);
        if (v3 != NULL) {
            sub_145224ba0(local_d8, v3, 0);
        }
    }
L_14151eb3b:
    v4 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (v4 == NULL) {
        *(uint64_u *)&local_f9[9] = 0;
    } else {
        *(uint64_u *)&local_f9[9] = sub_14534beb0(v4);
    }
    v5 = a1->f0x4e8_32;
    *(uint64_u *)&local_f9[17] = a3;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
        *(uint8_t *)&local_108[1] = 0;
        v7 = 0;
    } else {
        v8 = ((uint64_t)((v5 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = *(uint32_u *)(v9->f0x28_64 + (v6 << 2));
            if (((v11 >> 17) & 0x3ff) != v5 >> 22) {
                v10 = 0;
            } else {
                v12 = v9->f0x30_32;
                if ((v11 & v12) != v12) {
                    v10 = 0;
                } else {
                    v13 = v9->f0x0_64;
                    if (v13 == 0) {
                        v10 = 0;
                    } else {
                        v14 = v13 + v9->f0x8_32 * (uint32_t)v6;
                        v15 = sub_14151de50(a1);
                        v10 = v14 == v15;
                    }
                }
            }
        }
        *(uint8_t *)&local_108[1] = v10;
        v16 = *(ptr_u *)v8;
        if (__builtin_expect(!!(v16 == NULL), 0)) {
            v7 = 0;
        } else {
            v17 = *(uint32_u *)(v16->f0x28_64 + (v6 << 2));
            if (((v17 >> 17) & 0x3ff) != v5 >> 22) {
                v7 = 0;
            } else {
                v18 = v16->f0x30_32;
                if ((v17 & v18) != v18) {
                    v7 = 0;
                } else {
                    v19 = v16->f0x0_64;
                    if (v19 == 0) {
                        v7 = 0;
                    } else {
                        v7 = v19 + v16->f0x8_32 * (uint32_t)v6 == *(uint64_u *)&local_f9[9];
                    }
                }
            }
        }
    }
    v20 = (void *)a1 + 1216;
    *(uint8_t *)&local_108[2] = v7;
    v21 = sub_145311e80(v20);
    v22 = v21;
    if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
        *(uint8_t *)&local_108[3] = 0;
        v23 = 0;
    } else {
        v24 = (uint32_t)v6 == 0x1ffff;
        v25 = sub_1451ab600(v20, local_d8, 1.1920929e-7f);
        v23 = v25;
        *(uint8_t *)&local_108[3] = v25;
        if ((((uint8_t)v21 ^ 1) | v24) == 0) {
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v26 == NULL) {
                v22 = 1;
            } else {
                v27 = v26->f0x30_32;
                v28 = *(uint32_u *)(v26->f0x28_64 + (v6 << 2));
                v22 = (v26->f0x0_64 == 0) | ((((v5 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) != 0);
            }
        }
    }
    *(uint8_t *)local_108 = v22;
    v29 = (a1->f0xd0_32 & 0x1fc0000) == 0x240000;
    *(uint8_t *)&local_108[7] = v29;
    v30 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)v29;
    v31 = a1->f0x9c8_32;
    *(uint8_t *)&local_108[5] = v31 == 0;
    if ((uint8_t)sub_145311e80(local_d8) == 0) {
        v32 = 0;
    } else {
        v33 = *(uint32_u *)&local_d8[40];
        v34 = (uint64_t)v33 & 0x1ffff;
        if (v34 == 0x1ffff) {
            v32 = 0;
        } else {
            v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
            if (v35 == NULL) {
                v32 = 0;
            } else {
                v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                v37 = v35->f0x30_32;
                v38 = (((v33 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v37) ^ v37)) != 0 ? 0 : v35->f0x8_32 * (uint32_t)v34 + v35->f0x0_64;
                if (__builtin_expect(!!(v38 == 0 || v38 == a1->f0x10_64), 1)) {
                    v32 = 0;
                } else {
                    v39 = (struct s_14151eab0_33 *)a1->f0x3e0_64;
                    if (v39 == NULL) {
                        v32 = v30;
                    } else {
                        v40 = (struct s_14151eab0_38 *)sub_144ed0b20(v39->f0xc_32);
                        if (v40 == NULL) {
                            v32 = v30;
                        } else {
                            v32 = (v40->f0x215_8 & 2) == 0 ? (uint32_t)v29 : ((int32_t)v40->f0x208_32 > 2 ? (uint32_t)v29 : 1);
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)&local_108[6] = v32;
    v41 = (uint8_t)sub_14151efd0(a1, local_f9);
    *(uint8_t *)&local_108[4] = v41;
    if ((uint8_t)sub_14151ef30(a1, local_108) == 0) {
        return;
    }
    if (__builtin_expect(!!(v41 != 0 && v7 == 0), 0)) {
        sub_145224ba0(*(uint64_u *)&local_f9[1], *(uint64_u *)&local_f9[9], 0);
        v42 = *(ptr_u *)&local_f9[17];
    } else {
        v42 = *(ptr_u *)&local_f9[17];
        if (v32 != 0 && v23 == 0) {
            v43 = *(ptr_u *)&local_f9[1];
            v44 = (uint64_t)local_d8;
        } else {
            if ((((v31 != 0) | v22) & 1) != 0) {
                *(uint8_t *)v42 = 1;
                return;
            }
            *(uint8_t *)*(uint64_u *)&local_f9[25] = 1;
            v45 = (void *)a1 + 1280;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v45)) & 7) == 0) {
                *(uint8_t *)v42 = 1;
                return;
            }
            local_98 = *(uint128_t *)v45;
            sub_14060d1c0(local_88, &local_98);
            v43 = *(ptr_u *)&local_f9[1];
            v44 = (uint64_t)local_88;
        }
        sub_140fc3930(v43, v44);
    }
    *(uint8_t *)v42 = 1;
    return;
}

int8_t sub_14151ef30(struct class_14652e0f0 *a1, void *a2)
{
    uint64_t rax;
    struct s_14151ef30_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = (struct s_14151ef30_32 *)a1->f0x10_64;
    if (*(uint8_t *)(a2 + 2) != 0) {
        if (*(uint8_t *)(a2 + 7) == 1) {
            if (*(uint8_t *)(a2 + 4) != 0) {
                return 0;
            }
            rax = (rax & 0xffffffffffffff00) | *(uint8_t *)(a2 + 3);
            if (((uint8_t)rax & 1) == 0 || *(uint8_t *)(a2 + 6) == 0) {
                return 1;
            }
            return 0;
        }
        v2 = 0;
    } else {
        v3 = *(uint8_t *)(a2 + 3);
        rax = (rax & 0xffffffffffffff00) | v3;
        if (v3 != 0 || *(uint8_t *)a2 != 0) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)(a2 + 1) ^ 1;
        }
        if (*(uint8_t *)(a2 + 7) != 0) {
            if (((uint8_t)rax & 1) == 0 || *(uint8_t *)(a2 + 6) == 0) {
                return 1;
            }
            return 0;
        }
    }
    v4 = a1->f0x9b4_32;
    if (v4 != 0 && v2 == 0) {
        rax = sub_144dc06c0(v4);
        if ((uint32_t)rax < 1500) {
            return 0;
        }
    }
    if (v1 != NULL) {
        rax = sub_14546cbb0(v1->f0x9c_32);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)a2 != 0 || a1->f0x9c8_32 == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_14151efd0(struct class_14652e0f0 *a1, void *a2)
{
    struct s_14151efd0_32 *v1;
    struct s_14151efd0_33 *v2;
    uint32_t v3, v4, v10, v13;
    struct s_14151efd0_35 *v5;
    struct s_14151efd0_36 *v6;
    struct s_14151efd0_34 *v7;
    uint128_t v8;
    uint64_t v9;
    struct s_14151e8f0_1 *v11;
    bool v12;
    struct s_144ef62d0_0 *v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14151efd0_32 *)a1->f0x3c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14151efd0_33 *)sub_144ed0b20(v1->f0xc_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ef3ee0(v2) == 0) {
        return 0;
    }
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 == 9) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((a1->f0x83d_8 & 4) >> 2);
    }
    if (__builtin_expect(!!(v3 != 6), 1)) {
        if (__builtin_expect(!!(v3 == 12), 0)) {
            *(uint8_t *)a2 = 1;
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        v4 = a1->f0x820_64;
        if ((v4 & 0x240) != 0) {
            *(uint8_t *)a2 = 1;
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        if ((v2->f0x215_8 & 2) == 0) {
            return 0;
        }
        if ((int32_t)v2->f0x208_32 >= 3) {
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t)v4 & 0x20) != 0 || a1->f0x9c8_32 != 0), 0)) {
            v5 = (struct s_14151efd0_35 *)a1->f0x3e0_64;
            if (v5 == NULL) {
                return 1;
            }
            if (sub_14534beb0(v5) == 0) {
                return 1;
            }
            v6 = (struct s_14151efd0_36 *)sub_144ed0b20(v5->f0xc_32);
            if (v6 == NULL || (v6->f0x215_8 & 2) == 0) {
                return 1;
            }
            if (__builtin_expect(!!((int32_t)v6->f0x208_32 >= 3), 0)) {
                return 1;
            }
        }
        v7 = (struct s_14151efd0_34 *)a1->f0x10_64;
        sub_140422040(v2, &local_38);
        v8 = *(uint128_t *)((void *)v7 + 112);
        local_58 = local_38;
        local_48 = v8;
        v9 = sub_1417f8860(&local_48, &local_58, 25.0f);
        v10 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v9 != 0) {
            return v10;
        }
        v11 = (struct s_14151e8f0_1 *)sub_144ef3e20(v2);
        v12 = v11 == NULL;
        if (v12 || ((uint32_t)a1->f0x820_64 & 0x10000) == 0) {
            if (v12) {
                return 0;
            }
        } else {
            v13 = v7->f0x9c_32;
            if ((uint8_t)sub_145767c30(v13) == 0) {
                v14 = (struct s_144ef62d0_0 *)sub_144e59150(v13);
                if ((uint8_t)sub_144ef62d0(v14, 0) == 0) goto L_14151f186;
            }
            if ((uint8_t)sub_1419dc0b0(v11) != 0) {
                return v10;
            }
        }
    L_14151f186:
        if ((uint8_t)sub_145801220(a1, v11, __noarg, __noarg) != 0) {
            return v10;
        }
        return 0;
    }
    if ((v2->f0x214_8 & 0x40) == 0) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | ((a1->f0x83d_8 & 4) >> 2);
    }
    *(uint8_t *)a2 = 1;
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}
