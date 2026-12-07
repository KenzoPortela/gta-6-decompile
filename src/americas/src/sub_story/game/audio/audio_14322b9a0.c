#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322b9a0.h"

void sub_14322b9a0(struct s_14322b9a0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x358_8;
    if (a1->f0x338_32 - 1 <= 1 && (uint8_t)((v1 & 2) == 0) == a2) {
        a1->f0xc4_8 = a1->f0xc4_8 | 8;
    }
    a1->f0x358_8 = (v1 & 0xfd) | (a2 << 1);
    return;
}
