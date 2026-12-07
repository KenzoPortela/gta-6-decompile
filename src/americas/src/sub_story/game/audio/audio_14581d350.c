#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581d350.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"

struct s_14581d350_0 *sub_14581d350(struct s_14581d350_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_1461681a0;
    v2 = *(v256_t *)&g_1461681c0;
    *(v256_u *)a1 = *(v256_t *)&g_146168160;
    a1->f0x20_16 = 256;
    a1->f0x28_8 = 0;
    a1->f0x22_32 = 0;
    a1->f0x26_8 = 0;
    *(uint64_u *)((void *)a1 + 44) = 0x4220000040e00000;
    *(uint64_u *)((void *)a1 + 52) = 0x3ecccccd3f800000;
    a1->f0x3c_8 = 0;
    *(v256_u *)((void *)a1 + 64) = v1;
    *(v256_u *)((void *)a1 + 96) = v2;
    *(uint64_u *)((void *)a1 + 128) = 0;
    *(uint64_u *)((void *)a1 + 136) = 0x3f00000040400000;
    a1->f0x90_16 = 1;
    sub_140cf1ff0((void *)a1 + 148);
    sub_140cf1ff0((void *)a1 + 188);
    a1->f0x110_32 = 0;
    a1->f0x140_32 = 0;
    a1->f0x148_16 = 0;
    a1->f0x14c_64 = 0;
    a1->f0x154_32 = 0;
    a1->f0x174_32 = 0;
    a1->f0x194_32 = 0;
    *(uint64_u *)((void *)a1 + 408) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 416) = 0;
    return a1;
}
