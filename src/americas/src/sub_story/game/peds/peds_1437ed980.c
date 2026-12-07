#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ed980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"

void *sub_1437ed980(uint64_t a1)
{
    void *v1, *v5, *v9, *v14, *v16;
    struct s_1437ed980_32 *v2;
    int32_t v3, v6, v7, v10, v27, v28, v29, v30;
    uint64_t v4, v13;
    uint128_t v8, v17, v18, v19;
    uint8_t v11, v15;
    float v12, v20, v21, v22, v23, v24, v25, v26;
    uint8_t local_129;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        local_128 = 0;
    } else {
        local_f8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_f8, &local_128);
    }
    v2 = *(ptr_u *)&g_1499aae80;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x30_32;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v4 + 1;
            if (v3 == v7) {
                return NULL;
            }
            v4 = v7;
        }
    }
    if ((uint32_t)v4 == v3) {
        return NULL;
    }
    v8 = local_128;
    v9 = (void *)v2->f0x0_64;
    local_129 = a1;
    v10 = v2->f0x8_32;
    v11 = a1;
    v12 = -1.0f;
    v13 = 0;
    for (;;) {
        v14 = v9 + v10 * (uint32_t)v4;
        v15 = *(uint8_t *)(v14 + 48);
        if ((v15 & 0x14) == 4) {
            if (__builtin_expect(!!(((v15 >> 3) & v11) == 0), 1)) {
                v16 = (void *)(*(uint64_u *)(v14 + 8) & 0xfffffffffffffff0);
                local_118 = *(uint128_t *)(v16 + 112);
                sub_144dc3790(&local_118, &local_108);
                v17 = v_fsub32x4(v8, local_108);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = f32_fma(*(float_u *)(v14 + 84), 0.08928572f, 0.107142866f);
                v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                v22 = as_f32(rsqrtss(as_u32(v21)));
                v23 = 0.06666667f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21));
                if ((uint8_t)sub_144ebbed0(v16) != 0) {
                    v24 = 0.0f;
                } else {
                    v24 = 1.0f;
                }
                v25 = f32_min_x86(1.0f, v20);
                v26 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f) & insert128(0x3f800000, as_u32(v25 + v25), 0, 32))) + v24 + as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23)));
                v11 = local_129;
                v13 = v26 > v12 ? (uint64_t)v14 : v13;
                v12 = f32_max_x86(v26, v12);
            }
        }
        v27 = v4 + 1;
        v28 = v3 > v27 ? v3 : v27;
        v29 = v28 - 1;
        for (;;) {
            if (v29 == (uint32_t)v4) {
                v4 = v28;
                break;
            }
            v30 = (uint32_t)v4 + 1;
            if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                v4 = v30;
                break;
            }
            v4 = v30;
        }
        if ((uint32_t)v4 == v3) {
            return (void *)v13;
        }
    }
}
