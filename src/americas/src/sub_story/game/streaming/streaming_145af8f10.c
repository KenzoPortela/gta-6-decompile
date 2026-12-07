#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145af8f10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141415480.h"
#include "americas/src/sub_story/game/task/ai_141d43dc0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_145af8f10(struct class_1462e68f0 *a1, void *a2, struct s_145af8f10_2 *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_144fa4d10(a1) != 0) {
        *(uint64_u *)((void *)a3 + 240) = 0x3f800000;
        *(uint64_u *)((void *)a3 + 248) = 0;
        *(uint64_u *)((void *)a3 + 256) = 0x3f80000000000000;
        *(uint64_u *)((void *)a3 + 264) = 0;
        *(uint64_u *)((void *)a3 + 272) = 0;
        *(uint64_u *)((void *)a3 + 280) = 0x3f800000;
        v1 = (void *)a3 + 288;
        *(uint128_t *)v1 = 0;
        class_1462e68f0__vf65(a1, &local_58);
        v2 = *(uint128_t *)((void *)a1 + 64);
        v3 = *(uint128_t *)((void *)a1 + 112);
        v4 = *(uint128_t *)((void *)a1 + 80);
        v5 = *(uint128_t *)((void *)a1 + 96);
        v6 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), local_58);
        v9 = v_shuffle32x4(v2, v5, 0, 4, 1, 5);
        v10 = (uint32_t)v8;
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v9, v6, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v9, v6, 0, 4, 1, 5))));
        a3->f0x98_32 = 0xffffffff;
    } else {
        local_68 = 0;
        local_7c = 0;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0x3f80000000000000;
        if ((uint8_t)sub_141d43dc0(a1, a2, a3->f0x9c_32, &local_68, local_78, &local_7c) != 0) {
            v11 = *(uint128_t *)local_78;
            v12 = *(uint32_u *)&local_78[12];
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = local_68;
            v15 = v_fadd32x4(v11, v11);
            v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            v17 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v18 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v19 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
            v20 = v_fmuladd32x4(v17, v15, v_fmul32x4(v18, v13));
            v21 = v_fmuladd32x4(v_fneg32x4(v13), v19, v_fmul32x4(v16, v15));
            v22 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)((void *)a3 + 240) = v_shuffle32x4(v21, v_shuffle32x4(v22, v20, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)((void *)a3 + 256) = v_shuffle32x4(v20, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)((void *)a3 + 272) = v_shuffle32x4(v22, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)((void *)a3 + 288) = v14;
            a3->f0x98_32 = (uint32_t)sub_141415480(a1, local_7c);
        }
    }
    return;
}
