#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424342c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"

struct s_1424342c0_0 *sub_1424342c0(struct s_1424342c0_0 *a1, struct s_1424342c0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v7, v8;
    struct s_1424342c0_32 *v4;
    void *v9, *v11;
    struct s_1424342c0_33 *v10;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 * 88;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 8);
            if (v4 != NULL) {
                sub_144dd1d70(v4->f0x30_64);
            }
            v3 = v3 + 88;
        } while (v2 != v3);
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = (uint64_t)v5 * 88;
    if (a1->f0x0_32 < v5) {
        a1->f0x0_32 = v5;
    }
    v7 = (uint64_t)a2 + v6 + 8;
    v8 = 8;
    do {
        v9 = (void *)a2 + v8;
        v10 = *(ptr_u *)v9;
        v11 = (void *)a1 + v8;
        *(ptr_u *)v11 = v10;
        if (v10 != NULL) {
            sub_144e4e0f0(*(uint64_u *)(v10->f0x30_64 + 16));
        }
        *(uint32_u *)(v11 + 40) = *(uint32_u *)(v9 + 40);
        *(v256_u *)(v11 + 8) = *(v256_u *)(v9 + 8);
        *(v256_u *)(v11 + 48) = *(v256_u *)(v9 + 48);
        *(uint64_u *)(v11 + 80) = *(uint64_u *)(v9 + 80);
        v8 = v8 + 88;
    } while ((uint64_t)v9 + 88 != v7);
    a1->f0x4_32 = v5;
    return a1;
}
