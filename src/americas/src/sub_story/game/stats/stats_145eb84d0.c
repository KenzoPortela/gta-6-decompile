#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb84d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145eb84d0(struct s_145eb84d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6;
    struct s_145eb84d0_32 *v5;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= (uint32_t)a2) {
        v2 = v1;
    } else {
        sub_145eb85a0(a1, (uint32_t)a2);
        v2 = a1->f0x4_32;
    }
    v3 = (uint32_t)a2;
    if (v2 == (uint32_t)a2) {
        a2 = v3;
        a1->f0x4_32 = a2;
        return;
    }
    v4 = (uint64_t)v2 * 224;
    v5 = (struct s_145eb84d0_32 *)(a1->f0x8_64 + v4);
    v6 = v3 * 224 - v4;
    do {
        if (v5 != NULL) {
            v5->f0x3c_32 = 0xffffffff;
            v5->f0x4c_32 = 0xffffffff;
            v5->f0x5c_32 = 0xffffffff;
            v5->f0x6c_32 = 0xffffffff;
            v5->f0x7c_32 = 0xffffffff;
            v5->f0x8c_32 = 0xffffffff;
            v5->f0x9c_32 = 0xffffffff;
            v5->f0xac_32 = 0xffffffff;
            v5->f0xbc_32 = 0xffffffff;
            *(uint64_u *)((void *)v5 + 192) = 0;
            *(uint64_u *)((void *)v5 + 200) = 1;
            v5->f0xd0_64 = 0x3dcccccd3f800000;
        }
        v5 = (void *)v5 + 224;
        v6 = v6 - 224;
    } while (v6 != 0);
    a2 = v3;
    a1->f0x4_32 = a2;
    return;
}

void sub_145eb85a0(struct s_145eb85a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v9;
    uint32_t v2;
    void *v6, *v7;
    v256_t v8;

    v1 = sub_144d9c140(16, (uint64_t)a2 * 224);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64 + 192;
        v4 = (uint64_t)v2 * 224;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = (void *)(v3 + v5);
                v8 = *(v256_u *)(v7 - 192);
                *(v256_u *)(v6 + 16) = *(v256_u *)(v7 - 176);
                *(v256_u *)v6 = v8;
                *(uint128_t *)(v6 + 48) = *(uint128_t *)(v7 - 144);
                *(uint128_t *)(v6 + 64) = *(uint128_t *)(v7 - 128);
                *(uint128_t *)(v6 + 80) = *(uint128_t *)(v7 - 112);
                *(uint128_t *)(v6 + 96) = *(uint128_t *)(v7 - 96);
                *(uint128_t *)(v6 + 112) = *(uint128_t *)(v7 - 80);
                *(uint128_t *)(v6 + 128) = *(uint128_t *)(v7 - 64);
                *(uint128_t *)(v6 + 144) = *(uint128_t *)(v7 - 48);
                *(uint128_t *)(v6 + 160) = *(uint128_t *)(v7 - 32);
                *(uint128_t *)(v6 + 176) = *(uint128_t *)(v7 - 16);
                *(uint128_t *)(v6 + 192) = *(uint128_t *)v7;
                *(uint64_u *)(v6 + 208) = *(uint64_u *)(v7 + 16);
            }
            v5 = v5 + 224;
        } while (v4 != v5);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
