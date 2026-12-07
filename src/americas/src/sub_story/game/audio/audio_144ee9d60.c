#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ea0.h"

struct s_144ee9d60_0 *sub_144ee9d60(struct s_144ee9d60_0 *a1, struct s_144ee9d60_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x8_8;
    a1->f0x8_8 = v1 & 0xfb;
    a1->f0x10_64 = 16;
    if (a2 == NULL) {
        v2 = 0;
        v3 = v1 & 0xfa;
    } else {
        v2 = a2->f0x38_64;
        v3 = (v1 & 0xfa) | (a2->f0x30_8 == 3);
    }
    a1->f0x0_64 = v2;
    a1->f0x8_8 = v3;
    sub_144ee9ea0(a1);
    return a1;
}
