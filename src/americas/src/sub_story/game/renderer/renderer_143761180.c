#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143761180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143761180(uint64_t a1, struct s_143761190_0 *a2)
{
    sub_143761190(a2); return;
}

void sub_143761190(struct s_143761190_0 *a1)
{
    struct s_143761190_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v10, v11, v12, v13;
    void *v4, *v8, *v9;

    v1 = (struct s_143761190_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x48_64;
            v5 = v1->f0x44_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
                v7 = 0;
                do {
                    v8 = v4 + v7;
                    *(uint32_u *)(v8 + 12) = 0;
                    v9 = v8 + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 40;
                } while (v6 != v7);
                v4 = (void *)v1->f0x48_64;
            }
            v1->f0x44_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x40_32 = 0;
            v1->f0x48_64 = 0;
            v1->f0x34_32 = 0;
            v11 = v1->f0x38_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v1->f0x30_32 = 0;
            v1->f0x38_64 = 0;
            v1->f0x24_32 = 0;
            v12 = v1->f0x28_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v1->f0x20_32 = 0;
            v1->f0x28_64 = 0;
            v1->f0x14_32 = 0;
            v13 = v1->f0x18_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v1->f0x10_32 = 0;
            v1->f0x18_64 = 0;
            v1 = (void *)v1 + 88;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_143761190_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
