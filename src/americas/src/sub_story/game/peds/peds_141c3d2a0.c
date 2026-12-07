#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3d2a0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c30.h"
#include "americas/src/sub_story/game/streaming/streaming_142404d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c3d2a0(struct s_141c3d2a0_0 *a1)
{
    struct s_141c3d2a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5, *v6;

    v1 = (struct s_141c3d2a0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1360;
        do {
            v1->f0x534_32 = 0;
            v4 = v1->f0x538_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x530_32 = 0;
            v1->f0x538_64 = 0;
            v1->f0x4a4_32 = 0;
            v5 = (void *)v1->f0x4a8_64;
            if (((v5 == NULL) | ((uint64_t)v1 + 1200 == (uint64_t)v5)) == 0) {
                sub_144d9c130(v5);
            }
            v1->f0x4a0_32 = 32;
            v1->f0x4a8_64 = 0;
            v1->f0x414_32 = 0;
            v6 = (void *)v1->f0x418_64;
            if (((v6 == NULL) | ((uint64_t)v1 + 1056 == (uint64_t)v6)) == 0) {
                sub_144d9c130(v6);
            }
            v1->f0x410_32 = 32;
            v1->f0x418_64 = 0;
            sub_142404d70(v1);
            v1 = (void *)v1 + 1360;
            v3 = v3 - 1360;
        } while (v3 != 0);
        v1 = (struct s_141c3d2a0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
