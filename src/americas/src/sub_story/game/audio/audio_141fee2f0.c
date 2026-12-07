#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fee2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36670.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_141fee2f0(uint128_t a1, uint128_t a2, struct s_141fee2f0_2 *a3, struct s_142f8ca10_0 *a4, uint32_t a5, uint8_t a6)
{
    uint64_t rsi;
    uint32_t v1, v7;
    struct s_141fee2f0_32 *v2;
    struct s_141fee2f0_33 *v3;
    float v4;
    uint128_t v5, v6, v9, v10, v11, v12, v13;
    uint8_t v8;
    uint8_t local_b8[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (struct s_141fee2f0_32 *)sub_144fa45e0(a4, 1);
    if (v2 != NULL) {
        if ((uint8_t)sub_14003cf60(v2, a3, a5) != 0) {
            v3 = (struct s_141fee2f0_33 *)sub_1450da490(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = v3->f0xe24_f32;
                a1 = insert128(a1, as_u32(f32_max_x86(as_f32((uint32_t)a1), v4)), 0, 32);
                a2 = insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), v4)), 0, 32);
            }
        }
    }
    if (0.0f > as_f32((uint32_t)a1) && 0.0f > as_f32((uint32_t)a2)) {
        return v1;
    }
    local_78 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_78, local_b8);
    v5 = *(uint32_u *)&local_b8[8];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a3->f0x9c_32;
    if ((uint8_t)sub_140dcf180(v7) == 0) {
        if (sub_144e58940(v7) == 0) {
            sub_145071840(local_b8);
            sub_140fc9250(local_b8, a3);
            sub_140fc9280(&local_68, local_b8, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
            v6 = local_68;
            if ((v_fcmp_une32x4(v6, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    }
    v8 = a6;
    sub_144fa06a0(a4, local_b8);
    if (v8 != 0) {
        sub_141b36670(local_b8, a4);
        v9 = *(uint128_t *)local_b8;
        if ((v_fcmp_une32x4(v9, u128(0xc9742400c9742400, 0xc9742400c9742400)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    } else {
        v10 = *(uint32_u *)&local_b8[8];
        v9 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    }
    v11 = v_fsub32x4(v9, v6);
    if (!(as_f32((uint32_t)a1) >= 0.0f) || (v12 = (uint32_t)a1, (v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
        if (as_f32((uint32_t)a2) >= 0.0f) {
            v13 = (uint32_t)a2;
            if ((v_fcmp_uge32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v1 = 0;
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}
