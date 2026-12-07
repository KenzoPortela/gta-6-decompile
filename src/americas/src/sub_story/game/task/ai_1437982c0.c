#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437982c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/streaming/streaming_14197f6c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int8_t class_14650c1c0__vf5(uint64_t a1, struct s_1437982c0_1 *a2)
{
    struct s_1437982c0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v14, v15, v16;
    struct s_1437982c0_34 *v10;
    float v13;
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[40] = 0x3f800000;
    *(uint128_t *)&local_68[48] = 0;
    v1 = (struct s_1437982c0_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = sub_14197f6c0(v1, local_68, 0xecdd5687);
    v3 = 2;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = *(uint128_t *)&local_68[32];
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    if (0.49999997f > as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2))) {
        return 1;
    }
    v10 = *(ptr_u *)(sub_144e63d10(v1->f0x9c_32) + 2344);
    if (v10 == NULL || (uint8_t)(v10->f0xc_8 - 1) > 1) {
        return 2;
    }
    v11 = *(uint128_t *)((void *)v1 + 112);
    v12 = *(uint128_t *)&local_68[48];
    v3 = 2;
    v13 = v10->f0xe0_f32 + v10->f0x28_f32 + 0.08f;
    local_78 = v_sub16x8(v11, v12);
    v14 = v_shuffle32x4(v_fsub32x4(v11, v12), local_78, 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    if (!(as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)) > v13)) {
        return v3;
    }
    return 1;
}
