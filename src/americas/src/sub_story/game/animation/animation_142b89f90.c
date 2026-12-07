#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b89f90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_142b89e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142b89f90(uint64_t a1, struct s_142b89f90_1 *a2)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return sub_1403c9020(a2);
    }
    v2 = (struct s_1403c9020_0 *)a2->f0x10_64;
    v3 = v2;
    v4 = (uint64_t)v1 * 56;
    do {
        sub_1403c9020((void *)v3 + 32);
        sub_1403c9020((void *)v3 + 16);
        sub_1403c9020(v3);
        v3 = (void *)v3 + 56;
        v4 = v4 - 56;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    return sub_1403c9020(a2);
}
