#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f6a430.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff46f0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

struct s_140f6a430_0 *sub_140f6a430(struct s_140f6a430_0 *a1, struct s_140f6a430_1 *a2)
{
    void *v1;

    VCALL(a1, 7)(a1);
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    a1->f0x1dc_32 = a2->f0x1dc_32;
    a1->f0x1f0_32 = a2->f0x1f0_32;
    a1->f0x160_64 = a2->f0x160_64;
    *(uint128_t *)((void *)a1 + 480) = *(uint128_t *)((void *)a2 + 480);
    a1->f0x1fc_8 = a2->f0x1fc_8;
    a1->f0x1d8_32 = a2->f0x1d8_32;
    a1->f0x1d4_32 = a2->f0x1d4_32;
    a1->f0x1fe_8 = a2->f0x1fe_8;
    a1->f0x1f4_64 = a2->f0x1f4_64;
    a1->f0x1ff_8 = a2->f0x1ff_8;
    a1->f0x200_8 = a2->f0x200_8;
    sub_14513ccb0((void *)a1 + 368, 0);
    a1->f0x178_64 = a2->f0x178_64;
    a1->f0x168_64 = a2->f0x168_64;
    a1->f0x201_8 = a2->f0x201_8;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    a1->f0x40_64 = a2->f0x40_64;
    memcpy((void *)a1 + 80, (void *)a2 + 80, 256);
    v1 = (void *)a1 + 384;
    a1->f0x1fd_8 = 0;
    sub_144ff46f0(v1);
    sub_140c3be70(v1, a1->f0x178_64, (void *)a1 + 468);
    sub_1453758b0((void *)a1 + 436, 0.001f, 1);
    a1->f0x1b0_32 = a2->f0x1b0_32;
    a1->f0x1a8_64 = a2->f0x1a8_64;
    return a1;
}
