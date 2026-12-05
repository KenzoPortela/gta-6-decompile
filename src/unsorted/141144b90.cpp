#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141144b90.h"
#include "unsorted/1405cb100.h"
#include "unsorted/1409cfa60.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/145073c10.h"

int8_t class_146644cc0::vf4()
{
    void *v1, *v2;
    uint64_t v3;
    struct s_141144b90_33 *v4;

    if (sub_145073c10() != 0) {
        v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
        if (v1 != NULL) {
            v2 = ((char *)(v1)) + 408;
            if ((uint8_t)sub_141144d20(((struct s_1405cb100_0 *)(v2))) != 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v3);
                v4 = (struct s_141144b90_33 *)sub_141144c00(((struct s_1405cb100_0 *)(v2)));
                return (uint32_t)v3 - v4->f0x1f0_32 <= this->f0x10_32;
            }
        }
    }
    return 0;
}

void *sub_141144c00(struct s_141144c00_0 *a1)
{
    void *v1, *v4, *v7, *v8, *v13, *v16, *v18;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v6, v10, v11, v12, v15, v17;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v4;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0xa05921bc) break;
            if (v6 == 8) {
                v4 = ((char *)(v1)) + v5;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        }
        v1 = (void *)a1->f0x10_64;
        v3 = a1->f0xc_32;
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 == 0) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v4 = v8;
        v12 = v11;
        for (;;) {
            v13 = *(ptr_u *)v4;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0xa05921bc) break;
            if (v12 == 8) {
                v4 = ((char *)(v8)) + v11;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v12 = v12 - 8;
        }
        v8 = (void *)a1->f0x20_64;
        v10 = a1->f0x1c_32;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = v4;
    v17 = v15;
    do {
        v18 = *(ptr_u *)v16;
        VCALL(v18, 1)(v18, &local_2c);
        if (local_2c == 0xa05921bc) {
            return *(ptr_u *)v16;
        }
        v16 = ((char *)(v16)) + 8;
        v17 = v17 - 8;
    } while (v17 != 0);
    return *(ptr_u *)(((char *)(v4)) + v15);
}

int32_t sub_141144d20(struct s_141144d20_0 *a1)
{
    uint64_t rdi;
    void *v1, *v4, *v7, *v9, *v12, *v15, *v16, *v19, *v22;
    uint32_t v2, v8, v10, v17;
    uint64_t v3, v5, v6, v11, v13, v14, v18, v20, v21;
    uint32_t local_34;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v4;
            VCALL(v7, 1)(v7, &local_34);
            if (local_34 == 0xa05921bc) break;
            if (v6 == 8) {
                v4 = ((char *)(v1)) + v5;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v6 = v6 - 8;
        }
        v1 = (void *)a1->f0x10_64;
        v3 = a1->f0xc_32;
        rdi = (uint64_t)&local_34;
    }
    v8 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return v8;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x1c_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        v13 = (uint64_t)v10 << 3;
        v12 = v9;
        v14 = v13;
        for (;;) {
            v15 = *(ptr_u *)v12;
            VCALL(v15, 1)(v15, &local_34);
            if (local_34 == 0xa05921bc) break;
            if (v14 == 8) {
                v12 = ((char *)(v9)) + v13;
                break;
            }
            v12 = ((char *)(v12)) + 8;
            v14 = v14 - 8;
        }
        v9 = (void *)a1->f0x20_64;
        v11 = a1->f0x1c_32;
    }
    if ((uint64_t)v12 != (uint64_t)v9 + (v11 << 3)) {
        return v8;
    }
    v16 = (void *)a1->f0x30_64;
    v17 = a1->f0x2c_32;
    if (v17 == 0) {
        v18 = 0;
        v19 = v16;
    } else {
        v20 = (uint64_t)v17 << 3;
        v19 = v16;
        v21 = v20;
        for (;;) {
            v22 = *(ptr_u *)v19;
            VCALL(v22, 1)(v22, &local_34);
            if (local_34 == 0xa05921bc) break;
            if (v21 == 8) {
                v19 = ((char *)(v16)) + v20;
                break;
            }
            v19 = ((char *)(v19)) + 8;
            v21 = v21 - 8;
        }
        v16 = (void *)a1->f0x30_64;
        v18 = a1->f0x2c_32;
    }
    if ((uint64_t)v19 == (uint64_t)v16 + (v18 << 3)) {
        v8 = 0;
    }
    return v8;
}
