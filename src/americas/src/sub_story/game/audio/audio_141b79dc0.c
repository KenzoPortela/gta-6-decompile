#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b79dc0.h"
#include "americas/src/sub_story/game/audio/audio_14580e710.h"
#include "americas/src/sub_story/game/task/ai_145edc9a0.h"

struct s_141b79dc0_0 *sub_141b79dc0(struct s_141b79dc0_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0x3f8000003f800000;
    a1->f0x10_32 = 0x3f800000;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    sub_145edc9a0((void *)a1 + 40);
    sub_14580e710((void *)a1 + 72);
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa8_32 = 0xf3bd8ea5;
    *(uint128_u *)((void *)a1 + 172) = 0;
    *(uint128_u *)((void *)a1 + 184) = 0;
    a1->f0x0_32 = 0x8451f94f;
    a1->f0x80_32 = 0xd8675ea5;
    a1->f0xb0_64 = 0xa4ac31538451f94f;
    return a1;
}
