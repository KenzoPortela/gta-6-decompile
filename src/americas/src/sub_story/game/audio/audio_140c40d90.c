#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"
#include "americas/src/sub_story/game/audio/audio_14032a990.h"
#include "americas/src/sub_story/game/audio/audio_140c40e20.h"

int32_t sub_140c40d90(uint32_t a1, uint16_t a2, double a3)
{
    uint8_t local_40[18];

    sub_140c40de0(local_40);
    *(uint16_u *)&local_40[16] = a2;
    *(double_u *)&local_40[8] = a3;
    return sub_14032a990(a1, local_40);
}

struct s_140c40de0_0 *sub_140c40de0(struct s_140c40de0_0 *a1)
{
    sub_140c40e20(a1);
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0xffff;
    a1->f0x0_32 = (a1->f0x0_32 & 0x3fffff) | 0x6000000;
    a1->f0x4_32 = 1;
    return a1;
}
