#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83340.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1458f6fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a315d0.h"
#include "americas/src/sub_story/game/task/ai_145c63980.h"
#include "americas/src/sub_story/game/weapons/weapons_145e54360.h"
#include "americas/src/sub_story/game/weapons/weapons_145e54430.h"
#include "americas/src/sub_story/game/weapons/weapons_145f185a0.h"

void sub_141d83340(struct s_141d83340_0 *a1)
{
    struct s_141d83340_32 *v1;
    struct s_145c63980_0 *v2;
    void *v3;

    v1 = (struct s_141d83340_32 *)sub_145a31b40(0x9684d6ce);
    a1->f0xa0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x2b_8 = 1;
    }
    sub_141789170((void *)a1 + 304, 0x46968aa2);
    a1->f0x90_64 = 0;
    a1->f0x148_64 = 0;
    sub_145e54360((void *)a1 + 352);
    sub_1458f6fb0((void *)a1 + 9216);
    sub_145f185a0((void *)a1 + 9256);
    sub_145e54430((void *)a1 + 9268);
    *(uint128_t *)((void *)a1 + 9328) = 0;
    v2 = (struct s_145c63980_0 *)sub_144f97130(584);
    if (v2 != NULL) {
        sub_145c63980(v2);
    }
    a1->f0xf0_64 = (uint64_t)v2;
    a1->f0x104_32 = 0;
    a1->f0x48_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 120) = 0;
    a1->f0x88_32 = 0;
    *(uint128_t *)((void *)a1 + 9344) = 0;
    *(uint128_u *)((void *)a1 + 9358) = 0;
    a1->f0x110_32 = 0xffffffff;
    a1->f0x114_16 = 0;
    a1->f0x249e_8 = 0;
    a1->f0x24a0_64 = 0x1c0000001c;
    v3 = (void *)a1 + 184;
    *(uint128_u *)v3 = *(uint128_u *)v3 | u128(0x800000007f0000, 0x7f00000000fc);
    a1->f0xcb_8 = a1->f0xcb_8 | 1;
    return;
}
