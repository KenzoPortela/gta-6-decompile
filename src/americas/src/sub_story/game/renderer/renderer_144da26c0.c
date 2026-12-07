#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144da26c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b06f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/task/ai_1438a7dd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da6f80.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void sub_144da26c0(struct s_144da26c0_0 *a1, struct s_144da26c0_1 *a2)
{
    struct s_144da26c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144da26c0_32 *)a2->f0x28_64;
    sub_144da2720(v1);
    if (a2->f0x14_8 == 38 && a2->f0x54_32 != 0) {
        sub_140005030(a1, a2);
    }
    v2 = sub_144da6f80(a1->f0x20_64, a1->f0x28_16);
    if (v2 != 0) {
        v1->f0x1c_64 = *(uint64_u *)v2;
    }
    return;
}

void sub_144da2720(struct s_144da2720_0 *a1)
{
    a1->f0x10_64 = sub_144da2740();
    a1->f0x18_8 = 2;
    return;
}

struct s_144da2740_16 *sub_144da2740(void)
{
    uint64_t v1, v5, v7, v9;
    struct s_144da2740_34 *v2;
    uint32_t v3, v4, v6, v8;
    struct s_144da2740_16 *v10;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4672;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        sub_140004b40(&g_149e46720);
        v3 = *(uint32_u *)&g_149e4651c;
        v4 = v3 + 1;
        v5 = ((uint64_t)v3 << 4) + (uint64_t)g_149e46520;
        *(uint32_u *)&g_149e4651c = v4;
        *(uint128_u *)v5 = 0;
        *(uint64_u *)v1 = v5;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149e46720, (uint8_t)v4);
        v2 = *(ptr_u *)v1;
    }
    v6 = v2->f0x8_32;
    if (v6 == v2->f0xc_32) {
        v7 = sub_144dd5cf0(0x3520, 16);
        v2 = *(ptr_u *)v1;
        v2->f0x0_64 = v7;
        v2->f0x8_64 = 0x6400000000;
        v8 = 0;
    } else {
        v8 = v6;
        v7 = v2->f0x0_64;
    }
    v9 = v8;
    v10 = (struct s_144da2740_16 *)((v9 << 7) + (v9 << 3) + v7);
    if (v7 != 0) {
        v10->f0x80_8 = 0;
        *(uint128_u *)v10 = 0;
        *(uint128_u *)((void *)v10 + 9) = 0;
        *(uint128_u *)((void *)v10 + 32) = 0;
        *(uint128_u *)((void *)v10 + 41) = 0;
        v8 = v2->f0x8_32;
    }
    v2->f0x8_32 = v8 + 1;
    return v10;
}
