#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140536fd0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405372c0.h"
#include "unsorted/144d9a260.h"

void sub_140536fd0(void *a1)
{
    struct s_1405370c0_0 *v1;
    struct s_140536fd0_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v8;
    bool v9;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149ce1da0;
    sub_1405370c0(v1);
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1405370c0(struct s_1405370c0_0 *a1)
{
    struct s_1405370c0_32 *v1, *v3;
    uint32_t v2, v5, v8, v13, v18;
    struct s_1405372c0_0 *v4;
    uint64_t v6, v9, v11, v14, v16, v19, v21;
    void *v7, *v10, *v12, *v15, *v17, *v20;

    v1 = (struct s_1405370c0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (struct s_1405372c0_0 *)v3->f0x38_64;
            v5 = v3->f0x34_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                do {
                    sub_1405372c0(v4);
                    v4 = (void *)v4 + 24;
                    v6 = v6 - 24;
                } while (v6 != 0);
                v4 = (struct s_1405372c0_0 *)v3->f0x38_64;
            }
            v3->f0x34_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x30_32 = 0;
            v3->f0x38_64 = 0;
            v7 = (void *)v3->f0x28_64;
            v8 = v3->f0x24_32;
            if (v8 != 0) {
                v9 = 0;
                do {
                    v10 = v7 + v9;
                    if (*(uint16_u *)(v10 + 10) == 0) goto continue_b9;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                continue_b9:
                    v9 = v9 + 24;
                } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v9);
                v7 = (void *)v3->f0x28_64;
            }
            v3->f0x24_32 = 0;
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v3->f0x20_32 = 0;
            v3->f0x28_64 = 0;
            v12 = (void *)v3->f0x18_64;
            v13 = v3->f0x14_32;
            if (v13 != 0) {
                v14 = 0;
                do {
                    v15 = v12 + v14;
                    if (*(uint16_u *)(v15 + 10) == 0) goto continue_b33;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                continue_b33:
                    v14 = v14 + 24;
                } while (((uint64_t)v13 << 3) + ((uint64_t)v13 << 4) != v14);
                v12 = (void *)v3->f0x18_64;
            }
            v3->f0x14_32 = 0;
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            v3->f0x10_32 = 0;
            v3->f0x18_64 = 0;
            v17 = (void *)v3->f0x8_64;
            v18 = v3->f0x4_32;
            if (v18 != 0) {
                v19 = 0;
                do {
                    v20 = v17 + v19;
                    if (*(uint16_u *)(v20 + 10) == 0) goto continue_b20;
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                continue_b20:
                    v19 = v19 + 24;
                } while (((uint64_t)v18 << 3) + ((uint64_t)v18 << 4) != v19);
                v17 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = 0;
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
            v3->f0x0_32 = 0;
            v3->f0x8_64 = 0;
            v3 = (void *)v3 + 64;
        } while ((uint64_t)v3 != ((uint64_t)v2 << 6) + (uint64_t)v1);
        v1 = (struct s_1405370c0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
