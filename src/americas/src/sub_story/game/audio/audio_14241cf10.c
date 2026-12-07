#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241cf10.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"

void sub_14241cf10(struct s_14241cf10_0 *a1, struct s_14241cf10_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 476;
    v1 = a1->f0x1dc_8;
    a2->f0x0_64 = (uint64_t)a1 + 480;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 477 : (uint64_t)a1 + (uint64_t)v1 * 12 + 480) - (uint64_t)a1;
    return;
}
