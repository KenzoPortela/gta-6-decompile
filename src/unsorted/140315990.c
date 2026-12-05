#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140315990.h"
#include "unsorted/14014bac0.h"
#include "unsorted/141589d40.h"
#include "unsorted/14363f2b0.h"
#include "unsorted/14363f2f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int8_t sub_140315990(struct s_140315990_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5, v7, v10, v11;
    void *v2, *v9;
    uint64_t v3, v8, v12;
    struct s_140315990_32 *v4;
    struct s_14363f2b0_0 *v6;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            v5 = v4->f0x1c_32;
            if (((v5 ^ 1) | (v4->f0x24_32 ^ a2)) == 0) {
                return 0;
            }
            if (v5 == 3 || v5 == 0) {
                sub_14363f2b0(v4, a2, a3);
                sub_14158eb00((void *)a1 + 80);
                return 1;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v6 = (struct s_14363f2b0_0 *)sub_144f97130(64);
    sub_14363f2f0(v6, 1);
    sub_14363f2b0(v6, a2, a3);
    v7 = a1->f0x44_32;
    if (v7 != a1->f0x40_32) {
        v8 = v7;
        v9 = (void *)a1->f0x48_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v11 = a1->f0x44_32;
        if (v11 != 0) {
            memcpy(v9, a1->f0x48_64, (uint64_t)v11 << 3);
        }
        v12 = a1->f0x48_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x48_64 = (uint64_t)v9;
        a1->f0x40_32 = v10;
        v8 = a1->f0x44_32;
    }
    a1->f0x44_32 = v8 + 1;
    *(ptr_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    sub_14158eb00((void *)a1 + 80);
    return 1;
}
