#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f7d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14204f7d0(struct s_14204f7d0_0 *a1, struct s_14204f7d0_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v8, v13, v14;
    void *v5, *v7, *v9, *v10, *v11, *v15, *v16;
    struct s_1403c9020_0 *v12;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v2 * 56);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 * 56;
            v7 = v5 + 32;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = v7 + v8;
                    *(uint32_u *)(v9 + 8) = *(uint32_u *)(v10 - 24);
                    *(uint64_u *)v9 = *(uint64_u *)(v10 - 32);
                    v11 = v10 - 16;
                    *(uint128_u *)(v9 + 16) = *(uint128_u *)v11;
                    *(uint128_u *)v11 = 0;
                    *(uint64_u *)(v9 + 48) = *(uint64_u *)(v10 + 16);
                    *(uint128_u *)(v9 + 32) = *(uint128_u *)v10;
                }
                v8 = v8 + 56;
            } while (v6 != v8);
            v12 = v5 + 16;
            do {
                sub_1403c9020(v12);
                v12 = (void *)v12 + 56;
                v6 = v6 - 56;
            } while (v6 != 0);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v14 = a1->f0x4_32;
    } else {
        v14 = v1;
        v3 = a1->f0x8_64;
    }
    a1->f0x4_32 = v14 + 1;
    if (v3 == 0) {
        return;
    }
    v15 = (void *)(v3 + (uint64_t)(uint32_t)v14 * 56);
    *(uint32_u *)(v15 + 8) = a2->f0x8_32;
    v16 = v15 + 16;
    *(uint64_u *)v15 = a2->f0x0_64;
    if ((int8_t)a2->f0x1f_8 > -1) {
        sub_1401bd1f0(v16, a2->f0x10_64, a2->f0x18_16);
    } else {
        *(uint128_u *)v16 = *(uint128_u *)&a2->f0x10_64;
    }
    *(uint64_u *)(v15 + 48) = a2->f0x30_64;
    *(uint128_u *)(v15 + 32) = *(uint128_u *)((void *)a2 + 32);
    return;
}
