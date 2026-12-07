#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483fc30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14483fc30(uint64_t a1, struct s_14483fc30_1 *a2)
{
    void *v1, *v5, *v7;
    uint32_t v2;
    struct s_1403c9020_0 *v3;
    uint64_t v4, v6, v8;

    v1 = (void *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = v1 + 40;
        v4 = (uint64_t)v2 * 56;
        do {
            sub_1403c9020(v3);
            *(uint32_u *)((void *)v3 - 12) = 0;
            v5 = (void *)v3 - 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)((void *)v3 - 16) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)((void *)v3 - 28) = 0;
            v7 = (void *)v3 - 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)((void *)v3 - 32) = 0;
            *(uint64_u *)v7 = 0;
            v3 = (void *)v3 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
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
