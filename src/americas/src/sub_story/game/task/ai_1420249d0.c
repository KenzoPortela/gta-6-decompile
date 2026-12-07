#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420249d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_1414535a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"

int32_t sub_1420249d0(struct class_146404bd0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_1420249d0_32 *v1;
    uint32_t v2, v3, v5, v6, v13;
    struct s_1420249d0_37 *v4;
    void *v7;
    struct s_1420249d0_34 *v8;
    uint128_t v9, v10, v11, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29;
    uint64_t v12, v22;
    struct s_1420249d0_35 *v14;
    struct s_1420249d0_36 *v15;
    uint8_t local_109[1];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;

    v1 = (struct s_1420249d0_32 *)a1->f0x10_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = a1->f0x9e8_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL && (uint64_t)v7 + v5 * v4->f0x8_32 == (uint64_t)a2) {
                    return v2;
                }
            }
        }
    }
    if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 256) & 0x20) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1403e6b70(v1) != 0) {
        return v2;
    }
    v8 = (struct s_1420249d0_34 *)sub_144f200a0(a1->f0x328_32);
    if (v8 == NULL) {
        return v2;
    }
    if ((uint32_t)sub_140668f90(sub_140669080(v8, 0, 0)) != 4) {
        local_98 = *(uint128_t *)((void *)v8 + 112);
        sub_144dc3790(&local_98, &local_e8);
        local_a8 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_a8, local_108);
        v9 = v_fsub32x4(*(uint128_t *)local_108, local_e8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 25.0f) {
            return v2;
        }
    }
    v12 = sub_144dd7510(v8->f0x9c_32);
    if (v12 != 0) {
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(v12 != (uint64_t)a2);
    } else {
        v13 = v1->f0x9c_32;
        v14 = (struct s_1420249d0_35 *)sub_144da10f0(v13);
        if (v14 == NULL) {
            return v2;
        }
        if (sub_144f3ea40(v14->f0x650_64, 157) == 0) {
            return v2;
        }
        v15 = (struct s_1420249d0_36 *)sub_144dd79f0(v13);
        if (v15->f0x14b4_8 != 1) {
            return v2;
        }
        ((void (*)(FD_ANYARGS))sub_141453960)(v15,   &v16);
        if (!(as_f32((uint32_t)v16) > 3.0f)) {
            return v2;
        }
        local_b8 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_b8, &local_e8);
        local_c8 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_c8, local_108);
        v17 = local_e8;
        v18 = v_fsub32x4(*(uint128_t *)local_108, v17);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v21) > 16.0f)) {
            return v2;
        }
        v22 = sub_144d9f7c0(v1->f0x9c_32);
        if (v22 == 0) {
            return v2;
        }
        sub_144fb81a0(sub_144ecfea0(v22), local_108, 1);
        sub_144fb81a0(sub_144e2c880(v22), &local_88, 1);
        v23 = *(uint64_u *)local_108;
        v24 = v_fmul32x4(v23, (uint128_t)local_88);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.9f) {
            local_d8 = *(uint128_t *)((void *)v8 + 112);
            sub_144dc3790(&local_d8, &local_f8);
            v25 = v_fsub32x4(local_f8, v17);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fmul32x4(v23, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(rsqrtps(v28), v25));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) >= 0.707f) {
                if ((uint8_t)sub_1403ed6b0(a1->f0x10_64, &local_f8, v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 64.0f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), u128(0x4060000040600000, 0x4060000040600000)), local_109) != 0) {
                    v2 = 0;
                }
            }
        }
    }
    return v2;
}
