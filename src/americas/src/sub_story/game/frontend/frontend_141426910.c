#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141426910.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

void sub_141426910(struct s_141426910_0 *a1, struct s_145072400_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_145072400_0 *v3, *v5, *v6;
    uint64_t v7, v9, v10;
    v256_t v8, v12;
    void *v11;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_145072400_0 *)sub_144d9c140(16, (uint64_t)v2 << 7);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = v3;
            v6 = (struct s_145072400_0 *)a1->f0x8_64;
            v7 = (uint64_t)v4 << 7;
            do {
                if (v5 != NULL) {
                    sub_145072400(v5, v6);
                    v8 = *(v256_u *)((void *)v6 + 84);
                    *(v256_u *)((void *)v5 + 64) = *(v256_u *)((void *)v6 + 64);
                    *(v256_u *)((void *)v5 + 84) = v8;
                }
                v5 = (void *)v5 + 128;
                v6 = (void *)v6 + 128;
                v7 = v7 - 128;
            } while (v7 != 0);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v2;
        v10 = a1->f0x4_32;
    } else {
        v10 = v1;
        v3 = (struct s_145072400_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = v10 + 1;
    if (v3 != NULL) {
        v11 = (void *)v3 + ((uint64_t)(uint32_t)v10 << 7);
        sub_145072400(v11, a2);
        v12 = *(v256_u *)((void *)a2 + 84);
        *(v256_u *)(v11 + 64) = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)(v11 + 84) = v12;
    }
    return;
}
