#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241d070.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241d070(struct s_14241d070_0 *a1, struct s_14241d070_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 32;
    v1 = a1->f0x20_8;
    a2->f0x0_64 = (uint64_t)a1 + 36;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 33 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 36) - (uint64_t)a1;
    return;
}
