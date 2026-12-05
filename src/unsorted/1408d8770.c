#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408d8770.h"
#include "unsorted/1408d8720.h"
#include "unsorted/144d9a260.h"

void sub_1408d8770(struct s_1408d8770_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_8 == 1) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1408d87c0(a1);
    a1->f0x8_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    return;
}

void sub_1408d87c0(struct s_1408d87c0_0 *a1)
{
    uint16_t v1, v8;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v6, v9, v10;

    if (a1->f0x8_8 == 1) {
        v1 = a1->f0x18_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x10_64;
            v3 = 0;
            do {
                v4 = v2 + v3;
                if (*(uint32_u *)(v4 + 8) != 2) goto continue_b11;
                v5 = *(uint64_u *)v4;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
            continue_b11:
                v3 = v3 + 16;
            } while ((uint32_t)v1 << 4 != v3);
        }
    }
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v7 = (void *)a1->f0x20_64;
    v8 = a1->f0x28_16;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = *(uint64_u *)(v7 + v9);
            if (v10 != 0) {
                sub_1408d8720(v10);
                sub_144d9c130(v10);
            }
            v9 = v9 + 8;
        } while ((uint32_t)v8 << 3 != v9);
        v7 = (void *)a1->f0x20_64;
    }
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}
