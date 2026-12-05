#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141087960.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14036d260.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1406e1b50.h"
#include "unsorted/140989c90.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/140a809d0.h"
#include "unsorted/1439850f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1455b9fd0.h"

uint64_t sub_141087960(struct s_141087960_0 *a1)
{
    uint64_t v1, v8, v9, v10;
    struct s_1404b8950_0 *v2;
    int32_t v3, v5, v6, v7, v13;
    void *v4, *v11, *v12;

    if (a1->f0x34_32 == 0) {
        sub_141087b10(a1);
    }
    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(v1);
    v3 = a1->f0x20_32;
    v4 = (void *)a1->f0x28_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 1936 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 1936;
    v1 = (uint64_t)(v6 >> 4) * 1936;
    v9 = v1 + (v6 & 0xf) * 120;
    if (v9 == v8) {
        return v1;
    }
    v10 = v9 + 16;
    do {
        v11 = v4 + v10;
        v12 = *(ptr_u *)(v11 + 64);
        if (v12 != NULL) {
            v13 = *(uint32_u *)v12;
            if (v13 != 0) {
                sub_1404b8950(v2, v13, v11 + 76, 0x8000);
            }
        }
        if (v6 == v5) {
            v1 = v5;
            goto continue_b18;
        }
        v1 = v6 + 1;
        for (;;) {
            if ((uint32_t)v1 >= v5) {
                if (__builtin_expect(!!((uint32_t)v1 == v5), 1)) {
                    v1 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v1 >> 4) * 1936 + ((uint32_t)v1 & 0xf)))) break;
            v1 = (uint32_t)v1 + 1;
        }
    continue_b18:
        v10 = (uint64_t)((uint32_t)v1 >> 4) * 1936 + ((uint32_t)v1 & 0xf) * 120 + 16;
        v6 = v1;
    } while (v10 != v8 + 16);
    return v1;
}

struct s_141087ac0_0 *sub_141087ac0(struct s_141087ac0_0 *a1, struct s_141087ac0_1 *a2)
{
    void *v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_64 = a2->f0x4_64;
    v1 = (void *)a2 + 16;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)v1;
    a1->f0x20_8 = (a1->f0x20_8 & 0xfe) | (a2->f0x20_8 & 1);
    a2->f0x4_64 = 0;
    *(uint128_u *)v1 = 0;
    return a1;
}

void sub_141087b10(struct s_141087b10_0 *a1)
{
    uint64_t v1, v3, v5, v6, v14, v15, v16, v19, v24, v25;
    void *v2, *v10, *v17, *v20, *v23;
    uint32_t v4, v7, v9, v11, v12, v13, v18, v21, v22, v26, v28;
    struct s_141087b10_32 *v8;
    struct s_1455b9fd0_0 *v27;
    uint8_t local_59[25];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(a1->f0x34_32 != 0), 0)) {
        sub_140991c30(a1);
    }
    v2 = (void *)a1->f0xe8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v1 & 0xfffffffffffffff0;
    v4 = *(uint32_u *)(v3 + 156);
    *(uint64_u *)&local_59[17] = v3;
    v5 = sub_144e6ea40(v4);
    if (v5 == 0) {
        return;
    }
    v6 = sub_144e6e9f0(v5);
    v7 = *(uint32_u *)v2;
    *(uint64_u *)&local_59[9] = v6;
    v8 = (struct s_141087b10_32 *)sub_141087d70(v7);
    if (v8 == NULL) {
        return;
    }
    a1->f0xf0_64 = (uint64_t)v8;
    v9 = v8->f0x0_32;
    v10 = (void *)v8->f0x8_64;
    v11 = v9 << 4;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    }
    v14 = (uint64_t)(v9 & 0xfffffff) * 400;
    v15 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24;
    if (v15 == v14) {
        return;
    }
    v16 = v15 + 16;
    do {
        v17 = v10 + v16;
        if (*(uint32_u *)(v17 + 12) != 0) {
            v18 = a1->f0x34_32;
            if (v18 != a1->f0x30_32) {
                v19 = v18;
                v20 = (void *)a1->f0x38_64;
            } else {
                v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                v22 = a1->f0x34_32;
                if (v22 != 0) {
                    v23 = (void *)a1->f0x38_64;
                    *(ptr_u *)&local_59[1] = v20;
                    memcpy(v20, v23, (uint64_t)v22 << 2);
                    v20 = *(ptr_u *)&local_59[1];
                }
                v24 = a1->f0x38_64;
                if (v24 != 0) {
                    *(ptr_u *)&local_59[1] = v20;
                    sub_144d9c130(v24);
                    v20 = *(ptr_u *)&local_59[1];
                }
                a1->f0x38_64 = (uint64_t)v20;
                a1->f0x30_32 = v21;
                v19 = a1->f0x34_32;
            }
            v25 = *(uint64_u *)&local_59[17];
            a1->f0x34_32 = v19 + 1;
            v26 = *(uint32_u *)v17;
            *(uint32_u *)(v20 + ((uint64_t)(uint32_t)v19 << 2)) = v26;
            v27 = *(ptr_u *)&local_59[9];
            *(uint8_t *)local_59 = 255;
            sub_1409e5a90(v27, v26, sub_1439850f0, v25, local_59);
        }
        if (v12 == v11) {
            v28 = v11;
            goto continue_b20;
        }
        v28 = v12 + 1;
        for (;;) {
            if (v28 >= v11) {
                if (v28 == v11) {
                    v28 = v11;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
            v28 = v28 + 1;
        }
    continue_b20:
        v16 = (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf) * 24 + 16;
        v12 = v28;
    } while (v16 != v14 + 16);
    return;
}

void *sub_141087d70(uint32_t a1)
{
    struct s_141087d70_32 *v1;
    int32_t v2, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v4, v8;

    if ((uint8_t)sub_140a80ce0() == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147894c58;
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != a1) goto continue_141087de7;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                return (void *)((v12 != -1 ? (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 16 : 0) + 8);
            continue_141087de7:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return NULL;
}
