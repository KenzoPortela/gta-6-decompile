#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f5dd90.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/144e6d7e0.h"

void sub_140f5dd90(struct s_140f5dd90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v9, v13;
    void *v2, *v3, *v6, *v7, *v10, *v11, *v14, *v15;
    uint64_t v4, v8, v12;

    if (a2 != 2) {
        v1 = a1->f0x42c4_32;
        if (v1 == 0) {
            sub_1400b25e0(sub_144e6e9f0(a1), (uint64_t)a3 | 0x100000000); return;
        }
        v2 = (void *)a1->f0x42c8_64;
        v3 = v2;
        v4 = 0;
        while (*(uint32_u *)v3 != a3) {
            v4 = v4 + 1;
            if (v1 == v4) {
                sub_1400b25e0(sub_144e6e9f0(a1), (uint64_t)a3 | 0x100000000); return;
            }
            v3 = v3 + 12;
        }
        v5 = v1 - 1;
        if (v5 != (uint32_t)v4) {
            v6 = v2 + (uint64_t)v5 * 12;
            v7 = v2 + (uint64_t)(uint32_t)v4 * 12;
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v6 + 8);
            *(uint64_u *)v7 = *(uint64_u *)v6;
            v4 = a1->f0x42c4_32 - 1;
        }
        a1->f0x42c4_32 = v4;
        v8 = 0x100000000;
    } else {
        v9 = a1->f0x4304_32;
        if (v9 == 0) {
            sub_1400b25e0(sub_144e6e9f0(a1), (uint64_t)a3 | 0x200000000); return;
        }
        v10 = (void *)a1->f0x4308_64;
        v11 = v10;
        v12 = 0;
        while (*(uint32_u *)v11 != a3) {
            v12 = v12 + 1;
            if (v9 == v12) {
                sub_1400b25e0(sub_144e6e9f0(a1), (uint64_t)a3 | 0x200000000); return;
            }
            v11 = v11 + 12;
        }
        v13 = v9 - 1;
        if (v13 != (uint32_t)v12) {
            v14 = v10 + (uint64_t)v13 * 12;
            v15 = v10 + (uint64_t)(uint32_t)v12 * 12;
            *(uint32_u *)(v15 + 8) = *(uint32_u *)(v14 + 8);
            *(uint64_u *)v15 = *(uint64_u *)v14;
            v12 = a1->f0x4304_32 - 1;
        }
        a1->f0x4304_32 = v12;
        v8 = 0x200000000;
    }
    sub_1400b25e0(sub_144e6e9f0(a1), a3 | v8); return;
}
