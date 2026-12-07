#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14525aa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"

uint128_t sub_14525aa60(struct s_14525aa60_0 *a1)
{
    struct s_1400f0100_0 *v1;
    void *v2, *v5, *v12;
    float v3, v11, v13, v15, v16, v21, v22;
    uint128_t v4, v6, v7, v14, v18, v19, v20, v23;
    uint32_t v8;
    uint64_t v9;
    struct s_14525aa60_32 *v10;
    int64_t v17;
    uint8_t local_2c8[48];
    uint8_t local_298[16];
    uint8_t local_288[512];

    v1 = (struct s_1400f0100_0 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0x447a0000;
    }
    if (sub_140252c30(v1, 0x1324c9da) == 0) {
        return 0x447a0000;
    }
    *(ptr_u *)&local_298[8] = local_288;
    *(uint64_u *)local_298 = 64;
    sub_1400f0100(v1, 0xc647b0e0, local_298);
    v2 = *(ptr_u *)&local_298[8];
    if (*(uint32_u *)&local_298[4] == 0) {
        v3 = 0.0f;
        v4 = 0;
        v5 = v2;
    } else {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint32_u *)*(uint64_u *)*(uint64_u *)v2;
            *(uint128_t *)local_2c8 = 0;
            *(uint32_u *)&local_2c8[16] = 0;
            *(uint128_u *)&local_2c8[24] = 0;
            *(uint64_u *)&local_2c8[40] = 0;
            sub_140178040(local_2c8, &g_14a020cb0, a1, v8);
            v9 = sub_144fb42c0(&g_149e48950, local_2c8);
            v10 = *(ptr_u *)v2;
            v11 = v10->f0x10_f32;
            v12 = (void *)v10->f0x8_64;
            if (v12 != NULL) {
                v13 = *(float_u *)v12;
                v14 = (uint128_t)as_u32(v11 / v13);
            } else {
                v13 = *(float_u *)(*(uint64_u *)(v10->f0x0_64 + 16) + 8);
                v15 = v11 / v13;
                if (!(v15 > 1.0f) && !(0.0f > v15)) {
                    v16 = v15;
                    goto continue_b8;
                }
                v14 = (uint128_t)as_u32(v15);
            }
            v16 = as_f32((uint32_t)(insert128(v14, (uint32_t)-(int32_t)!(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v14))), 0, 32)));
        continue_b8:
            v5 = *(ptr_u *)&local_298[8];
            v17 = *(uint32_u *)&local_298[4];
            v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + v16), 0, 32);
            v2 = v2 + 8;
            v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) + *(float_u *)v9 / v13), 0, 32);
        } while ((uint64_t)v2 != (uint64_t)v5 + (v17 << 3));
        v3 = (float)v17;
        v4 = v_shuffle32x4(v7, v6, 0, 4, 2, 3);
    }
    v18 = (uint128_t)as_u32(1.0f / v3);
    v19 = v_fmul32x4(v4, v_shuffle32x4(v18, v18, 0, 0, 0, 0));
    v20 = v_shuffle32x4(v19, v19, 1, 1, 3, 3);
    v21 = as_f32((uint32_t)v20) / as_f32((uint32_t)v19);
    v22 = as_f32((uint32_t)v19) / (1.0f - as_f32((uint32_t)v19)) - as_f32((uint32_t)v20) + 1.0f;
    if (v21 > 1.0f || 0.0f > v21 || v22 > 1.0f || 0.0f > v22) {
        if (as_f32((uint32_t)v20) >= as_f32((uint32_t)v19)) {
            v23 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0xc57a0000c57a0000, 0xc57a0000c57a0000), insert128(0x457a0000, as_u32(f32_fma(f32_min_x86(1.0f, v22), 4000.0f, -4000.0f)), 0, 32));
        } else {
            v23 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 < 0.0f), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000), insert128(0x447a0000, as_u32(f32_fma(-f32_min_x86(1.0f, v21), 1000.0f, 1000.0f)), 0, 32));
        }
    } else if (as_f32((uint32_t)v20) >= as_f32((uint32_t)v19)) {
        v23 = insert128(0x457a0000, as_u32(f32_fma(v22, 4000.0f, -4000.0f)), 0, 32);
    } else {
        v23 = insert128(0x447a0000, as_u32(f32_fma(-v21, 1000.0f, 1000.0f)), 0, 32);
    }
    *(uint32_u *)&local_298[4] = 0;
    if ((void *)local_288 != v5 && v5 != NULL) {
        sub_144d9c130(v5);
    }
    return v23;
}
