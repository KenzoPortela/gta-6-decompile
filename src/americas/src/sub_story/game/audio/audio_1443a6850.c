#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a6850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1443a6850(struct s_1443a6850_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x5e0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x5e0_64 = 0;
    sub_144de1380((void *)a1 + 1528);
    a1->f0x234_32 = 0;
    v2 = (void *)a1->f0x240_64;
    if (((v2 == NULL) | ((uint64_t)a1 + 592 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x230_32 = 6;
    a1->f0x240_64 = 0;
    return;
}
