#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418189b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1418189b0(struct s_1418189b0_0 *a1)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4, v7, v9;
    struct s_1452dfd90_0 *v10;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
        v4 = 0;
        do {
            v5 = v1 + v4;
            v6 = v5 + 272;
            v7 = *(uint64_u *)v6;
            *(uint32_u *)(v5 + 268) = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 264) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 236) = 0;
            v8 = v5 + 240;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 232) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 288;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    a1->f0x38_32 = 0xffffffff;
    if (a1->f0x40_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v10 = (struct s_1452dfd90_0 *)a1->f0x40_64;
        if (v10 != NULL) {
            sub_1452dfd90(v10, (void *)a1 + 64);
        }
        a1->f0x40_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x48_32 = 0;
    return;
}
