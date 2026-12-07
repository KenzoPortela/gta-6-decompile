#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338ed00.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"

void sub_14338ed00(struct s_14338ed00_0 *a1, struct s_14338ed00_1 *a2)
{
    int32_t v1, v8;
    uint64_t v2, v3, v10, v11;
    void *v4, *v5, *v7, *v9, *v12, *v13;
    v256_t v6;

    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 28) = *(uint128_u *)((void *)a2 + 28);
    memset((void *)a1 + 48, 0, 1280);
    v1 = a2->f0x530_32;
    a1->f0x530_32 = v1;
    if (v1 != 0) {
        v2 = (uint64_t)a2 + (int64_t)v1 * 80 + 48;
        v3 = 48;
        do {
            v4 = (void *)a2 + v3;
            v5 = (void *)a1 + v3;
            *(uint128_t *)v5 = *(uint128_t *)v4;
            *(uint128_t *)(v5 + 16) = *(uint128_t *)(v4 + 16);
            v6 = *(v256_u *)(v4 + 48);
            *(v256_u *)(v5 + 32) = *(v256_u *)(v4 + 32);
            *(v256_u *)(v5 + 48) = v6;
            v3 = v3 + 80;
        } while ((uint64_t)v4 + 80 != v2);
    }
    v7 = (void *)a1 + 1344;
    memset(v7, 0, 384);
    v8 = a2->f0x6c0_32;
    a1->f0x6c0_32 = v8;
    if (v8 != 0) {
        v9 = (void *)a2 + 1344;
        v10 = ((int64_t)v8 << 3) + ((int64_t)v8 << 4);
        v11 = 0;
        do {
            v12 = v9 + v11;
            v13 = v7 + v11;
            *(uint64_u *)(v13 + 16) = *(uint64_u *)(v12 + 16);
            v11 = v11 + 24;
            *(uint128_u *)v13 = *(uint128_u *)v12;
        } while (v10 != v11);
    }
    a1->f0x6c4_64 = a2->f0x6c4_64;
    a2->f0x0_64 = 0;
    return;
}
