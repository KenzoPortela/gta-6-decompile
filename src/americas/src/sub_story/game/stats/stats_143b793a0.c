#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b793a0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b793a0(uint64_t a1, struct s_143b793a0_1 *a2)
{
    struct s_143b793a0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;
    void *v4;

    v1 = (struct s_143b793a0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                v7 = 0;
                do {
                    sub_140164010(*(uint64_u *)(v4 + v7));
                    v7 = v7 + 16;
                } while (v6 != v7);
                v4 = (void *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = (void *)v1 + 24;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_143b793a0_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
