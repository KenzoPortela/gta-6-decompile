#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fcfe90.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d9590.h"
#include "americas/src/sub_story/game/task/ai_140fe5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_141fcfe90(struct class_146501de0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v9, *v10;
    uint64_t v3;
    struct s_141fcfe90_32 *v4;
    uint128_t v5, v7, v8;
    uint32_t v6;
    uint8_t local_29[1];

    v1 = (uint16_t)sub_140fe5cb0(a1, local_29);
    if (v1 == 5) {
        return;
    }
    *(uint64_u *)a3 = 0x3c23d70a3c23d70a;
    *(uint64_u *)(a3 + 8) = 0x3c23d70a3c23d70a;
    v2 = a2 + 176;
    *(uint128_t *)v2 = v_shuffle32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)v2, 0, 1, 2, 7);
    v3 = sub_144e4c850(a1->f0x58_32, a1->f0x84_8) == 0;
    v4 = (struct s_141fcfe90_32 *)sub_144e8f430((void *)a1 + 16, *(uint32_u *)&g_1499a6a74);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x34_32;
    }
    v6 = *(uint32_u *)(g_1461667d8 + (v3 << 2));
    if (v1 != 1) {
        if (v1 != 2) {
            return;
        }
        v7 = v_shuffle32x4(0, (uint128_t)v6, 4, 1, 2, 3);
        v8 = v_shuffle32x4(0, v5, 4, 1, 2, 3);
    } else {
        v7 = insert128(0, (uint64_t)v6, 64, 64);
        v8 = insert128(0, (uint64_t)v5, 64, 64);
    }
    v9 = a2 + 192;
    *(uint128_t *)v9 = v_shuffle32x4(v7, *(uint128_u *)v9, 0, 1, 2, 7);
    v10 = a2 + 160;
    *(uint128_t *)v10 = v_shuffle32x4(v8, *(uint128_u *)v10, 0, 1, 2, 7);
    return;
}
