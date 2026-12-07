#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa5160.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fa5160(struct s_141fa5160_0 *a1)
{
    struct s_141fa5160_32 *v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v7;
    struct s_1403c9020_0 *v5;

    v1 = (struct s_141fa5160_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1 + (uint64_t)v2 * 72;
        do {
            sub_1403c9020((void *)v1 + 56);
            if (v1->f0x32_16 != 0) {
                v4 = v1->f0x28_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
            }
            v5 = (struct s_1403c9020_0 *)v1->f0x10_64;
            v6 = v1->f0xc_32;
            if (v6 != 0) {
                v7 = (uint64_t)v6 << 5;
                do {
                    sub_1403c9020(v5);
                    v5 = (void *)v5 + 32;
                    v7 = v7 - 32;
                } while (v7 != 0);
                v5 = (struct s_1403c9020_0 *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = (void *)v1 + 72;
        } while (v1 != v3);
        v1 = (struct s_141fa5160_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
