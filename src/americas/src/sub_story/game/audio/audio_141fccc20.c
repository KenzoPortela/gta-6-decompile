#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fccc20.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fccc20(struct s_141fccc20_0 *a1, uint32_t a2)
{
    struct s_1403c9020_0 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v6, v10;
    void *v5, *v7, *v8, *v9;

    v1 = (struct s_1403c9020_0 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1403c9020_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = (void *)v3 + 16;
        v6 = 0;
        do {
            v7 = (void *)v1 + v6;
            if (v7 != NULL) {
                v8 = v5 + v6;
                v9 = v8 - 16;
                *(uint128_u *)v7 = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                *(uint128_u *)(v7 + 16) = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
            }
            v6 = v6 + 32;
        } while (v4 != v6);
        do {
            sub_1403c9020((void *)v3 + 16);
            sub_1403c9020(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
