#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4270.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_141f8bad0.h"
#include "americas/src/sub_story/game/audio/audio_141fbb710.h"
#include "americas/src/sub_story/game/audio/audio_1425ad550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145ef4270_0 *sub_145ef4270(struct s_145ef4270_0 *a1, struct s_145ef42c0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_145ef42c0(a1, a2);
    }
    return a1;
}

void sub_145ef42c0(struct s_145ef42c0_0 *a1, struct s_145ef42c0_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7, v10;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
    } else {
        sub_1425ad5e0(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            v7 = 0;
            do {
                v8 = v5 + v7;
                if (v8 != NULL) {
                    v9 = v4 + v7;
                    *(uint64_u *)(v8 + 16) = *(uint64_u *)(v9 + 16);
                    *(uint128_u *)v8 = *(uint128_u *)v9;
                }
                v7 = v7 + 24;
            } while (v6 != v7);
            v2 = a2->f0x4_32;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
