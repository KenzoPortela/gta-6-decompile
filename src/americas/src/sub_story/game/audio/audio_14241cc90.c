#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241cc90.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241cc90(struct s_14241cc90_0 *a1, struct s_14241cc90_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 4;
    v1 = a1->f0x4_8;
    a2->f0x0_64 = (uint64_t)a1 + 8;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 5 : (uint64_t)a1 + (uint64_t)v1 * 12 + 8) - (uint64_t)a1;
    return;
}
