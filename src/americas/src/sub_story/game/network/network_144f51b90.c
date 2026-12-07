#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f51b90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"

void sub_144f51b90(struct s_140058f30_0 *a1, struct s_144f51b90_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_140058f30(a1, *(uint32_u *)(a2->f0x8_64 + (v2 << 3)));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}
