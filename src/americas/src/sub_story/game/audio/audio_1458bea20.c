#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bea20.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"

struct s_1458bea20_0 *sub_1458bea20(struct s_1458bea20_0 *a1)
{
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x80_32 = 0;
    a1->f0x83_32 = 0;
    sub_1458bea60((void *)a1 + 140);
    a1->f0x1a0_8 = 0;
    return a1;
}

struct s_1458bea60_0 *sub_1458bea60(struct s_1458bea60_0 *a1)
{
    a1->f0x0_64 = 32;
    a1->f0x88_64 = 32;
    a1->f0x110_32 = 0;
    return a1;
}
