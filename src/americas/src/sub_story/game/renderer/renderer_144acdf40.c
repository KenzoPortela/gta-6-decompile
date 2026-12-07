#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144acdf40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afef0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"

void sub_144acdf40(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v5, v7;
    uint32_t v6;

    v1 = *(uint128_t *)a2;
    v2 = (uint128_t)as_u32(a3);
    v3 = (uint128_t)as_u32(a3 * 6.103702e-5f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = 100;
    for (;;) {
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v5 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v8 = v_fmuladd32x4(v4, v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v7, (uint16_t)v5, 16, 16) & 0x7fff7fff7fff7fff)), v_fsub32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
        v9 = v_fsub32x4(v1, v8);
        v10 = v_fmul32x4(v9, v9);
        if (f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) > a3) goto continue_144acdfd4;
        v11 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
        *(uint64_u *)&g_146df5b88 = v5;
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v8, v11, __noarg, v4,   &v12);
        ((void (*)(FD_ANYARGS))sub_1419afef0)(v8, v11, v12, 0, 0,   &v13);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)v13 ^ 0x80000000), as_f32((uint32_t)v13))) {
            ((void (*)(FD_ANYARGS))sub_144de4b40)(v8, v11, __noarg, __noarg,   &v13);
        }
        v14 = v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 1, 6, 4), v13, 0, 1, 4, 3);
        *(uint128_t *)a1 = v14;
        return;
    continue_144acdfd4:
        if (v6 == 1) {
            *(uint64_u *)&g_146df5b88 = v5;
            v14 = 0;
            break;
        }
        v6 = v6 - 1;
    }
    *(uint128_t *)a1 = v14;
    return;
}
