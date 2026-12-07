#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145495610.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145495610(struct s_145495610_0 *a1)
{
    struct s_145495610_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v7, v8, v11, v14, v15, v18;
    uint16_t v5, v12;
    void *v6, *v9, *v10, *v13, *v16, *v17;

    v1 = (struct s_145495610_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 80 + (uint64_t)v1;
        do {
            v1->f0x3c_32 = 0;
            v4 = v1->f0x40_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x38_32 = 0;
            v1->f0x40_64 = 0;
            v5 = v1->f0x32_16;
            if (v5 != 0) {
                v6 = (void *)v1->f0x28_64;
                v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
                v8 = 0;
                do {
                    v9 = v6 + v8;
                    *(uint32_u *)(v9 + 12) = 0;
                    v10 = v9 + 16;
                    v11 = *(uint64_u *)v10;
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(v9 + 8) = 0;
                    *(uint64_u *)v10 = 0;
                    v8 = v8 + 24;
                } while (v7 != v8);
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
            }
            v12 = v1->f0x1a_16;
            if (v12 == 0) goto continue_b18;
            v13 = (void *)v1->f0x10_64;
            v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
            v15 = 0;
            do {
                v16 = v13 + v15;
                *(uint32_u *)(v16 + 12) = 0;
                v17 = v16 + 16;
                v18 = *(uint64_u *)v17;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(v16 + 8) = 0;
                *(uint64_u *)v17 = 0;
                v15 = v15 + 24;
            } while (v14 != v15);
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
        continue_b18:
            v1 = (void *)v1 + 80;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_145495610_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
