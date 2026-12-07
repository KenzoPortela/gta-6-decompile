#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d84250.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141d84250_0 *sub_141d84250(struct s_141d84250_0 *a1)
{
    uint64_t v1, v2;

    *(uint128_u *)a1 = 0;
    v1 = sub_144d9c140(8, 2048);
    a1->f0x0_64 = v1;
    v2 = 0;
    do {
        if (v1 != 0) {
            *(uint64_u *)(v1 + v2) = 0;
        }
        v2 = v2 + 8;
    } while (v2 != 2048);
    a1->f0x8_64 = 256;
    return a1;
}
