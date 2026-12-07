#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd2b0.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"

void sub_1420cd2b0(struct class_1465f1cc0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_1401fed20(a1->f0x1e4_32, a1->f0x47c_32);
    v2 = (uint32_t)sub_1401fed20(a1->f0x1b4_32, a1->f0x474_32);
    sub_1401fed50((void *)a1 + 64, (void *)a1 + 68, a2, a3, v2, (uint32_t)v1);
    return;
}
