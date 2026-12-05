#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412218c0.h"
#include "unsorted/140d880e0.h"
#include "unsorted/144d9a260.h"

void sub_1412218c0(struct s_1412218c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v10;
    uint32_t v3, v9;
    void *v4, *v6, *v8;

    v1 = a2;
    if (a1->f0x40_32 < a2) {
        v2 = sub_144d9c140(4, v1 << 2);
        v3 = a1->f0x44_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x48_64;
            v5 = 0;
            do {
                v6 = (void *)(v2 + v5);
                if (v6 != NULL) {
                    *(uint32_u *)v6 = *(uint32_u *)(v4 + v5);
                }
                v5 = v5 + 4;
            } while ((uint64_t)v3 << 2 != v5);
        }
        v7 = a1->f0x48_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x48_64 = v2;
        a1->f0x40_32 = a2;
    }
    if (a1->f0x50_32 >= a2) {
        return;
    }
    v8 = (void *)sub_144d9c140(4, v1 << 2);
    v9 = a1->f0x54_32;
    if (v9 != 0) {
        memcpy(v8, a1->f0x58_64, (uint64_t)v9 << 2);
    }
    v10 = a1->f0x58_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x58_64 = (uint64_t)v8;
    a1->f0x50_32 = a2;
    return;
}
