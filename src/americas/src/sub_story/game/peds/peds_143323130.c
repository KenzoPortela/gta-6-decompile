#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143323130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143323130_0 *sub_143323130(struct s_143323130_0 *a1, struct s_143323130_1 *a2)
{
    uint16_t v1, v2, v4, v10, v16, v17, v18, v19;
    struct s_143323130_32 *v3, *v5;
    uint64_t v6, v7, v9, v11, v12, v15, v20, v21, v22, v23, v26, v27;
    void *v8, *v13, *v24, *v25;
    struct s_143323130_33 *v14;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    if (v1 == a2->f0x8_16) {
        v2 = v1;
        v3 = (struct s_143323130_32 *)a1->f0x0_64;
    } else {
        v4 = a1->f0xa_16;
        if (v4 != 0) {
            v5 = (struct s_143323130_32 *)a1->f0x0_64;
            v6 = (uint32_t)v4 << 5;
            v7 = 0;
            do {
                v8 = (void *)v5 + v7;
                if (*(uint16_u *)(v8 + 26) == 0) goto continue_b7;
                v9 = *(uint64_u *)(v8 + 16);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b7:
                v7 = v7 + 32;
            } while (v6 != v7);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
        }
        v10 = a2->f0x8_16;
        if (__builtin_expect(!!(a1->f0x8_16 != v10), 0)) {
            a1->f0x8_16 = v10;
            a1->f0xa_16 = v10;
            if (v10 == 0) {
                a1->f0x0_64 = 0;
                return a1;
            }
            v11 = (uint32_t)v10 << 5;
            v3 = (struct s_143323130_32 *)sub_144d9c140(8, v11);
            v12 = 0;
            do {
                v13 = (void *)v3 + v12;
                if (v13 != NULL) {
                    *(uint64_u *)v13 = 0;
                    *(uint32_u *)(v13 + 8) = 0;
                    *(uint64_u *)(v13 + 16) = 0;
                    *(uint32_u *)(v13 + 24) = 0;
                }
                v12 = v12 + 32;
            } while (v11 != v12);
            a1->f0x0_64 = (uint64_t)v3;
            v2 = a1->f0x8_16;
        } else {
            v2 = v10;
            v3 = (struct s_143323130_32 *)a1->f0x0_64;
        }
    }
    if (v2 == 0) {
        return a1;
    }
    v14 = (struct s_143323130_33 *)a2->f0x0_64;
    v15 = ((uint32_t)v2 << 5) + (uint64_t)v14;
    do {
        v3->f0x8_32 = v14->f0x8_32;
        v3->f0x0_64 = v14->f0x0_64;
        if ((void *)v3 == v14) goto continue_b32;
        v17 = v14->f0x18_16;
        v16 = v3->f0x18_16;
        if (__builtin_expect(!!(v16 == v17 || v3->f0x1a_16 == 0), 0)) {
            v18 = v16;
            v19 = v17;
        } else {
            v20 = v3->f0x10_64;
            if (v20 == 0) {
                v18 = v16;
                v19 = v17;
            } else {
                sub_144d9c130(v20);
                v18 = v3->f0x18_16;
                v19 = v14->f0x18_16;
            }
        }
        if (v18 != v19) {
            v3->f0x18_16 = v19;
            v3->f0x1a_16 = v19;
            if (v19 == 0) {
                v3->f0x10_64 = 0;
                goto continue_b32;
            }
            v21 = (uint32_t)v19 << 4;
            v22 = sub_144d9c140(4, v21);
            v23 = 0;
            do {
                v24 = (void *)(v22 + v23);
                if (v24 != NULL) {
                    *(uint64_u *)v24 = 0;
                    *(uint32_u *)(v24 + 8) = 0;
                }
                v23 = v23 + 16;
            } while (v21 != v23);
            v3->f0x10_64 = v22;
            v19 = v3->f0x18_16;
        } else {
            v22 = v3->f0x10_64;
        }
        if (v19 == 0) goto continue_b32;
        v25 = (void *)v14->f0x10_64;
        v26 = (uint32_t)v19 << 4;
        v27 = 0;
        do {
            *(uint128_u *)(v22 + v27) = *(uint128_u *)(v25 + v27);
            v27 = v27 + 16;
        } while (v26 != v27);
    continue_b32:
        v3 = (void *)v3 + 32;
        v14 = (void *)v14 + 32;
    } while ((uint64_t)v14 != v15);
    return a1;
}
