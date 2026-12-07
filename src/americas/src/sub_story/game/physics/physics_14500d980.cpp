#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14500d980.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"

void sub_14500d980(struct s_14500d980_0 *a1)
{
    void *v1, *v2, *v6, *v10, *v11, *v13, *v17, *v18;
    uint32_t v3, v12;
    uint128_t v4, v5;
    uint64_t v7, v8, v14, v15;
    struct s_14500db20_1 *v9;
    struct s_14014a630_1 *v16;
    uint8_t local_58[32];

    v1 = ((char *)((void *)a1)) + 800;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)a1)) + 816;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    v3 = a1->f0x104_32;
    if (v3 == 0) {
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v6 = (void *)a1->f0x108_64;
        v7 = (uint64_t)v3 << 3;
        v8 = 0;
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v9 = ((struct s_1447f37a0_33 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 != NULL) {
                sub_14500db20(local_58, v9);
                v10 = ((char *)((void *)v9)) + 208;
                *(uint128_t *)v10 = *(uint128_t *)local_58;
                v11 = ((char *)((void *)v9)) + 224;
                *(uint128_t *)v11 = *(uint128_t *)&local_58[16];
                v4 = v_fmin_x86_32x4(*(uint128_t *)v10, *(uint128_u *)v1);
                *(uint128_t *)v1 = v4;
                v5 = v_fmax_x86_32x4(*(uint128_t *)v11, *(uint128_u *)v2);
                *(uint128_t *)v2 = v5;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    v12 = a1->f0x114_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x118_64;
        v14 = (uint64_t)v12 << 3;
        v15 = 0;
        for (;;) {
            v16 = ((struct s_14014a630_1 *)(*(ptr_u *)(((char *)(v13)) + v15)));
            if (v16 != NULL) {
                sub_14014a630(local_58, v16);
                v17 = ((char *)((void *)v16)) + 96;
                *(uint128_t *)v17 = *(uint128_t *)local_58;
                v18 = ((char *)((void *)v16)) + 112;
                *(uint128_t *)v18 = *(uint128_t *)&local_58[16];
                v4 = v_fmin_x86_32x4(*(uint128_t *)v17, *(uint128_u *)v1);
                *(uint128_t *)v1 = v4;
                v5 = v_fmax_x86_32x4(*(uint128_t *)v18, *(uint128_u *)v2);
                *(uint128_t *)v2 = v5;
            }
            v15 = v15 + 8;
            if (v14 == v15) break;
        }
    }
    *(uint128_t *)v1 = v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
    *(uint128_t *)v2 = v_fadd32x4(v5, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    return;
}

void sub_14500db20(void *a1, struct s_14500db20_1 *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v8;
    uint128_t v6, v7, v9;
    uint8_t local_60[24];

    v1 = a2->f0x24_32;
    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)(a1)) + 16;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    if (v1 >= 1) {
        ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_60))->ctor_8(((struct s_1400ebd90_0 *)(a2->f0x10_64)), a2->f0xf8_32, (uint32_t)v1);
        v3 = *(ptr_u *)&local_60[16];
        v4 = (int64_t)v1 << 4;
        v5 = 0;
        v6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v8 = v5 + 16;
            v9 = *(uint128_t *)(((char *)(v3)) + ((uint32_t)v5 & 0xfffffff0));
            v6 = v_fmin_x86_32x4(v9, v6);
            v7 = v_fmax_x86_32x4(v9, v7);
            v5 = v8;
        } while (v4 != v5);
        *(uint128_t *)a1 = v6;
        *(uint128_t *)v2 = v7;
    }
    return;
}
