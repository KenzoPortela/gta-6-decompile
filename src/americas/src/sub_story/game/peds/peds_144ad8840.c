#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad8840.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ad8840(struct s_144ad8840_0 *a1)
{
    uint64_t v1;

    sub_144ad8870(a1);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_144ad8870(struct s_144ad8870_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint64_u *)(a1->f0x8_64 + v2);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 80);
                v4 = a1->f0x10_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_144ad88d0(uint64_t a1, struct s_144ad8840_0 *a2)
{
    sub_144ad8840(a2); return;
}
