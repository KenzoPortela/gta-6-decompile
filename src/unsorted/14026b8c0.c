#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026b8c0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_14026b8c0(struct s_14026b8c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v7;
    uint128_t v5;
    struct s_14026b8c0_32 *v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 << 5;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v5);
        v6 = v3 + v4;
        v7 = v2 - v4;
        do {
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
                v6->f0x10_64 = 0;
                v6->f0x18_32 = 0x117c7366;
                v6->f0x1c_16 = v5;
                v6->f0x1e_8 = 0;
                v6->f0x1f_8 = v6->f0x1f_8 & 0xe0;
            }
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
