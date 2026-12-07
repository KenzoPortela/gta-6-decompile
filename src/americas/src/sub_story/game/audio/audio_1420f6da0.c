#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f6da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

uint128_t sub_1420f6da0(uint32_t a1)
{
    struct s_1420f6da0_32 *v1;
    struct s_1420f6da0_33 *v2;
    int32_t v3;
    uint32_t v4;
    void *v5, *v7;
    float v6, v9, v15, v16, v17;
    uint64_t v8, v12, v14;
    uint128_t v10;
    struct s_1420f6da0_34 *v11;
    struct s_1420f6da0_35 *v13;

    v1 = (struct s_1420f6da0_32 *)sub_1450572a0(a1);
    v2 = (struct s_1420f6da0_33 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(((v1 == NULL) | (v2 == NULL)) != 0), 1)) {
        return 0;
    }
    v3 = v1->f0xec_32;
    if (v3 < 2) {
        return 0;
    }
    v4 = v2->f0x14c_32;
    v5 = (void *)v2->f0x150_64;
    v6 = 1.0f / (float)(v3 - 1);
    v7 = (void *)(v1->f0xf0_64 + 24);
    v8 = 0;
    v9 = 0.0f;
    v10 = 0;
    do {
        v11 = *(ptr_u *)v7;
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v11->f0x4_32;
        }
        v13 = (struct s_1420f6da0_35 *)sub_1414498f0(v4, v5, v12);
        if (v13 == NULL) goto continue_b10;
        v14 = v13->f0x8_64;
        if (v14 == 0) {
            v14 = *(uint64_u *)(v13->f0x0_64 + 16) + 8;
        }
        v15 = v13->f0x10_f32 / *(float_u *)v14;
        v16 = (float)(int64_t)(uint64_t)(uint32_t)v8;
        v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
        v9 = v9 + v17;
        v10 = insert128(v10, as_u32(f32_fma(v17, f32_fma(v6, v16 + v16, -1.0f), as_f32((uint32_t)v10))), 0, 32);
    continue_b10:
        v8 = v8 + 1;
        v7 = v7 + 288;
    } while (v8 < (uint64_t)v3);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), insert128(v10, as_u32(as_f32((uint32_t)v10) / v9), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000));
}
