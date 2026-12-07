#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"

int8_t sub_1453758b0(struct s_1453758b0_0 *a1, float a2, uint8_t a3)
{
    uint8_t v1;

    a1->f0x0_32 = as_u32(a2);
    v1 = a1->f0xc_8 & 0xf8;
    a1->f0xc_8 = (a3 << 2) | v1 | 3;
    return v1;
}
