#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145eccf10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_142e57880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145eccf10(struct s_145eccf10_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v10, v13, v14;
    void *v2, *v4, *v6, *v9, *v11, *v12;
    uint32_t v3;
    struct s_142e57880_1 *v7;

    v1 = a2;
    v2 = (void *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4 + 24;
        v8 = v5;
        do {
            if (v6 != NULL) {
                *(uint64_u *)(v6 + 16) = *(uint64_u *)((void *)v7 - 8);
                v9 = v6 + 24;
                *(uint128_u *)v6 = *(uint128_u *)((void *)v7 - 24);
                *(uint128_u *)v9 = 0;
                sub_142e57880(v9, v7);
            }
            v6 = v6 + 40;
            v7 = (void *)v7 + 40;
            v8 = v8 - 40;
        } while (v8 != 0);
        v10 = 0;
        do {
            v11 = v4 + v10;
            *(uint32_u *)(v11 + 28) = 0;
            v12 = v11 + 32;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v11 + 24) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 40;
        } while (v5 != v10);
    }
    v14 = a1->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
