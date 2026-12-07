#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d4d620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b74c0.h"
#include "americas/src/sub_story/game/camera/camera_14389e0a0.h"
#include "americas/src/sub_story/game/task/ai_143af89c0.h"
#include "americas/src/sub_story/game/system/system_143d4dc40.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143d4d620(struct s_143d4d620_0 *a1)
{
    uint64_t rbp;
    void *v1, *v6, *v14, *v15, *v30;
    uint64_t v2, v4, v9, v12, v20, v21, v33, v35;
    uint32_t v3, v26;
    struct s_143d4d620_36 *v5;
    struct s_143d4d620_34 *v7, *v34;
    uint16_t v8, v10, v31;
    struct s_143d4d620_38 *v11;
    struct s_143d4d620_39 *v13;
    struct s_143d4d620_40 *v16;
    uint128_t v17, v19, v24, v27, v28, v29;
    float v18, v25;
    struct s_143d4d620_41 *v22;
    struct s_143d4d620_42 *v23;
    struct s_143d4d620_43 *v32;
    uint8_t local_d1d;
    uint8_t local_d1c[4];
    uint64_t local_d18;
    uint64_t local_d10;
    uint8_t local_d08[32];
    uint8_t local_ce8[32];
    uint64_t local_cc8;
    uint64_t local_cc0;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint8_t local_c90[24];
    uint8_t local_c78[24];
    uint8_t local_758[1680];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    if ((int8_t)a1->f0x224_8 < 0) {
        v4 = a1->f0x8_64;
        v5 = (struct s_143d4d620_36 *)sub_144e98af0(v4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = *(uint16_u *)(*(uint64_u *)v6 + 5026);
            if (v7->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v7);
            }
        } else {
            v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v8 = v7->f0x13a2_16;
        }
        if (v8 == 0) {
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v10 = *(uint16_u *)v9;
            *(uint16_u *)v9 = (uint32_t)v10 + 1;
            if (v10 == 0) {
                local_d18 = (uint64_t)&g_14aad4568;
                sub_1400716e0(&g_14aad4568);
                local_d10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            } else {
                local_d10 = v9;
                local_d18 = (uint64_t)&g_14aad4568;
            }
            *(uint32_u *)local_d1c = 0;
        } else {
            local_d18 = 0;
            local_d10 = 0;
            *(uint32_u *)local_d1c = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        sub_145411a60(local_c90, v5);
        v11 = *(ptr_u *)&local_c90[8];
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = *(ptr_u *)&local_c90[16];
            *(ptr_u *)&local_ce8[24] = a1;
            v14 = (void *)(v4 & 0xfffffffffffffff0);
            *(uint64_u *)&local_ce8[16] = v2;
            local_d1d = v3;
            v12 = 0;
            for (;;) {
                if ((v11->f0x154_8 & 1) == 0) {
                    v15 = NULL;
                } else {
                    v15 = (void *)v11->f0x48_64;
                }
                if (v15 == v14) {
                    sub_1453725b0(local_c78, v11);
                    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_c78, *(uint32_u *)&local_c78[20]) != 0) {
                        sub_1451f54f0(local_758, local_c78, 0);
                        *(ptr_u *)local_d08 = local_758;
                        *(uint64_u *)&local_d08[8] = 0;
                        sub_14033c5e0(local_d08);
                        v16 = *(ptr_u *)local_d08;
                        v17 = 0;
                        while (v16 != NULL) {
                            v18 = v16->f0x66c_f32;
                            if (v18 != 0.0f) {
                                sub_144e3ba40(v16->f0x650_64, &local_cc0);
                                v19 = VCALL(v5, 8)(v5, local_cc0, 1, 0);
                                v17 = (uint128_t)as_u32(v18 * as_f32((uint32_t)v19) / (1.0f + v16->f0x58c_f32) + as_f32((uint32_t)v17));
                            }
                            sub_14033c5e0(local_d08);
                            v16 = *(ptr_u *)local_d08;
                        }
                        sub_1451f5410(local_758);
                        sub_1415b74c0(*(uint64_u *)&local_ce8[24], v14, local_c78, v17);
                        sub_14389e0a0(v14, local_c78);
                        if ((uint8_t)sub_140203f50(v14) == 0) {
                            v20 = v2;
                            v3 = v3;
                        } else {
                            sub_1451f54f0(local_758, local_c78, 0);
                            *(ptr_u *)local_ce8 = local_758;
                            *(uint64_u *)&local_ce8[8] = 0;
                            v21 = (uint64_t)local_c78;
                            for (;;) {
                                sub_14033c5e0(local_ce8);
                                v22 = *(ptr_u *)local_ce8;
                                if (v22 == NULL) break;
                                v23 = *(ptr_u *)(v14 + 56);
                                sub_144e43930(v23, local_d08);
                                v24 = VCALL(v23, 8)(v23, *(uint64_u *)local_d08, 1, 0);
                                v21 = sub_14507deb0(v22->f0x664_32);
                                sub_144e43930(v21, local_d08);
                                v25 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v21, 8))(v21, *(uint64_u *)local_d08, 1, 0)) / as_f32((uint32_t)v24);
                                v26 = v22->f0x674_32;
                                local_cb8 = *(uint128_t *)((void *)v22 + 1424);
                                sub_140aa8120(&local_cb8, v26, &local_ca8);
                                v27 = v_fmul32x4(u128(0x3f800000, 0x0), local_ca8);
                                if (!(2.0f > v25)) continue;
                                v28 = v_shuffle32x4(v27, 0, 0, 1, 2, 7);
                                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                if (0.9f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
                                    local_cc8 = (uint64_t)v14;
                                    *(ptr_u *)local_d08 = &local_cc8;
                                    *(ptr_u *)&local_d08[8] = (void *)sub_143d4dc40;
                                    *(ptr_u *)&local_d08[16] = (void *)sub_1401167b0;
                                    *(ptr_u *)&local_d08[24] = (void *)sub_140004380;
                                    sub_1402e5b80(4, local_d08);
                                    break;
                                }
                            }
                            sub_1451f5410(local_758);
                            v2 = (uint64_t)local_ce8;
                            v20 = *(uint64_u *)&local_ce8[16];
                            v3 = (v21 & 0xffffffffffffff00) | local_d1d;
                        }
                        v12 = (v2 & 0xffffffffffffff00) | 1;
                        v2 = v20;
                    }
                }
                if (v13 == NULL) break;
                v13 = (struct s_143d4d620_39 *)v13->f0xa0_64;
                if (v13 == NULL) break;
                v11 = (struct s_143d4d620_38 *)v13->f0x80_64;
                if (v11 == NULL) break;
            }
        }
        sub_140735f40(local_c90);
        if (*(uint8_t *)local_d1c == 0) {
            v30 = (void *)local_d10;
            v31 = *(uint16_u *)v30;
            *(uint16_u *)v30 = v31 - 1;
            if (v31 == 1) {
                v32 = (struct s_143d4d620_43 *)local_d18;
                v33 = v32->f0x18_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v34->f0x1440_8 = 1;
                    v35 = sub_1400063f0();
                    v34->f0x1438_64 = v35;
                } else {
                    v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v35 != v33) {
                    sub_1402c59f0(v32);
                }
            }
        }
    } else {
        v12 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}
