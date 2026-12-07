#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14535bdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/network/network_1418101b0.h"
#include "americas/src/sub_story/game/network/network_141810670.h"
#include "americas/src/sub_story/game/network/network_141b83490.h"
#include "americas/src/sub_story/game/script/script_1429e0cb0.h"
#include "americas/src/sub_story/game/system/system_1429e0cf0.h"
#include "americas/src/sub_story/game/system/system_1429e26a0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14535bdb0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v5, v17, v23, v24, v28, v32;
    uint64_t v2, v3, v4, v7, v8, v18, v25, v26, v27, v29;
    struct s_14535bdb0_32 *v6;
    uint128_t v9, v10, v11, v14, v16, v34;
    float v12, v13;
    struct s_14535bdb0_33 *v15;
    int8_t v19;
    int16_t v20;
    bool v21;
    void *v22, *v31;
    int32_t v30;
    uint8_t v33;
    uint8_t local_158[108];
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[24];
    uint32_t local_60;
    uint8_t local_59;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    v3 = (uint64_t)local_158;
    do {
        v4 = v2 << 6;
        v5 = *(uint32_u *)(g_14a4a7ed0 + v4);
        if (v5 == 0) goto continue_b2;
        v6 = (struct s_14535bdb0_32 *)sub_1429e0cb0(v5);
        if (v6 == NULL) {
            sub_141b83490((uint32_t)v2);
        } else if (sub_144eb3750(v6->f0x9c_32) == 0) {
            local_a8 = *(uint128_t *)((void *)v6 + 112);
            sub_144dc3790(&local_a8, local_158);
            *(uint128_t *)(g_14a4a7ee0 + v4) = *(uint128_t *)local_158;
            *(uint32_u *)(g_14a4a7ef0 + v4) = v1;
        } else {
            v7 = v4 + (uint64_t)g_14a4a7ef0;
            if (v1 > *(uint32_u *)(g_14a4a7ef8 + v4) + *(uint32_u *)v7) {
                local_d8 = *(uint128_t *)((void *)v6 + 112);
                sub_144dc3790(&local_d8, local_158);
                v8 = v4 + (uint64_t)g_14a4a7ee0;
                v9 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)v8);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                v14 = *(uint128_t *)local_158;
                *(uint8_t *)(g_14a4a7efc + v4) = *(float_u *)(g_14a4a7ef4 + v4) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)));
                *(uint128_t *)v8 = v14;
                *(uint32_u *)v7 = v1;
                rbx = (uint64_t)local_158;
            }
            if (*(uint8_t *)(g_14a4a7efd + v4) != 1) goto continue_b2;
            if (*(uint8_t *)(g_14a4a7efe + v4) != 1) {
                rbx = 0;
            } else {
                rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(g_14a4a7efc + v4);
            }
            if (*(uint8_t *)(g_14a4a7eff + v4) == 1) {
                rbx = (uint8_t)sub_1403ffe90(v6, 0) == 0 ? (uint32_t)(uint8_t)rbx : 1;
            }
            if (*(uint8_t *)(g_14a4a7f00 + v4) == 1) {
                v15 = (struct s_14535bdb0_33 *)sub_144dd1230(v6->f0x9c_32);
                if (v15 != NULL) {
                    rbx = (v15->f0x10_8 & 1) == 0 ? (uint32_t)(uint8_t)rbx : 1;
                }
            }
            if ((uint8_t)rbx == 0) goto continue_b2;
            v16 = VCALL(v6, 66)(v6);
            VCALL(v6, 65)(v6, local_e8);
            v17 = *(uint32_u *)local_e8;
            local_c8 = *(uint64_u *)&local_e8[4];
            if ((uint8_t)sub_144e3bf50(v17, &local_c8, v16) != 0) {
                rbx = (uint64_t)local_e8;
                goto continue_b2;
            }
            v18 = v4 + (uint64_t)g_14a4a7f01;
            v19 = *(uint8_t *)v18;
            if (v19 < 0) {
                rbx = sub_144f85630(v6->f0x9c_32);
                if (rbx == 0) {
                    rbx = (uint64_t)local_e8;
                    goto continue_b2;
                }
                if ((uint8_t)sub_144eb5740(*(uint16_u *)rbx, *(uint16_u *)(rbx + 8)) == 0) goto continue_b2;
                v20 = *(uint16_u *)(rbx + 280);
                v21 = v20 > 0;
                v22 = *(ptr_u *)&g_14a9e88c0;
                v23 = *(uint32_u *)(rbx + ((v21 ? (int64_t)v20 - 1 : 0) << 3));
                v24 = *(uint32_u *)(rbx + ((int64_t)(v21 ? (int32_t)v20 : 1) << 3));
                *(ptr_u *)(v3 - 8) = local_158;
                *(ptr_u *)(v3 - 16) = &local_60;
                sub_1435ec260(v22, local_78, v23, v24, __unset(stack_28), __unset(stack_30));
                if (*(uint8_t *)local_158 != 1) {
                    rbx = (uint64_t)local_158;
                    goto continue_b2;
                }
                sub_1429e0cf0(v6, local_78, local_60);
                rbx = (uint64_t)local_158;
            } else {
                v25 = (uint64_t)(((int64_t)v19 << 2) + 15) & 0xfffffffffffffff0;
                __chkstk();
                v26 = v3 - v25;
                *(uint64_u *)&local_78[16] = v26;
                v27 = (uint32_t)(((uint64_t)(uint8_t)v19 << 2) + 15) & 0xfffffff0;
                __chkstk();
                v3 = v26 - v27;
                sub_141380160(local_158);
                local_b8 = *(uint128_t *)((void *)v6 + 112);
                sub_144dc3790(&local_b8, local_158);
                v28 = *(int8_t *)v18;
                v29 = *(uint64_u *)&local_78[16];
                *(uint64_u *)&local_98[24] = v3;
                *(uint32_u *)&local_158[16] = v28;
                *(uint32_u *)&local_158[20] = 0x41200000;
                *(uint64_u *)&local_158[96] = v29;
                *(uint64_u *)&local_158[88] = v3;
                sub_141810670(local_158);
                v30 = *(uint32_u *)&local_158[104];
                *(uint32_u *)&local_78[16] = v30;
                if (v30 < 1) {
                    rbx = v3;
                    goto continue_b2;
                }
                rbx = 0;
                v31 = *(ptr_u *)&g_14a9e88c0;
                for (;;) {
                    v32 = *(uint32_u *)(*(uint64_u *)&local_98[24] + (rbx << 2));
                    sub_141810430(v31, local_98, v32, &local_59);
                    v33 = local_59;
                    *(uint128_t *)local_78 = *(uint128_t *)local_98;
                    if (v33 != 1) goto continue_b28;
                    *(uint64_u *)(v3 - 16) = 0;
                    v34 = sub_14104f8d0(v31, v32, 0.0f, 0.0f, __unset(stack_28));
                    local_60 = v34;
                    if ((uint8_t)sub_1429e0cf0(v6, local_78, v34)   != 0) break;
                    v31 = *(ptr_u *)&g_14a9e88c0;
                    *(uint32_u *)&local_78[16] = *(uint32_u *)&local_158[104];
                continue_b28:
                    rbx = rbx + 1;
                    if ((int64_t)rbx >= *(int32_u *)&local_78[16]) break;
                }
            }
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 16);
    return;
}
