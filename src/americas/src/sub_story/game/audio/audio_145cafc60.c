#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cafc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_1413a7780.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145cafc60_0 *sub_145cafc60(struct s_145cafc60_0 *a1, struct s_1450caf90_0 *a2, struct s_145072400_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_78[32];

    v1 = a6;
    v2 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    sub_1450caf90(a2, a1);
    sub_145072400((void *)a1 + 16, a3);
    *(uint64_u *)((void *)a1 + 80) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 104) = 0;
    *(uint64_u *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 120) = 0x3f800000;
    a1->f0x80_32 = a4;
    a1->f0x84_32 = v2;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = v1;
    *(uint64_u *)((void *)a1 + 148) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 156) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        a1->f0xa0_32 = 0;
    }
    a1->f0xa4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        a1->f0xa4_32 = 0;
    }
    *(uint64_u *)((void *)a1 + 176) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 184) = 0;
    *(uint64_u *)((void *)a1 + 192) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 200) = 0;
    *(uint64_u *)((void *)a1 + 208) = 0;
    *(uint64_u *)((void *)a1 + 216) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 224) = 0;
    *(uint64_u *)((void *)a1 + 240) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 248) = 0;
    *(uint64_u *)((void *)a1 + 256) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 264) = 0;
    *(uint64_u *)((void *)a1 + 272) = 0;
    *(uint64_u *)((void *)a1 + 280) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 288) = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0xbf800000;
    sub_1413a7780((void *)a1 + 316);
    *(uint64_u *)((void *)a1 + 336) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 344) = 0;
    *(uint64_u *)((void *)a1 + 352) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 360) = 0;
    *(uint64_u *)((void *)a1 + 368) = 0;
    *(uint64_u *)((void *)a1 + 376) = 0x3f800000;
    *(v256_u *)((void *)a1 + 384) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 396) = v256(0, 0, 0, 0);
    sub_144dd57c0(local_78, 0, sub_140004380, 0, 0);
    *(ptr_u *)&local_78[24] = (void *)sub_144fd1ab0;
    *(uint128_u *)((void *)a1 + 432) = *(uint128_u *)local_78;
    a1->f0x1c0_64 = *(uint64_u *)&local_78[16];
    a1->f0x1c8_64 = *(uint64_u *)&local_78[24];
    a1->f0x1d0_64 = 0xbf800000ffffffff;
    return a1;
}
