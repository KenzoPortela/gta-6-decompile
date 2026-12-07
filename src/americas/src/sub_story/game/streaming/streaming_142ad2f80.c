#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad2f80.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ad2f80(struct s_142ad2f80_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_142ad2f80(v3);
            sub_142ad2f80(v3 - 16);
            v3 = v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
