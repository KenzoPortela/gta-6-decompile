#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404dee90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/control/control_140a156e0.h"
#include "americas/src/sub_story/game/control/control_140a15b00.h"
#include "americas/src/sub_story/game/peds/peds_1439ad6c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1453d8290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1404dee90(struct s_1404dee90_0 *a1, struct s_1404dee90_1 *a2)
{
    struct s_1404dee90_33 *v1;
    uint128_t v2, v3, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v24, v26, v27, v28, v29,
        v30, v31, v32;
    float v4, v7, v8, v19, v21, v22, v23, v25;
    struct s_1404dee90_35 *v9;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = (struct s_1404dee90_33 *)a1->f0x10_64;
    v2 = *(uint128_t *)((void *)v1 + 128);
    v3 = v1->f0xe0_64;
    local_d8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_d8, local_e8);
    v4 = v1->f0x1c0_f32;
    v5 = v_fsub32x4((uint128_t)*(uint64_u *)local_e8, v3);
    v6 = v_fmul32x4(v5, v5);
    v7 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
    if ((uint8_t)sub_144dc1db0(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        v8 = 5.0f;
    } else {
        v8 = 100.0f;
    }
    if (v7 > v4 * f32_min_x86(v8, (v1->f0x0_f32 + v1->f0x100_f32) * 0.5f)) {
        return;
    }
    v9 = (struct s_1404dee90_35 *)sub_1453d8290(a2->f0x9c_32);
    if (v9 != NULL) {
        if ((uint8_t)sub_1439ad6c0(v9->f0x8_64, (uint8_t)v9->f0x10_32) != 0) {
            if (*(int32_u *)&g_147f0ad24 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147f0ad24);
                if (*(uint32_u *)&g_147f0ad24 == -1) {
                    *(uint32_u *)&g_147f0ad20 = (uint32_t)as_u128(acosf(0.6f));
                    sub_1455db934(&g_147f0ad24);
                }
            }
            v10 = *(uint128_t *)((void *)a2 + 80);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v2), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.6f)) {
                v18 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
                v19 = *(float_u *)(a1->f0x10_64 + 268);
                v20 = atan2f(v18, v15);
                v21 = as_f32((uint32_t)v20) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)) & 0x40c90fdb);
                v22 = v19 - as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + 3.1415927f), insert128(v20, as_u32(v21), 0, 32), insert128(v20, as_u32(v21 + 6.2831855f), 0, 32)), insert128(v20, as_u32(v21 + -6.2831855f), 0, 32)));
                v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v24 = fmodf(v23 + v22, 6.2831855f);
                v25 = as_f32((uint32_t)v24) - v23;
                if (!(*(float_u *)&g_147f0ad20 > as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto L_b5;
            }
            v26 = (uint64_t)v5;
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_shuffle32x4(v5, v5, 0, 1, -1, 4)), v2), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.6f) {
                return;
            }
        }
    }
L_b5:
    local_c8 = v_fsub32x4(*(uint128_t *)local_e8, *(uint128_u *)(a1->f0x10_64 + 48));
    sub_140a156e0(a2, &local_c8, 0.0f, local_b8, 0);
    sub_140a15b00(a1, a2, local_b8, 1);
    return;
}
