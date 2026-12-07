#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d3e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/task/ai_1405776a0.h"
#include "americas/src/sub_story/game/scene/scene_14528e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"

void sub_143d3e9a0(struct s_143d3e9a0_0 *a1, float a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint128_t v3, v6, v7;
    uint8_t v4;
    uint32_t v5;
    uint128_t local_48;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if ((uint8_t)(*(uint8_t *)(v2 + 250) - 7) <= 1) {
        if ((uint8_t)sub_14528e9b0(v1, 0, 0) == 0) {
            if ((a1->f0x10_8 & 2) == 0) {
                if (!(6.2831855f >= a2) || !(a2 >= -3.1415927f) || (uint8_t)a3 == 0) goto L_b10;
            }
            local_48 = *(uint128_t *)(v2 + 64);
            v3 = sub_1405776a0(&local_48);
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3))) {
                v4 = 0;
            } else {
                v5 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v3));
                v6 = sub_14528ea30(*(uint32_u *)(v2 + 156), 0);
                v7 = v_select32x4(v_shl32x4(insert128((uint128_t)v5, (uint8_t)(0.0f > as_f32((uint32_t)v6)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v3, v6, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v4 = as_f32((uint32_t)v7) != as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            }
            a1->f0xbc_8 = as_f32((uint32_t)v3) > 0.0f;
            sub_140461e80(a1, 1, 1, 3.4028235e38f, 0x7f7fffff, v4, 0);
        }
    }
L_b10:
    if ((uint8_t)sub_14528e9b0(a1->f0x8_64, 0, 0) != 0) {
        a1->f0x50_64 = 0;
        a1->f0x60_32 = 0;
    }
    return;
}
