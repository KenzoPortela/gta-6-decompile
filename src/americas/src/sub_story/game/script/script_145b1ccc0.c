#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145b1ccc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"

void sub_145b1ccc0(struct s_145b1ccc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v13, v16, v23, v24;
    uint64_t v4, v6, v15, v17, v18, v25, v28, v29;
    void *v5, *v7, *v12, *v14, *v19, *v20, *v21, *v26, *v27;
    uint128_t v8, v22;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_50 = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            local_48 = (uint64_t)v12;
            v13 = v11 + 0x1ffffff;
            local_4c = v13;
            v14 = v7 + 20;
            v15 = 0;
            for (;;) {
                v16 = (*(uint32_u *)v14 >> 7) & v13;
                if ((v2 < v16 ? v11 : 0) + (v2 - v16) <= (v1 < v16 ? v11 : 0) + (v1 - v16)) break;
                v15 = v15 + 1;
                if (v10 == v15) {
                    v17 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v14 = v14 + 24;
            }
            v18 = v3;
            v19 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v19 + v18) = *(uint8_t *)(v7 + v15);
            v20 = v12 + v15 * 24;
            v21 = v19 + v18 * 24;
            *(uint64_u *)(v21 + 16) = *(uint64_u *)v20;
            sub_145b1cea0(v21 + 24, *(uint64_u *)(v20 + 8), *(uint64_u *)(v20 + 16));
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v17 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v17 = v10;
            v15 = v3;
        }
        v24 = v17 - 1;
        if (v24 != (uint32_t)v15) {
            v25 = (uint32_t)v15;
            v26 = v7 + v25 * 24;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v27 = v7 + (uint64_t)v24 * 24;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v27 + 16);
            sub_145b1cea0(v26 + 24, *(uint64_u *)(v27 + 24), *(uint64_u *)(v27 + 32));
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v15;
        }
    L_b5:
        if ((uint32_t)v17 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v28 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v29 = v3;
    *(uint8_t *)(v29 + v28) = 128;
    sub_1407485e0(*(uint64_u *)(v28 + v29 * 24 + 32));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_145b1cea0(struct s_145b1cea0_0 *a1, uint64_t a2, struct s_145b1cea0_2 *a3)
{
    struct s_145b1cea0_2 *v1;
    uint32_t v2, v3, v4;

    if (a1->f0x0_64 == a2) {
        return;
    }
    v1 = (struct s_145b1cea0_2 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    if (a3 != NULL) {
        v4 = atomic_add32((uint64_t)&a3->f0x8_32, 1);
    }
    return;
}
