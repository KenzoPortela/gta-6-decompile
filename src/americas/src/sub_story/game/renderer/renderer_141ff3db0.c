#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_141ff3db0(struct s_141ff3db0_0 *a1, struct s_141ff3db0_1 *a2)
{
    uint16_t v1;

    a1->f0x8c_32 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    a1->f0x90_16 = v1;
    a1->f0x90_32 = ((uint32_t)a2->f0x6_16 << 16) | v1;
    ((void (*)(FD_ANYARGS))sub_1450bd540)(a1, (uint8_t)v1); return;
}
