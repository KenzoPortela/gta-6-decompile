#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026c540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"

__regs_t sub_14026c540(void *a1, struct s_14026c540_1 *a2, struct s_14026c540_2 *a3)
{
    uint64_t v1, v3, v18;
    uint128_t v2, v12, v13;
    struct s_14026c540_33 *v4;
    float v5, v6, v8, v10, v11, v14, v15, v16;
    struct s_14026c540_32 *v7;
    struct s_14026c540_34 *v9;
    void *v17;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_145130000)(a3, a2->f0x28_64,   &v2);
    sub_144ebc090(a1, (uint32_t)v1);
    if (sub_overflow_s32(0, *(uint32_u *)a1)) {
        return __regs(  0,   v2);
    }
    if (*(uint8_t *)(a2->f0x28_64 + 494) == 0) {
        if (a2->f0x4_32 != 1) {
            sub_14026c140(a1);
            v3 = sub_14512f800(a2->f0x4_32, a2->f0x8_32, 0, 0, a3);
            return __tailcall(sub_144ebc090(a1, (uint32_t)v3));
        }
    }
    v4 = (struct s_14026c540_33 *)sub_14512fe80(a3, a2->f0x10_32, 0xffffffff);
    if (v4 == NULL) {
        v5 = 1.0f;
    } else {
        v5 = v4->f0x34_f32;
    }
    v6 = v5 + a3->f0x1e0_f32;
    v7 = (struct s_14026c540_32 *)a2->f0x28_64;
    v8 = a3->f0x210_f32;
    v9 = (struct s_14026c540_34 *)v7->f0x0_64;
    if (v9 == NULL) {
        v10 = 1.0f;
    } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v9->f0x20_64 + 612)) == 0) {
        v11 = v9->f0x5c_f32 + 1.0f;
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v11)), 0, 32)));
    } else {
        v10 = 1.0f;
    }
    v12 = *(uint128_t *)((void *)v7 + 416);
    v13 = v_fmul32x4(v12, v12);
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14));
    if (!(v16 >= v8) || !(v10 * v6 > v16)) {
        return __tailcall(sub_14026c140(a1));
    }
    v17 = (void *)v7->f0x20_64;
    v18 = sub_14512f800(1, a2->f0x8_32, *(uint8_t *)(v17 + 360), *(uint8_t *)(v17 + 361), a3);
    sub_144ebc090(a1, (uint32_t)v18);
    return __tailcall(sub_14512ff40(a1, a2, a3, 1));
}
