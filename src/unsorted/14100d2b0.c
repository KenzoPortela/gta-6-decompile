#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100d2b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14100d400.h"
#include "unsorted/14100d820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

void sub_14100d2b0(uint64_t a1, struct s_14100d2c0_0 *a2)
{
    sub_14100d2c0(a2); return;
}

void sub_14100d2c0(struct s_14100d2c0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v9, v13;
    struct s_14100d400_0 *v3;
    struct s_14100d2c0_32 *v5, *v7;
    uint32_t v6, v8;
    void *v10, *v11;
    struct s_1452e2b10_0 *v12;

    v1 = a1->f0xc_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v3 != NULL) {
                sub_14100d400(v3);
                sub_144d9c130(v3);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0xc_32 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    v5 = (struct s_14100d2c0_32 *)a1->f0x30_64;
    v6 = a1->f0x2c_32;
    if (v6 != 0) {
        v7 = v5;
        do {
            v8 = v7->f0x8c_32;
            if (v8 == 0) goto continue_b13;
            v9 = 0;
            for (;;) {
                v10 = (void *)v7 + v9;
                v11 = v10 + 152;
                v12 = *(ptr_u *)v11;
                if (v12 != NULL) {
                    sub_1452e2b10(v12, *(uint16_u *)(v10 + 144));
                }
                *(uint64_u *)v11 = 0;
                v9 = v9 + 16;
                if ((uint64_t)v8 << 4 == v9) break;
            }
        continue_b13:
            v7->f0x88_64 = 32;
            v7 = (void *)v7 + 704;
        } while ((uint64_t)v7 != (uint64_t)v6 * 704 + (uint64_t)v5);
        v5 = (struct s_14100d2c0_32 *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    sub_14100d820((void *)a1 + 24);
    a1->f0xc_32 = 0;
    v13 = a1->f0x10_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
