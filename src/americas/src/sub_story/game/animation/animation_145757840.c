#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145757840.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145757840(struct s_145757840_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4;

    a1->f0x0_32 = 0x1ffff;
    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = v1 + v4;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_14131d9d0(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 8);
            }
            *(uint64_u *)v5 = 0;
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
