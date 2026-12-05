#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9cc10.h"
#include "unsorted/1407421e0.h"
#include "unsorted/140c709e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454a7930.h"

struct s_140d9cc10_0 *sub_140d9cc10(struct s_140d9cc10_0 *a1, struct s_140d9cc10_1 *a2)
{
    uint16_t v1;
    void *v2, *v8, *v12;
    uint64_t v3, v4, v5, v7, v11;
    uint32_t v6, v9, v10;
    struct s_140c71100_0 *v13;

    a1->f0x0_64 = (uint64_t)a2;
    *(v256_u *)&a1->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    a1->f0x34_8 = a1->f0x34_8 & 0xe2;
    v1 = a2->f0x38_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 + v3);
            if (v4 == 0) goto continue_b10;
            v5 = sub_140d9cd50(v4);
            v6 = a1->f0xc_32;
            if (v6 != a1->f0x8_32) {
                v7 = v6;
                v8 = (void *)a1->f0x10_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = a1->f0xc_32;
                if (v10 != 0) {
                    memcpy(v8, a1->f0x10_64, (uint64_t)v10 << 3);
                }
                v11 = a1->f0x10_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0x10_64 = (uint64_t)v8;
                a1->f0x8_32 = v9;
                v7 = a1->f0xc_32;
            }
            a1->f0xc_32 = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        continue_b10:
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
        a2 = (struct s_140d9cc10_1 *)a1->f0x0_64;
    }
    v12 = (void *)a2->f0x28_64;
    if (v12 != NULL) {
        a1->f0x18_64 = VCALL(v12, 1)(v12);
        a2 = (struct s_140d9cc10_1 *)a1->f0x0_64;
    }
    v13 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v13, (void *)a1 + 32, a2->f0x8_64, 0, 2);
    return a1;
}

uint64_t sub_140d9cd50(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_144f97130(64);
    if (v1 != 0) {
        sub_140d9cd80(v1, a1);
    }
    return v1;
}

struct s_140d9cd80_0 *sub_140d9cd80(struct s_140d9cd80_0 *a1, struct s_140d9cd80_1 *a2)
{
    uint16_t v1, v12;
    void *v2, *v8, *v13, *v15, *v19;
    uint64_t v3, v4, v5, v7, v11, v14, v16, v18, v22;
    uint32_t v6, v9, v10, v17, v20, v21;
    struct s_140c71100_0 *v23;

    a1->f0x0_64 = (uint64_t)a2;
    *(v256_u *)&a1->f0x8_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x1c_32 = v256(0, 0, 0, 0);
    v1 = a2->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x28_64;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 + v3);
            if (v4 == 0) goto continue_b11;
            v5 = sub_140d9cd50(v4);
            v6 = a1->f0x1c_32;
            if (v6 != a1->f0x18_32) {
                v7 = v6;
                v8 = (void *)a1->f0x20_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = a1->f0x1c_32;
                if (v10 != 0) {
                    memcpy(v8, a1->f0x20_64, (uint64_t)v10 << 3);
                }
                v11 = a1->f0x20_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0x20_64 = (uint64_t)v8;
                a1->f0x18_32 = v9;
                v7 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        continue_b11:
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
        a2 = (struct s_140d9cd80_1 *)a1->f0x0_64;
    }
    v12 = a2->f0x20_16;
    if (v12 != 0) {
        v13 = (void *)a2->f0x18_64;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + v14);
            if (v15 == NULL) goto continue_b24;
            v16 = VCALL(v15, 2)(v15);
            v17 = a1->f0xc_32;
            if (v17 != a1->f0x8_32) {
                v18 = v17;
                v19 = (void *)a1->f0x10_64;
            } else {
                v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
                v21 = a1->f0xc_32;
                if (v21 != 0) {
                    memcpy(v19, a1->f0x10_64, (uint64_t)v21 << 3);
                }
                v22 = a1->f0x10_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                a1->f0x10_64 = (uint64_t)v19;
                a1->f0x8_32 = v20;
                v18 = a1->f0xc_32;
            }
            a1->f0xc_32 = v18 + 1;
            *(uint64_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = v16;
        continue_b24:
            v14 = v14 + 8;
        } while ((uint32_t)v12 << 3 != v14);
        a2 = (struct s_140d9cd80_1 *)a1->f0x0_64;
    }
    v23 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v23, (void *)a1 + 40, a2->f0x8_64, 0, 2);
    return a1;
}
