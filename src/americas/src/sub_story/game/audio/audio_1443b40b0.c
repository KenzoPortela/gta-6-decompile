#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b40b0.h"
#include "americas/src/sub_story/game/system/system_14032a8a0.h"
#include "americas/src/sub_story/game/audio/audio_14032a990.h"
#include "americas/src/sub_story/game/audio/audio_140c40d90.h"
#include "americas/src/sub_story/game/audio/audio_140c40e20.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c80.h"

struct s_1443b40b0_0 *sub_1443b40b0(struct s_1443b40b0_0 *a1)
{
    sub_140c40e20(a1);
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0xffff;
    a1->f0x0_32 = (a1->f0x0_32 & 0x3fffff) | 0x6000000;
    a1->f0x4_32 = 3;
    return a1;
}

void sub_1443b40f0(struct s_1443b40f0_0 *a1, uint16_t a2, uint128_t a3)
{
    struct s_1443b40f0_32 *v1;

    v1 = (struct s_1443b40f0_32 *)sub_1451d3c80(sub_144da4590(), a2);
    if (v1 != NULL) {
        sub_145026b20((void *)a1 + 1096);
        sub_140c40d90(v1->f0x45e_16, a1->f0x448_16, a3);
        a1->f0x461_8 = 1;
        a1->f0x463_8 = 1;
    }
    return;
}

void sub_1443b4160(uint32_t a1, uint16_t a2, double a3)
{
    uint8_t local_40[18];

    sub_1443b40b0(local_40);
    *(uint16_u *)&local_40[16] = a2;
    *(double_u *)&local_40[8] = a3;
    sub_14032a990(a1, local_40);
    return;
}
