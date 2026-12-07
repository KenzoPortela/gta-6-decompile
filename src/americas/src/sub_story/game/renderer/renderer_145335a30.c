#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145335a30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140930760.h"
#include "americas/src/sub_story/game/physics/physics_140b73c90.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144e4f060.h"
#include "americas/src/sub_story/game/task/ai_144f9f8e0.h"

void sub_145335a30(struct s_145335a30_0 *a1, int32_t a2)
{
    struct s_145335a30_32 *v1, *v4, *v5;
    uint32_t v2, v6, v7, v10, v11, v12, v19;
    uint64_t v3, v8, v14, v15, v20;
    struct s_145335a30_34 *v9;
    struct s_145335a30_35 *v13;
    void *v16, *v18;
    struct s_145335a30_33 *v17;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_145335a30_32 *)a1->f0x0_64;
    if ((int32_t)v1->f0x0_32 >= a2) {
        return;
    }
    *(uint128_t *)local_48 = *(uint128_u *)v1;
    v2 = v1->f0x4_32;
    v1->f0x0_32 = a2;
    v1->f0x4_32 = 0;
    v3 = sub_144d9c140(16, (uint32_t)a2 * *(uint64_u *)(a1->f0x8_64 + 8));
    *(uint64_u *)(a1->f0x0_64 + 8) = v3;
    v4 = (struct s_145335a30_32 *)a1->f0x0_64;
    memset(v4->f0x8_64, 0, v4->f0x0_32 * *(uint64_u *)(a1->f0x8_64 + 8));
    v5 = (struct s_145335a30_32 *)a1->f0x0_64;
    if (v5->f0x0_32 != 0) {
        v6 = 0;
        do {
            sub_145335ba0(v5->f0x8_64, *(uint64_u *)(a1->f0x8_64 + 8), v6);
            v5 = (struct s_145335a30_32 *)a1->f0x0_64;
            v7 = v6 + 1;
            v6 = v7;
        } while (v6 < v5->f0x0_32);
    }
    if (v2 != 0) {
        v8 = a1->f0x8_64;
        sub_1406eca30(local_58, local_48, v8);
        v9 = *(ptr_u *)local_58;
        v10 = v9->f0x0_32;
        if (v10 != 0) {
            v11 = 0;
            v12 = v10;
            do {
                v13 = *(ptr_u *)&local_58[8];
                v14 = v9->f0x8_64;
                v15 = v13->f0x8_64;
                v16 = *(ptr_u *)(v13->f0x0_64 + 8);
                if ((uint8_t)sub_144f9f8e0(v14, *(uint8_t *)(v16 + 28), (v8 & 0xffffffffffffff00) | *(uint8_t *)(v16 + 29), v15, v11) == 0) {
                    v17 = (struct s_145335a30_33 *)a1->f0x8_64;
                    v18 = (void *)sub_140b73cb0(a1, sub_144e4f060(v14, v15, v11));
                    sub_14405e490(v17, sub_144e4f060(*(uint64_u *)(*(uint64_u *)local_58 + 8), *(uint64_u *)(*(uint64_u *)&local_58[8] + 8), v11), v18);
                    v9 = *(ptr_u *)local_58;
                    v12 = v9->f0x0_32;
                }
                v19 = v11 + 1;
                v8 = __clobbered_r8;
                v11 = v19;
            } while (v11 < v12);
        }
    }
    v20 = *(uint64_u *)&local_48[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

void sub_145335ba0(uint64_t a1, uint64_t a2, int32_t a3)
{
    void *v1;

    v1 = (void *)sub_144e4f060(a1, a2, (uint32_t)a3);
    if (a2 != 8) {
        memset(v1, 0, a2); return;
    }
    *(uint64_u *)v1 = 0;
    return;
}
