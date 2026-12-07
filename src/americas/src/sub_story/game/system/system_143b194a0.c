#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b194a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b194a0(struct s_143b194a0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    v256_t v2, v3;

    v1 = sub_143b194f0(a1, (uint32_t)((a2 - a1->f0x0_64) >> 4) * 0xb6db6db7);
    v2 = *(v256_u *)(a3 + 48);
    v3 = *(v256_u *)(a3 + 80);
    *(v256_u *)(v1 + 16) = *(v256_u *)(a3 + 16);
    *(v256_u *)(v1 + 48) = v2;
    *(v256_u *)(v1 + 80) = v3;
    return;
}

void *sub_143b194f0(struct s_143b194f0_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v7, v9, v10, v16, v23, v25;
    void *v2, *v6, *v8, *v11, *v12, *v15, *v17, *v20, *v22, *v24, *v26;
    uint16_t v3, v21;
    v256_t v13, v14, v18, v19, v27, v28;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_16;
    v4 = v1 * 112;
    if (v3 >= a1->f0xa_16) {
        v5 = (uint64_t)v3 + 1;
        v6 = v2 + v4;
        v7 = v5 & 0xffff;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v9 = v7 * 112;
            v8 = (void *)sub_144d9c140(16, v9);
            v10 = 0;
            do {
                v11 = v8 + v10;
                if (v11 != NULL) {
                    *(ptr_u *)v11 = (void *)&g_146661e20;
                    *(uint32_u *)(v11 + 16) = 0x1ffff;
                    *(uint64_u *)(v11 + 24) = 0;
                    *(uint64_u *)(v11 + 32) = 0xffffffff00000000;
                    *(uint64_u *)(v11 + 40) = 0xffffffff00000000;
                    *(uint32_u *)(v11 + 108) = 0;
                    *(v256_u *)(v11 + 48) = v256(0, 0, 0, 0);
                    *(v256_u *)(v11 + 74) = v256(0, 0, 0, 0);
                }
                v10 = v10 + 112;
            } while (v9 != v10);
            v2 = (void *)a1->f0x0_64;
        }
        if (v2 != v6) {
            v12 = v8 + 16;
            do {
                v13 = *(v256_u *)(v2 + 16);
                v14 = *(v256_u *)(v2 + 48);
                v15 = v2 + 112;
                *(v256_u *)(v12 + 64) = *(v256_u *)(v2 + 80);
                *(v256_u *)(v12 + 32) = v14;
                *(v256_u *)v12 = v13;
                v2 = v15;
                v12 = v12 + 112;
            } while (v2 != v6);
            v2 = (void *)a1->f0x0_64;
        }
        v16 = (uint64_t)a1->f0x8_16 * 112 + (uint64_t)v2;
        if ((uint64_t)v6 != v16) {
            v17 = v8 + v4 + 128;
            do {
                v18 = *(v256_u *)(v6 + 16);
                v19 = *(v256_u *)(v6 + 48);
                v20 = v6 + 112;
                *(v256_u *)(v17 + 64) = *(v256_u *)(v6 + 80);
                *(v256_u *)(v17 + 32) = v19;
                *(v256_u *)v17 = v18;
                v6 = v20;
                v17 = v17 + 112;
            } while ((uint64_t)v6 != v16);
            v2 = (void *)a1->f0x0_64;
        }
        v21 = a1->f0xa_16;
        if (v21 != 0) {
            v22 = v2;
            v23 = (uint64_t)v21 * 112;
            do {
                VCALL(v22, 0)(v22, 0);
                v22 = v22 + 112;
                v23 = v23 - 112;
            } while (v23 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x0_64 = (uint64_t)v8;
        a1->f0xa_16 = v5;
        v2 = v8;
    } else if (v3 != v1) {
        v24 = v2 + 16;
        v25 = (uint64_t)v3 * 112;
        do {
            v26 = v24 + v25;
            v27 = *(v256_u *)(v26 - 112);
            v28 = *(v256_u *)(v26 - 80);
            *(v256_u *)(v26 + 64) = *(v256_u *)(v26 - 48);
            *(v256_u *)(v26 + 32) = v28;
            *(v256_u *)v26 = v27;
            v25 = v25 - 112;
        } while (v4 != v25);
        v2 = (void *)a1->f0x0_64;
    }
    a1->f0x8_16 = a1->f0x8_16 + 1;
    return v2 + v4;
}
