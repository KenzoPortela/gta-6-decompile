#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a25d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420a25d0(struct s_1420a25d0_0 *a1, struct s_1420a25d0_1 *a2)
{
    uint32_t v1, v4, v5, v15;
    uint64_t v2, v3, v7, v9, v12, v14;
    void *v6, *v8, *v10, *v11, *v13, *v16, *v17, *v18;

    v1 = a1->f0x4c_32;
    if (v1 != a1->f0x48_32) {
        v2 = v1;
        v3 = a1->f0x50_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x50_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = v6 + 16;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 != NULL) {
                    v11 = v8 + v9;
                    *(uint128_u *)v10 = *(uint128_u *)(v11 - 16);
                    *(uint64_u *)(v10 + 16) = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                }
                v9 = v9 + 24;
            } while (v7 != v9);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v6 + v12 + 16);
                if (v13 != NULL) {
                    VCALL(v13, 2)(v13);
                }
                v12 = v12 + 24;
            } while (v7 != v12);
        }
        v14 = a1->f0x50_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_144d9c130(v14);
        }
        a1->f0x50_64 = v3;
        a1->f0x48_32 = v4;
        v2 = a1->f0x4c_32;
    }
    v15 = v2 + 1;
    a1->f0x4c_32 = v15;
    v16 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v17 = *(ptr_u *)(v16 + 16);
    } else {
        *(uint64_u *)(v16 + 16) = 0;
        *(uint128_u *)v16 = 0;
        v17 = NULL;
    }
    *(uint128_u *)v16 = *(uint128_u *)a2;
    v18 = (void *)a2->f0x10_64;
    if (v17 == v18) {
        return;
    }
    if (v18 != NULL) {
        VCALL(v18, 1)(v18, v15);
        v17 = *(ptr_u *)(v16 + 16);
    }
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        VCALL(v17, 2)(v17);
    }
    *(ptr_u *)(v16 + 16) = v18;
    return;
}
