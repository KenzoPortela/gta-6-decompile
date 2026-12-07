#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d31cf0(struct s_142d31cf0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v7, v12;
    void *v2, *v4, *v8, *v9, *v13, *v14;
    v256_t v10, v11;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 6);
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 4) + (v5 << 6);
        v7 = 0;
        do {
            v8 = v4 + v7;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v9 = v2 + v7;
                v10 = *(v256_u *)v9;
                v11 = *(v256_u *)(v9 + 32);
                *(v256_u *)(v8 + 48) = *(v256_u *)(v9 + 48);
                *(v256_u *)(v8 + 32) = v11;
                *(v256_u *)v8 = v10;
            }
            v7 = v7 + 80;
        } while (v6 != v7);
    }
    if (a3 != a2) {
        v12 = (v5 << 4) + (v5 << 6);
        v13 = v4;
        do {
            v14 = v13 + v12;
            if (v14 != NULL) {
                *(uint64_u *)v14 = 0x3f8000000000f000;
                *(uint64_u *)(v14 + 8) = 0;
                *(uint32_u *)(v14 + 16) = 0;
                sub_144ae1930(v14 + 20);
                sub_144ae1930(v14 + 40);
                sub_144ae1930(v14 + 60);
            }
            v3 = v3 - 80;
            v13 = v13 + 80;
        } while (v12 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
