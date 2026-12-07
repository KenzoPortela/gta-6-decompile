#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad3010.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_142779fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad2f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ad3010(uint64_t a1, struct s_142ad3010_1 *a2)
{
    uint64_t v1, v5;
    void *v2;
    uint32_t v3;
    struct s_142ad2f80_0 *v4;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        v4 = v2 + 24;
        v5 = (uint64_t)v3 * 40;
        do {
            sub_142ad2f80(v4);
            sub_142ad2f80((void *)v4 - 16);
            v4 = (void *)v4 + 40;
            v5 = v5 - 40;
        } while (v5 != 0);
        v2 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
