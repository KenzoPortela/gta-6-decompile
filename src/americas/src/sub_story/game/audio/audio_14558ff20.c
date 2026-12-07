#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558ff20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_1452558b0.h"

void sub_14558ff20(struct class_14655ce30 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1;
    uint32_t v2, v8;
    uint128_t v3, v4, v5, v6, v11, v12, v13, v14, v15;
    uint64_t v7;
    struct s_14558ff20_32 *v9;
    float v10;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    if (*(uint8_t *)&g_1498f14b8 != 1) {
        return;
    }
    sub_1452558b0(&g_14a0242f8, local_a8, a1->f0x14_32, a4);
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint128_t *)local_a8;
    v4 = *(uint128_t *)&local_a8[16];
    v5 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = (uint32_t)v5;
    v7 = 0;
    v8 = v2;
    do {
        v9 = *(ptr_u *)(v1 + (v7 << 3));
        if (v9 == NULL || v9->f0x30_8 != 4 || v9->f0xc0_16 == 10) goto continue_b6;
        v10 = (float)(int32_t)(uint32_t)v9->f0x88_16;
        local_c8 = *(uint128_t *)((void *)v9 + 112);
        v11 = insert128(0x42480000, as_u32(f32_min_x86(50.0f, v10)), 0, 32);
        sub_144dc3790(&local_c8, &local_b8);
        v12 = v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 1, 1, 5, 5)), v_shuffle32x4(v5, v5, 2, 2, 6, 6)), 0, 1, 2, 7), v_shuffle32x4(local_b8, v11, 0, 1, 2, 4));
        if (as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7)) >= 0.0f) {
            v13 = v_fmul32x4(v12, v12);
            v14 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_shuffle32x4(v13, v13, 3, 3, 7, 7))) == 0) goto continue_b6;
        }
        sub_142bf89c0(v9, 2);
        v8 = a1->f0x10_32;
    continue_b6:
        v7 = v7 + 1;
    } while (v7 < v8);
    return;
}
