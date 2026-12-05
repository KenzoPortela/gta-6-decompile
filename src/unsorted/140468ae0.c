#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/144d9a260.h"

void *sub_140468ae0(struct s_140468ae0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v12;
    uint32_t v2, v3, v8, v10;
    uint64_t v4, v6, v7, v9, v11;

    v1 = (void *)a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        v3 = 1;
    } else {
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (*(uint32_u *)v5 == a2) {
                return v5;
            }
            v4 = v4 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v4);
        if (v2 == -1) {
            v3 = 0;
            goto L_b17;
        }
        v3 = v2 + 1;
    }
    v6 = v3;
    if (a1->f0x28_32 >= v3) {
        v7 = v2;
    } else {
        v1 = (void *)sub_144d9c140(4, (v6 << 3) + (v6 << 4));
        v8 = a1->f0x2c_32;
        if (v8 != 0) {
            memcpy(v1, a1->f0x30_64, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
        }
        v9 = a1->f0x30_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x30_64 = (uint64_t)v1;
        a1->f0x28_32 = v3;
        v10 = a1->f0x2c_32;
        if (v10 == v3) goto L_b17;
        v7 = v10;
    }
    v11 = (v7 << 3) + (v7 << 4);
    do {
        v12 = v1 + v11;
        if (v12 != NULL) {
            *(uint64_u *)v12 = 0;
            *(uint64_u *)(v12 + 8) = 0x3f80000000000000;
            *(uint64_u *)(v12 + 16) = 0x3f80000000000000;
        }
        v11 = v11 + 24;
    } while ((v6 << 3) + (v6 << 4) != v11);
L_b17:
    a1->f0x2c_32 = v3;
    v5 = v1 + (uint64_t)v2 * 24;
    *(uint32_u *)v5 = a2;
    *(uint32_u *)(v5 + 4) = a1->f0x2c_32 - 1;
    return v5;
}
