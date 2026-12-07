#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241d010.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241d010(struct s_14241d010_0 *a1, struct s_14241d010_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 36;
    v1 = a1->f0x24_8;
    a2->f0x0_64 = (uint64_t)a1 + 40;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 37 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 40) - (uint64_t)a1;
    return;
}
