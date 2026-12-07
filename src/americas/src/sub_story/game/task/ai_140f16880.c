#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f16880.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140270d20.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/task/ai_140f169b0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"

void sub_140f16880(struct s_140f16880_0 *a1, struct s_140f16880_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12;
    float v4, v5;
    int16_t v13;
    struct s_1440a9240_0 *v14;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140f169b0(*(uint32_u *)(v1 + 156)) != 0) {
        v2 = *(uint128_t *)a2;
        v3 = v_fmul32x4(v2, v2);
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        a1->f0x48_32 = (uint32_t)as_u128(atan2f(a2->f0x8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32)));
        a2->f0x8_32 = 0;
        v6 = *(uint128_t *)a2;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v11, v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10);
        *(uint128_t *)a2 = v_fmul32x4(v12, v6);
        v13 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + 132);
        if (v13 >= 0) {
            v14 = (struct s_1440a9240_0 *)VCALL(v1, 18)(v1, v12, v10, v11);
            sub_1440a9240(v14, &local_48, (uint32_t)v13);
            *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)a3, local_48);
        }
    }
    return;
}
