#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141042c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/scene/scene_140b7da00.h"
#include "americas/src/sub_story/game/peds/peds_141043270.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/audio/audio_141ba6220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141042c10(void)
{
    struct s_144ef6ee0_0 *v1;
    struct s_141042c10_34 *v2;
    uint32_t v3, v4, v8;
    struct s_141042c10_35 *v5;
    uint64_t v6, v11, v18, v19, v20, v21;
    float v7, v22, v23, v24, v25, v26, v27;
    uint128_t v9, v10, v29;
    void *v12, *v14, *v15, *v16, *v28, *v30;
    struct s_141042c10_38 *v13;
    struct s_141043870_0 *v17;
    uint8_t local_2e68[24];
    uint32_t local_2e40;
    uint32_t local_2e3c;
    uint128_t local_2e38;
    uint128_t local_2e28;
    uint128_t local_2e18;
    uint128_t local_2e08;
    uint128_t local_2df8;
    uint8_t local_2de8[8];
    uint8_t local_2d90[180];
    uint8_t local_2cd8[11436];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_141043270(0x3a98) != 0) {
        *(uint128_u *)local_2e68 = 0;
        if ((uint32_t)sub_144ef66d0(v1, v2, 520, 0, *(uint64_u *)local_2e68, *(uint64_u *)&local_2e68[8]) != 0) {
            *(uint32_u *)&local_2cd8[512] = 0;
            *(uint32_u *)&local_2cd8[1032] = 0;
            *(uint32_u *)&local_2cd8[1552] = 0;
            *(uint32_u *)&local_2cd8[2072] = 0;
            *(uint32_u *)&local_2cd8[2592] = 0;
            *(uint32_u *)&local_2cd8[3112] = 0;
            *(uint32_u *)&local_2cd8[3632] = 0;
            *(uint32_u *)&local_2cd8[4152] = 0;
            *(uint32_u *)&local_2cd8[4672] = 0;
            *(uint32_u *)&local_2cd8[5192] = 0;
            *(uint32_u *)&local_2cd8[5712] = 0;
            *(uint32_u *)&local_2cd8[6232] = 0;
            *(uint32_u *)&local_2cd8[6752] = 0;
            *(uint32_u *)&local_2cd8[7272] = 0;
            *(uint32_u *)&local_2cd8[7792] = 0;
            *(uint32_u *)&local_2cd8[8312] = 0;
            *(uint32_u *)&local_2cd8[8832] = 0;
            *(uint32_u *)&local_2cd8[9352] = 0;
            *(uint32_u *)&local_2cd8[9872] = 0;
            *(uint32_u *)&local_2cd8[10392] = 0;
            *(uint32_u *)&local_2cd8[10912] = 0;
            *(uint32_u *)&local_2cd8[11432] = 0;
            *(v256_u *)&local_2d90[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d90[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d90[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d90[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d90[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2d90[176] = 2;
            *(uint64_u *)local_2d90 = 524;
            *(uint64_u *)&local_2d90[8] = 525;
            *(uint128_u *)&local_2e68[8] = 0;
            sub_144ef6ee0(v1, v2, local_2d90, local_2de8, local_2cd8, *(uint64_u *)&local_2e68[8], *(uint64_u *)&local_2e68[16], 0);
            v3 = *(uint32_u *)local_2de8;
            v4 = *(uint32_u *)&local_2de8[4];
            *(uint8_t *)&g_149e39e50 = 1;
            if (v3 == 0) {
                *(uint8_t *)&g_149e39e51 = 0;
            } else {
                *(uint8_t *)&g_149e39e51 = 1;
                if (v3 == v4) {
                    v5 = (struct s_141042c10_35 *)sub_144f68b80(v2->f0x9c_32);
                    if (v5 == NULL) goto L_b3;
                    v6 = sub_144fd53c0();
                    if ((uint32_t)sub_144dc06d0(v5->f0xcc78_32, (uint32_t)v6) >= 0x240c8400) goto L_b3;
                }
            }
            if (100.0f > *(float_u *)&g_149e39e18) {
                *(uint32_u *)&g_149e39e18 = 0x42c80000;
            }
            v7 = *(float_u *)&g_149e39e1c;
            if (25.0f > v7) {
                *(uint32_u *)&g_149e39e1c = 0x41c80000;
                v8 = 0x41c80000;
            } else {
                v8 = as_u32(v7);
            }
            if (*(uint64_u *)&g_149e39e20 == 0) {
                if (as_f32(v8) >= 1e-6f) {
                    v9 = v8;
                    local_2df8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                    *(uint64_u *)local_2cd8 = 0x3f800000;
                    *(uint64_u *)&local_2cd8[8] = 0;
                    *(uint64_u *)&local_2cd8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_2cd8[24] = 0;
                    v10 = *(uint128_t *)&g_149e39e30;
                    *(uint64_u *)&local_2cd8[32] = 0;
                    *(uint64_u *)&local_2cd8[40] = 0x3f800000;
                    local_2e08 = v10;
                    v11 = sub_1410432e0(&local_2e08, local_2cd8, &local_2df8);
                    *(uint64_u *)&g_149e39e20 = v11;
                    if (v11 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v12 = (void *)*(uint64_t __seg_gs *)0x58;
                            v13 = *(ptr_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v14 = *(ptr_u *)v12;
                            local_2e40 = 0;
                            v15 = v14 + 5192;
                            if (v13->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            local_2e40 = 0;
                            v15 = v16 + 5192;
                        }
                        if (*(uint64_u *)v15 == 0) {
                            local_2e40 = 0;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        local_2e3c = 1;
                        sub_141ba6220(local_2cd8, &local_2e3c, &local_2e40);
                        v17 = (struct s_141043870_0 *)sub_1410433e0(*(uint64_u *)&g_149e39e20, local_2cd8, 0, 3, 0, 0, 0, 0);
                        *(uint32_u *)&local_2cd8[100] = 0;
                        v18 = *(uint64_u *)&local_2cd8[104];
                        if (v18 != 0) {
                            sub_144d9c130(v18);
                        }
                        *(uint32_u *)&local_2cd8[96] = 0;
                        *(uint64_u *)&local_2cd8[104] = 0;
                        *(uint32_u *)&local_2cd8[76] = 0;
                        v19 = *(uint64_u *)&local_2cd8[80];
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                        *(uint32_u *)&local_2cd8[72] = 0;
                        *(uint64_u *)&local_2cd8[80] = 0;
                        *(uint32_u *)&local_2cd8[44] = 0;
                        v20 = *(uint64_u *)&local_2cd8[48];
                        if (v20 != 0) {
                            sub_144d9c130(v20);
                        }
                        *(uint32_u *)&local_2cd8[40] = 0;
                        *(uint64_u *)&local_2cd8[48] = 0;
                        *(uint32_u *)&local_2cd8[20] = 0;
                        v21 = *(uint64_u *)&local_2cd8[24];
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                        sub_141043870(v17, 0);
                    }
                }
            }
            if (*(uint8_t *)&g_149e39e51 != 1) goto L_b4;
            v22 = f32_min_x86(0.5f, *(float_u *)&g_14abbef4c);
            v23 = f32_fma(v22, 2.0f, *(float_u *)&g_149e39e18);
            *(uint32_u *)&g_149e39e18 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(250.0f, v23));
            v24 = f32_fma(v22, 4.0f, *(float_u *)&g_149e39e1c);
            *(uint32_u *)&g_149e39e1c = (uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(25.0f, v24));
            local_2e38 = *(uint128_t *)((void *)v2 + 112);
            sub_144dc3790(&local_2e38, local_2cd8);
            *(uint128_t *)&g_149e39e30 = *(uint128_t *)local_2cd8;
            goto L_b4;
        }
    }
L_b3:
    v25 = f32_min_x86(0.5f, *(float_u *)&g_14abbef4c);
    *(uint8_t *)&g_149e39e50 = 0;
    *(uint8_t *)&g_149e39e51 = 0;
    v26 = f32_fma(v25, -5.0f, *(float_u *)&g_149e39e18);
    *(uint32_u *)&g_149e39e18 = v_select32x4(insert128(0xc0a00000, (uint32_t)-(int32_t)(v26 < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x437a0000, as_u32(f32_min_x86(250.0f, v26)), 0, 32));
    v27 = f32_fma(v25, -2.0f, *(float_u *)&g_149e39e1c);
    *(uint32_u *)&g_149e39e1c = ~insert128(0xc0000000, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x437a0000, as_u32(f32_min_x86(250.0f, v27)), 0, 32);
L_b4:
    v28 = *(ptr_u *)&g_149e39e20;
    if (v28 != NULL) {
        if (25.0f > *(float_u *)&g_149e39e1c) {
            sub_1406bc850(v28);
            sub_1406bce60(*(uint64_u *)&g_149e39e20);
            *(uint64_u *)&g_149e39e20 = 0;
        } else {
            local_2e18 = *(uint128_t *)&g_149e39e30;
            VCALL(v28, 16)(v28, &local_2e18);
            v29 = *(uint32_u *)&g_149e39e1c;
            v30 = *(ptr_u *)&g_149e39e20;
            local_2e28 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            VCALL(v30, 18)(v30, &local_2e28);
        }
    }
    return;
}
