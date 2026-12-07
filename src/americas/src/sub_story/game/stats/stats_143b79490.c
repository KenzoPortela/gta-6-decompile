#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b79490.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b79490(uint64_t a1, struct s_143b79490_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v1 + v4));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
