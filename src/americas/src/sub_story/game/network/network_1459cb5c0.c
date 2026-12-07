#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cb5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/audio/audio_140930040.h"
#include "americas/src/sub_story/game/stats/stats_141cb3580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/physics/physics_1457b7190.h"

void sub_1459cb5c0(struct s_1459cb5c0_0 *a1)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v3, v5, v6;

    v1 = sub_14013d470(*(uint32_u *)&g_1499aa8c8);
    if (a1->f0x0_32 < (uint32_t)v1) {
        sub_1459cb670(a1, (uint32_t)v1);
    }
    v2 = a1->f0x14_32;
    if (v2 < (uint32_t)v1) {
        if (a1->f0x10_32 >= (uint32_t)v1) {
            v3 = v2;
        } else {
            sub_145791040((void *)a1 + 16, (uint32_t)v1);
            v3 = a1->f0x14_32;
        }
        if ((uint32_t)v1 != v3) {
            v4 = (uint64_t)v3 << 3;
            memset(a1->f0x18_64 + v4, 0, (v1 << 3) - v4);
        }
    }
    a1->f0x14_32 = v1;
    v5 = a1->f0x24_32;
    if (v5 >= (uint32_t)v1) {
        a1->f0x24_32 = v1;
        return;
    }
    if (a1->f0x20_32 >= (uint32_t)v1) {
        v6 = v5;
    } else {
        sub_141cb3580((void *)a1 + 32, (uint32_t)v1);
        v6 = a1->f0x24_32;
    }
    if ((uint32_t)v1 != v6) {
        v7 = (uint64_t)v6 << 2;
        memset(a1->f0x28_64 + v7, 0, (v1 << 2) - v7);
    }
    a1->f0x24_32 = v1;
    return;
}

void sub_1459cb670(struct s_1459cb670_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v9, v15, v16, v19, v20;
    uint32_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v10, *v11, *v17, *v18;
    v256_t v12, v13, v14;
    uint64_t local_68;
    uint64_t local_60;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 224);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 224;
        v5 = (void *)(v1 + 208);
        v6 = (void *)(v1 + 48);
        local_68 = (uint64_t)v6;
        v7 = v3 + 208;
        v8 = v3 + 48;
        local_60 = (uint64_t)v8;
        v9 = 0;
        do {
            if (v1 + v9 != 0) {
                v10 = v7 + v9;
                v11 = v5 + v9;
                v12 = *(v256_u *)(v10 - 208);
                *(v256_u *)(v11 - 192) = *(v256_u *)(v10 - 192);
                *(v256_u *)(v11 - 208) = v12;
                *(uint128_u *)(v11 - 160) = 0;
                sub_1457b7190(v6 + v9, v8 + v9);
                v13 = *(v256_u *)(v10 - 144);
                v14 = *(v256_u *)(v10 - 112);
                *(v256_u *)(v11 - 84) = *(v256_u *)(v10 - 84);
                *(v256_u *)(v11 - 112) = v14;
                *(v256_u *)(v11 - 144) = v13;
                *(uint128_t *)(v11 - 48) = *(uint128_t *)(v10 - 48);
                *(uint128_t *)(v11 - 32) = *(uint128_t *)(v10 - 32);
                v15 = *(uint64_u *)(v10 - 10);
                *(uint64_u *)(v11 - 16) = *(uint64_u *)(v10 - 16);
                *(uint64_u *)(v11 - 10) = v15;
                *(uint64_u *)v11 = *(uint64_u *)v10;
            }
            v9 = v9 + 224;
        } while (v4 != v9);
        v16 = 0;
        do {
            v17 = v3 + v16;
            *(uint32_u *)(v17 + 52) = 0;
            v18 = v17 + 56;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v17 + 48) = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 224;
        } while (v4 != v16);
    }
    v20 = a1->f0x8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
