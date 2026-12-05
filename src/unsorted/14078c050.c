#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14078c050.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144f855e0.h"

int8_t sub_14078c050(uint32_t a1, struct s_14078c060_1 *a2)
{
    return sub_14078c060(a1, a2, 0);
}

int8_t sub_14078c060(uint32_t a1, struct s_14078c060_1 *a2, struct s_14078c060_2 *a3)
{
    uint64_t v1, v2, v10, v12, v20, v24, v30, v31;
    struct s_14078c060_33 *v3;
    struct s_14078c060_32 *v4;
    uint32_t v5, v8, v16, v18, v21, v28;
    uint8_t v6, v11, v13, v14, v15, v23, v25, v26, v27;
    void *v7, *v9, *v17, *v19, *v22, *v29;
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_144db6340(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144f855e0(a1);
    if (v2 == 0) {
        return 0;
    }
    if (a2->f0xf1_8 != 1) {
        return 0;
    }
    if (a3 != NULL) {
        v3 = (struct s_14078c060_33 *)a3->f0x20_64;
        if (v3 != NULL && (v3->f0x294_8 & 2) == 0) {
            return 0;
        }
    }
    v4 = (struct s_14078c060_32 *)sub_14078c270(v2);
    v5 = v4->f0xc_32;
    if (v5 != 0) {
        v6 = v4->f0x0_8;
        v7 = (void *)v4->f0x10_64;
        v8 = a2->f0x4c_32;
        v9 = (void *)a2->f0x50_64;
        local_50 = (uint64_t)v4;
        v10 = ((uint64_t)v5 << 2) - 4;
        local_48 = v10;
        v11 = v6 ^ 1;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = (uint8_t)sub_1402f4220(v8, v9, *(uint32_u *)(v7 + v12));
            if ((v14 | v11) != 1) {
                return 0;
            }
            v15 = v13 | v14;
            if ((v11 & (v15 != 0)) != 0) break;
            if (v10 != v12) {
                v12 = v12 + 4;
                v13 = v15;
            } else {
                break;
            }
        }
        if ((v15 & 1) == 0) {
            return 0;
        }
    }
    v16 = v4->f0x1c_32;
    if (v16 != 0) {
        v17 = (void *)v4->f0x20_64;
        v18 = a2->f0x4c_32;
        v19 = (void *)a2->f0x50_64;
        v20 = 0;
        for (;;) {
            if ((uint8_t)sub_1402f4220(v18, v19, *(uint32_u *)(v17 + v20)) != 0) {
                return 0;
            }
            v20 = v20 + 4;
            if ((uint64_t)v16 << 2 == v20) break;
        }
    }
    v21 = a2->f0xa4_32;
    if (v21 != 0) {
        v22 = (void *)a2->f0xa8_64;
        v23 = a2->f0x98_8 ^ 1;
        v24 = 0;
        v25 = 0;
        for (;;) {
            v26 = (uint8_t)sub_1401a2a90(v1 + 1664, *(uint32_u *)(v22 + v24));
            if ((v26 | v23) != 1) {
                return 0;
            }
            v27 = v25 | v26;
            if ((v23 & (v27 != 0)) != 0) break;
            if (((uint64_t)v21 << 2) - 4 != v24) {
                v24 = v24 + 4;
                v25 = v27;
            } else {
                break;
            }
        }
        if ((v27 & 1) == 0) {
            return 0;
        }
    }
    v28 = a2->f0xb4_32;
    if (v28 == 0) {
        return 1;
    }
    v29 = (void *)a2->f0xb8_64;
    v30 = 0;
    for (;;) {
        v31 = sub_1401a2a90(v1 + 1664, *(uint32_u *)(v29 + v30));
        if ((uint8_t)v31 != 0) break;
        if (((uint64_t)v28 << 2) - 4 != v30) {
            v30 = v30 + 4;
        } else {
            break;
        }
    }
    return (uint8_t)v31 ^ 1;
}

void *sub_14078c270(void *a1)
{
    return a1 + 328;
}
