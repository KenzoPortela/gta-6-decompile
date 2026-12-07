#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322b7e0.h"

void sub_14322b7e0(struct s_14322b7e0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x258_64 != 0 && (a1->f0x33c_32 != a2 || (a1->f0x358_8 & 0x20) != 0)) {
        v1 = a1->f0xc4_32;
        a1->f0xc4_16 = v1 | 4;
        if (a1->f0x338_32 != 3) {
            a1->f0xc4_16 = v1 | 0xc;
        }
    }
    a1->f0x33c_32 = a2;
    a1->f0x358_8 = a1->f0x358_8 & 0xdf;
    return;
}
