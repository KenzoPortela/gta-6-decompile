#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419caaa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1419caaa0_0 *sub_1419caaa0(struct s_1419caaa0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v11;
    void *v2, *v5, *v8, *v13;
    uint64_t v3, v4, v7, v9, v10, v12, v14, v15;

    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    *(uint128_t *)&a1->f0x10_32 = 0;
    a1->f0x20_16 = 0xffff;
    a1->f0x22_8 = 255;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    a1->f0x68_32 = 0;
    *(uint128_t *)((void *)a1 + 112) = 0;
    *(uint128_u *)((void *)a1 + 216) = 0;
    sub_1419cacb0((void *)a1 + 16, 1);
    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = ((uint64_t)v1 << 5) + (uint64_t)v2;
    a1->f0x14_32 = v1 + 1;
    if (v2 == NULL) {
        v4 = *(uint64_u *)(v3 + 8);
        *(uint32_u *)(v3 + 4) = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        *(uint32_u *)(v3 + 4) = 0;
    }
    *(uint64_u *)(v3 + 8) = 0;
    *(uint32_u *)v3 = 0;
    v5 = (void *)(v3 + 24);
    *(uint32_u *)v5 = 0xffffffff;
    *(uint16_u *)(v3 + 28) = 0xffff;
    *(uint16_u *)v5 = 0;
    *(uint64_u *)(v3 + 16) = 0x400000020;
    a1->f0x20_8 = 0;
    v6 = a1->f0x14_32;
    if (v6 != a1->f0x10_32) {
        v7 = v6;
    } else {
        sub_1419cacb0((void *)a1 + 16, (v6 > 1 ? v6 >> 1 : 1) + v6);
        v7 = a1->f0x14_32;
    }
    v8 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v7 + 1;
    v9 = ((uint64_t)(uint32_t)v7 << 5) + (uint64_t)v8;
    if (v8 == NULL) {
        v10 = *(uint64_u *)(v9 + 8);
        *(uint32_u *)(v9 + 4) = 0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    } else {
        *(uint32_u *)(v9 + 4) = 0;
    }
    *(uint64_u *)(v9 + 8) = 0;
    *(uint32_u *)v9 = 0;
    *(uint32_u *)(v9 + 24) = 0xffffffff;
    *(uint16_u *)(v9 + 28) = 0xffff;
    *(uint16_u *)(v9 + 26) = 0;
    *(uint64_u *)(v9 + 16) = 0x400000020;
    a1->f0x21_8 = v6;
    v11 = a1->f0x14_32;
    if (v11 != a1->f0x10_32) {
        v12 = v11;
    } else {
        sub_1419cacb0((void *)a1 + 16, (v11 > 1 ? v11 >> 1 : 1) + v11);
        v12 = a1->f0x14_32;
    }
    v13 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v12 + 1;
    v14 = ((uint64_t)(uint32_t)v12 << 5) + (uint64_t)v13;
    if (v13 == NULL) {
        v15 = *(uint64_u *)(v14 + 8);
        *(uint32_u *)(v14 + 4) = 0;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    } else {
        *(uint32_u *)(v14 + 4) = 0;
    }
    *(uint64_u *)(v14 + 8) = 0;
    *(uint32_u *)v14 = 0;
    *(uint32_u *)(v14 + 24) = 0xffffffff;
    *(uint16_u *)(v14 + 28) = 0;
    *(uint64_u *)(v14 + 16) = 0x400000020;
    a1->f0x22_8 = v11;
    a1->f0x8_32 = 0;
    a1->f0xd0_16 = 0;
    return a1;
}

void sub_1419cacb0(struct s_1419cacb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v15, v17, v18;
    uint32_t v2;
    void *v3, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = v3 + 24;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                *(uint128_u *)v7 = 0;
                v8 = v7 + 16;
                *(uint64_u *)v8 = 0;
                v9 = v5 + v6;
                v10 = v9 - 24;
                *(uint64_u *)v7 = *(uint64_u *)v10;
                *(uint32_u *)(v9 - 20) = 0;
                v11 = v9 - 16;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v11;
                *(uint64_u *)v11 = 0;
                v12 = v9 - 8;
                *(uint64_u *)v8 = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v10 = 0;
                v13 = v9 + 4;
                *(uint16_u *)(v7 + 28) = *(uint16_u *)v13;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v9;
                *(uint32_u *)v9 = 0xffffffff;
                *(uint16_u *)v13 = 0xffff;
            }
            v6 = v6 + 32;
        } while (v4 != v6);
        v14 = v3 + 8;
        v15 = 0;
        do {
            v16 = v14 + v15;
            *(uint32_u *)(v16 - 4) = 0;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v15 = v15 + 32;
            *(uint128_u *)(v16 - 8) = 0;
        } while (v4 != v15);
    }
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
