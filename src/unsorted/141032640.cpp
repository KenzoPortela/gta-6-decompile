#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141032640.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e380.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006bc20.h"
#include "unsorted/14036e490.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/141f966f0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/145218c40.h"

void class_146535930::vf87(struct s_140004ce0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_141032980_0 *v3;
    uint8_t local_28[12];

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    *(ptr_u *)local_28 = v1;
    *(uint32_u *)&local_28[8] = v2;
    ((struct class_146208640 *)((struct class_146208640 *)this))->vf87(((struct s_140004ce0_1 *)(local_28)));
    if ((uint32_t)this->f0x155_8 - 3 >= 2 && (this->f0x154_8 & 1) != 0) {
        v3 = (struct s_141032980_0 *)this->f0x48_64;
        if (v3 != NULL) {
            sub_141032980(v3, this, v1, v2); return;
        }
    }
    return;
}

void class_146208640::vf87(struct s_140004ce0_1 *a2)
{
    struct s_1410326a0_32 *v1;
    struct s_1410326a0_33 *v2;
    uint32_t v3;
    void *v4, *v6, *v10;
    uint64_t v5, v8;
    uint16_t v7;
    uint8_t v9;

    v1 = (struct s_1410326a0_32 *)this->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    sub_14521a560(v1);
    v2 = (struct s_1410326a0_33 *)this->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x0_64;
    v5 = 0;
    do {
        v6 = ((char *)(v4)) + v5;
        v7 = (uint16_t)this->vt->vf129(this, *(uint16_u *)(((char *)(v6)) + 8));
        if (v7 == 0xffff) goto continue_b8;
        v8 = v1->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)(v1->f0x168_64 + (uint64_t)v7 * 6 + 2) * 24 + 21;
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfd;
        v9 = *(uint8_t *)(v2->f0x8_64 + ((uint64_t)v7 << 2));
        if (v9 == 255) goto continue_b8;
        v10 = (void *)v2->f0x18_64;
        if (v10 != NULL) {
            sub_141032780(((struct s_141032780_0 *)(((char *)(v10)) + (uint64_t)v9 * 432)), ((struct s_14036e490_2 *)(*(uint64_u *)v6 + 16)));
        }
    continue_b8:
        v5 = v5 + 16;
    } while ((uint64_t)v3 << 4 != v5);
    return;
}

int8_t sub_141032780(struct s_141032780_0 *a1, struct s_141032780_1 *a2)
{
    void *v1, *v4;
    v256_t v2, v5;
    uint32_t v3;
    uint8_t v6, v18;
    uint64_t v7, v9, v10, v11, v12, v14, v15, v16, v17;
    int32_t v8, v13;

    v1 = ((char *)((void *)a1)) + 320;
    v2 = *(v256_u *)v1;
    v3 = *(uint128_t *)&a1->f0x180_32;
    v4 = ((char *)((void *)a1)) + 288;
    v5 = *(v256_u *)v4;
    v6 = a1->f0x1ad_8;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    if ((void *)a1 == a2) {
        a1->f0x7c_32 = a2->f0x7c_32;
        v7 = a2->f0x85_64;
        a1->f0x80_64 = a2->f0x80_64;
        a1->f0x85_64 = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
        a1->f0xa0_64 = a2->f0xa0_64;
    } else {
        v8 = a2->f0x78_32;
        a1->f0x78_32 = v8;
        if (v8 != 0) {
            v9 = 0;
            do {
                v10 = (uint64_t)a2 + 24 + v9;
                v11 = (uint64_t)a1 + 24 + v9;
                *(uint32_u *)(v11 + 8) = *(uint32_u *)(v10 + 8);
                *(uint64_u *)v11 = *(uint64_u *)v10;
                v9 = v9 + 12;
            } while ((uint64_t)(((int64_t)v8 << 2) + ((int64_t)v8 << 3)) != v9);
        }
        a1->f0x7c_32 = a2->f0x7c_32;
        v12 = a2->f0x80_64;
        a1->f0x85_64 = a2->f0x85_64;
        a1->f0x80_64 = v12;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
        a1->f0xa0_64 = a2->f0xa0_64;
        v13 = a2->f0x108_32;
        a1->f0x108_32 = v13;
        if (v13 != 0) {
            v14 = 0;
            for (;;) {
                v15 = (uint64_t)a2 + 168 + v14;
                v16 = (uint64_t)a1 + 168 + v14;
                *(uint32_u *)(v16 + 8) = *(uint32_u *)(v15 + 8);
                *(uint64_u *)v16 = *(uint64_u *)v15;
                v14 = v14 + 12;
                if ((uint64_t)(((int64_t)v13 << 2) + ((int64_t)v13 << 3)) == v14) break;
            }
        }
    }
    a1->f0x10c_32 = a2->f0x10c_32;
    v17 = a2->f0x115_64;
    a1->f0x110_64 = a2->f0x110_64;
    a1->f0x115_64 = v17;
    memcpy(v4, ((char *)((void *)a2)) + 288, 142);
    a1->f0x180_32 = v3;
    *(v256_u *)v1 = v2;
    *(v256_u *)v4 = v5;
    v18 = (a1->f0x1ad_8 & 0xfd) | (v6 & 2);
    a1->f0x1ad_8 = v18;
    return v18;
}

void sub_141032980(struct s_141032980_0 *a1, struct s_141032980_1 *a2, void *a3, uint32_t a4)
{
    struct s_141032980_32 *v1;
    void *v2, *v5, *v6, *v7, *v14;
    int16_t v3, v4;
    uint64_t v8, v11;
    struct s_141032980_34 *v9;
    int32_t v10, v13;
    int64_t v12;

    if (a4 == 0) {
        return;
    }
    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_141032980_32 *)a2->f0x170_64;
    v2 = a3;
    do {
        if (a1->f0x30_8 != 2) goto continue_b10;
        v3 = *(uint16_u *)(*(uint64_u *)(a2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v2)) + 8) * 5) << 4) + 72);
        if (v3 == -1) {
            v4 = 0xffff;
        } else {
            v4 = *(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v3 << 1));
        }
        v5 = (void *)v1->f0x158_64;
        if (((v5 == NULL) | (v4 == -1)) != 0) goto continue_b10;
        v6 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 24;
        v7 = ((char *)(v6)) + 14;
        v8 = ((uint64_t)(sub_141f966f0(v1, (uint32_t)*(int16_u *)v7)));
        v9 = (struct s_141032980_34 *)sub_144f1bf10(a1->f0x9c_32);
        if (v9 == NULL || *(uint8_t *)(((char *)(v6)) + 20) != 0) goto continue_b10;
        if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(a2->f0x170_64)), a2->f0x1bc_8, (uint32_t)*(int16_u *)v7) != 0 || (uint8_t)v8 != 1) goto continue_b10;
        v10 = v9->f0x24_32;
        if (v10 < 1) goto continue_b10;
        v11 = 0;
        v12 = 0;
        v13 = v10;
        do {
            v14 = (void *)(v9->f0x30_64 + v11);
            if (*(uint32_u *)(*(uint64_u *)(((char *)(v14)) + 8) + 48) == (uint32_t)*(int16_u *)v7) {
                sub_1405d4080(((struct s_140047ce0_0 *)(v14)), 0);
                v13 = v9->f0x24_32;
            }
            v12 = v12 + 1;
            v11 = v11 + 192;
        } while (v12 < v13);
    continue_b10:
        v2 = ((char *)(v2)) + 16;
    } while ((uint64_t)v2 != ((uint64_t)a4 << 4) + (uint64_t)a3);
    return;
}
