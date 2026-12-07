#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bca00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420bca00(struct s_1420bca00_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v4, v5, v10;
    int32_t v2;
    void *v6, *v7;
    v256_t v8, v9;

    v1 = sub_144d9c140(16, (int64_t)a2 * 208);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (int64_t)v2 * 208;
        v4 = a1->f0x8_64 + 80;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v7 = (void *)(v4 + v5);
                *(uint128_t *)v6 = *(uint128_t *)(v7 - 80);
                *(uint128_t *)(v6 + 16) = *(uint128_t *)(v7 - 64);
                *(uint128_t *)(v6 + 32) = *(uint128_t *)(v7 - 48);
                *(uint128_t *)(v6 + 48) = *(uint128_t *)(v7 - 32);
                *(uint128_t *)(v6 + 64) = *(uint128_t *)(v7 - 16);
                *(v256_u *)(v6 + 112) = *(v256_u *)(v7 + 32);
                v8 = *(v256_u *)v7;
                v9 = *(v256_u *)(v7 + 64);
                *(v256_u *)(v6 + 162) = *(v256_u *)(v7 + 82);
                *(v256_u *)(v6 + 80) = v8;
                *(v256_u *)(v6 + 144) = v9;
            }
            v5 = v5 + 208;
        } while (v3 != v5);
    }
    v10 = a1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
