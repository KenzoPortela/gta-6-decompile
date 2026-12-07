#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffced0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_141bc5a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142b1eee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141ffced0_0 *sub_141ffced0(struct s_141ffced0_0 *a1, struct s_141ffced0_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_142b21030(a1, v2);
        v4 = a2->f0x4_32;
        memcpy(a1->f0x8_64, a2->f0x8_64, (v4 << 2) + (v4 << 4));
        v5 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
