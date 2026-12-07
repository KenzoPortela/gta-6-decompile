#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14572cce0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8110.h"

void sub_141089770(struct s_141089770_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v8, v10, v11, v13;
    void *v2, *v9;
    struct s_145ea8110_0 *v6;
    struct s_145ea8110_1 *v7;
    struct s_141089770_32 *v12;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 5) + (v1 << 6);
    v4 = sub_144d9c140(16, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (struct s_145ea8110_0 *)(v4 + 64);
        v7 = v2 + 64;
        v8 = (v5 << 5) + (v5 << 6);
        for (;;) {
            v9 = (void *)v6 - 64;
            if ((uint64_t)v6 != 64) {
                *(uint128_t *)v9 = *(uint128_t *)((void *)v7 - 64);
                *(uint128_t *)((void *)v6 - 48) = *(uint128_t *)((void *)v7 - 48);
                *(v256_u *)((void *)v6 - 32) = *(v256_u *)((void *)v7 - 32);
                *(uint128_u *)v6 = 0;
                sub_145ea8110(v6, v7);
                *(uint128_t *)((void *)v6 + 16) = *(uint128_t *)((void *)v7 + 16);
            }
            v7 = (void *)v7 + 96;
            local_68 = (uint64_t)v7;
            v6 = (void *)v6 + 96;
            v10 = v8 - 96;
            local_60 = v10;
            if (v8 == 96) break;
            v8 = v10;
        }
    }
    if (a3 != a2) {
        v11 = (v5 << 5) + (v5 << 6);
        v12 = (struct s_141089770_32 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                *(uint64_u *)v12 = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v12 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v12 + 16) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v12 + 24) = 0xff7fffffff7fffff;
                *(uint128_u *)((void *)v12 + 64) = 0;
                *(uint128_u *)((void *)v12 + 74) = 0;
                v12->f0x5a_16 = 1;
                v12->f0x5c_8 = 1;
            }
            v12 = (void *)v12 + 96;
            v13 = v13 - 96;
        } while (v13 != 0);
    }
    sub_14572cce0(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
