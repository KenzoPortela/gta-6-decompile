#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c535d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_141e758e0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c535d0(struct s_145c535d0_0 *a1)
{
    uint64_t v1, v3, v5, v16;
    uint32_t v2;
    void *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v15;
    struct s_145c535d0_32 *v12;

    v1 = sub_144d9c140(8, 0x16540);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 0x2ca8;
        v4 = (void *)a1->f0x8_64;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v4 + v5;
                sub_142595370(v6, v7);
                v8 = v6 + 16;
                *(uint128_u *)v8 = 0;
                sub_142595720(v8, v7 + 16);
                v9 = v6 + 32;
                *(uint128_u *)v9 = 0;
                sub_142595790(v9, v7 + 32);
                v10 = v6 + 48;
                *(ptr_u *)(v6 + 56) = v6 + 64;
                *(uint64_u *)v10 = 1;
                sub_142595800(v10, v7 + 48);
                v11 = v6 + 72;
                *(ptr_u *)(v6 + 80) = v6 + 88;
                *(uint64_u *)v11 = 1;
                sub_142595800(v11, v7 + 72);
                memcpy(v6 + 96, v7 + 96, 0x2c48);
            }
            v5 = v5 + 0x2ca8;
        } while (v3 != v5);
        v12 = v4 + 64;
        do {
            v12->f0xc_32 = 0;
            v13 = (void *)v12->f0x10_64;
            if (((v13 == NULL) | ((uint64_t)v12 + 24 == (uint64_t)v13)) == 0) {
                sub_144d9c130(v13);
            }
            v12->f0x8_32 = 1;
            v12->f0x10_64 = 0;
            *(uint32_u *)((void *)v12 - 12) = 0;
            v14 = (void *)v12 - 8;
            v15 = *(ptr_u *)v14;
            if (((v15 == NULL) | (v12 == v15)) == 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)((void *)v12 - 16) = 1;
            *(uint64_u *)v14 = 0;
            *(v256_u *)((void *)v12 - 48) = v256(0, 0, 0, 0);
            sub_142595310((void *)v12 - 64);
            v12 = (void *)v12 + 0x2ca8;
            v3 = v3 - 0x2ca8;
        } while (v3 != 0);
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 8;
    return;
}
