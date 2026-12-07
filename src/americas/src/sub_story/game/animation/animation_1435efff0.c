#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435efff0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"
#include "americas/src/sub_story/game/network/network_140dcd960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435efff0(struct s_1435efff0_0 *a1, void *a2)
{
    uint64_t v1, v4, v10, v12;
    void *v2, *v3, *v8, *v9, *v11;
    v256_t v5, v6;
    uint32_t v7;

    v1 = a1->f0x4_32;
    v2 = a2 + 176;
    v3 = (void *)a1->f0x8_64;
    v4 = v1 * 176 + (uint64_t)v3;
    if ((uint64_t)v2 != v4) {
        do {
            v5 = *(v256_u *)v2;
            v6 = *(v256_u *)(v2 + 32);
            *(v256_u *)(v2 - 128) = *(v256_u *)(v2 + 48);
            *(v256_u *)(v2 - 144) = v6;
            *(v256_u *)(v2 - 176) = v5;
            *(uint64_u *)(v2 - 96) = *(uint64_u *)(v2 + 80);
            sub_140dcdb70(v2 - 88, v2 + 88);
            sub_140dcda90(v2 - 72, v2 + 104);
            *(uint128_u *)(v2 - 56) = *(uint128_u *)(v2 + 120);
            *(uint64_u *)(v2 - 40) = *(uint64_u *)(v2 + 136);
            *(uint128_u *)(v2 - 32) = *(uint128_u *)(v2 + 144);
            *(uint64_u *)(v2 - 16) = *(uint64_u *)(v2 + 160);
            *(uint64_u *)(v2 - 8) = *(uint64_u *)(v2 + 168);
            v2 = v2 + 176;
        } while ((uint64_t)v2 != v4);
        v1 = a1->f0x4_32;
        v3 = (void *)a1->f0x8_64;
    }
    v7 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v7;
    v8 = v3 + (uint64_t)v7 * 176;
    *(uint32_u *)(v8 + 108) = 0;
    v9 = v8 + 112;
    v10 = *(uint64_u *)v9;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)(v8 + 104) = 0;
    *(uint64_u *)v9 = 0;
    *(uint32_u *)(v8 + 92) = 0;
    v11 = v8 + 96;
    v12 = *(uint64_u *)v11;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)(v8 + 88) = 0;
    *(uint64_u *)v11 = 0;
    return;
}
