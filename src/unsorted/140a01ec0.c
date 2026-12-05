#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a01ec0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1427cbda0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145449de0.h"

void sub_140a01ec0(void *a1, struct s_140a01ec0_1 *a2)
{
    struct s_140a01ec0_32 *v1;
    uint64_t v2, v3, v4, v6, v12;
    bool v5;
    void *v7, *v8, *v10;
    v256_t v9;
    uint32_t v11;
    struct s_145449de0_1 *v13;
    struct s_145449de0_0 *v14;

    v1 = *(ptr_u *)&g_1478a9828;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(uint64_u *)v8 = a2->f0x0_64;
            *(uint32_u *)(v8 + 8) = a2->f0x8_32;
            v9 = *(v256_u *)((void *)a2 + 37);
            *(v256_u *)(v8 + 12) = *(v256_u *)((void *)a2 + 12);
            *(v256_u *)(v8 + 37) = v9;
            v10 = v8 + 72;
            *(uint128_u *)v10 = 0;
            v11 = a2->f0x4c_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 88;
                v13 = (struct s_145449de0_1 *)a2->f0x50_64;
                v14 = (struct s_145449de0_0 *)sub_144d9c140(8, v12);
                *(ptr_u *)(v8 + 80) = v14;
                if (v14 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v10 = v11;
                do {
                    if (v14 != NULL) {
                        sub_145449de0(v14, v13);
                    }
                    v14 = (void *)v14 + 88;
                    v13 = (void *)v13 + 88;
                    v12 = v12 - 88;
                } while (v12 != 0);
                *(uint32_u *)(v8 + 76) = v11;
            }
            *(uint8_t *)(v8 + 96) = a2->f0x60_8;
            *(uint64_u *)(v8 + 88) = a2->f0x58_64;
            *(ptr_u *)a1 = v8;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
