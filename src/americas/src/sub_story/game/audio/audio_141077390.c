#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141077390.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3dac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141077390_0 *sub_141077390(struct s_141077390_0 *a1, struct s_141d3e3f0_1 *a2)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5, v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v5 = 0;
        do {
            v6 = v3 + v5;
            *(uint32_u *)(v6 - 4) = 0;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            v5 = v5 + 40;
            *(uint128_u *)(v6 - 8) = 0;
        } while (v4 != v5);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_141d3e3f0(a1, a2);
    return a1;
}
