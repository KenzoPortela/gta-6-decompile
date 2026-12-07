#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a710.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14335a710(void *a1, void *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10;
    struct s_140b6c9d0_0 *v8;
    uint8_t local_a9;
    uint8_t local_a8[64];
    uint8_t local_68[24];
    uint8_t local_50[24];

    if (a3 != 0) {
        v1 = v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 2, 7);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        v7 = v_fmuladd32x4(v6, u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)a2);
        *(uint64_u *)local_50 = 0x1ffff;
        *(ptr_u *)&local_50[8] = (void *)&g_149e524f0;
        *(uint64_u *)&local_50[16] = 1;
        *(uint128_t *)local_a8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), 0x3f800000));
        *(uint128_t *)&local_a8[16] = v6;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = v7;
        v8 = (struct s_140b6c9d0_0 *)sub_140058310(local_50, a3, &local_a9, 0, 0, 0);
        if (v8 != NULL) {
            v9 = a6;
            v10 = a5;
            sub_144e911f0(v8, local_68, local_a8);
            sub_144e90390(v8, 0x27f49ec9, v10);
            sub_144e90390(v8, 0xf997622b, v9);
            sub_144e90380(v8, a4);
            if (local_a9 == 1) {
                sub_140b6c9d0(v8);
            }
        }
    }
    return;
}
