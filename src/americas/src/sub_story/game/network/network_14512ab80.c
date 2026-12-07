#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14512ad40.h"

void sub_14512ab80(struct s_14512ab80_0 *a1)
{
    struct s_14512ab80_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7, v10, v11, v14, v15, v17, v18, v19;
    uint16_t v4, v12;
    void *v5, *v8, *v9, *v13, *v16;

    v1 = (struct s_14512ab80_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 184 + (uint64_t)v1;
        for (;;) {
            v4 = v1->f0xb2_16;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (void *)v1->f0xa8_64;
                v6 = (uint64_t)((uint32_t)v4 << 3) * 3;
                v7 = 0;
                do {
                    v8 = v5 + v7;
                    *(uint32_u *)(v8 + 12) = 0;
                    v9 = v8 + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
            }
            if (__builtin_expect(!!(v1->f0x9a_16 != 0), 0)) {
                v11 = v1->f0x90_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            v12 = v1->f0x82_16;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = (void *)v1->f0x78_64;
                v14 = (uint32_t)v12 << 5;
                v15 = 0;
                do {
                    v16 = v13 + v15;
                    if (*(uint16_u *)(v16 + 26) == 0) goto continue_b15;
                    v17 = *(uint64_u *)(v16 + 16);
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                continue_b15:
                    v15 = v15 + 32;
                } while (v14 != v15);
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
            }
            if (__builtin_expect(!!(v1->f0x6a_16 != 0), 0)) {
                v18 = v1->f0x60_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
            v1->f0x4c_32 = 0;
            v19 = v1->f0x50_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            v1->f0x48_32 = 0;
            v1->f0x50_64 = 0;
            sub_14512ad40((void *)v1 + 8);
            v1 = (void *)v1 + 184;
            if ((uint64_t)v1 == v3) break;
        }
        v1 = (struct s_14512ab80_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
