#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14018a240.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401898e0.h"
#include "unsorted/144d9a260.h"

void sub_14018a240(struct s_14018a240_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v12, v14;
    uint64_t v3, v6, v8, v9, v10;
    void *v5, *v7, *v11;
    struct s_14018a240_32 *v13;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                v7 = (void *)(v3 + v6);
                if (v7 != NULL) {
                    *(uint32_u *)v7 = *(uint32_u *)(v5 + v6);
                }
                v6 = v6 + 4;
            } while ((uint64_t)v4 << 2 != v6);
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v9 = a1->f0x4_32;
    } else {
        v9 = v1;
        v3 = a1->f0x8_64;
    }
    a1->f0x4_32 = v9 + 1;
    if (v3 == 0) {
        return;
    }
    v10 = *(uint64_u *)a2;
    v11 = (void *)(v3 + ((uint64_t)(uint32_t)v9 << 2));
    *(uint32_u *)v11 = 0x1ffff;
    if (v10 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14abb6918;
        v14 = (uint32_t)((v10 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    *(uint32_u *)v11 = v12;
    return;
}
