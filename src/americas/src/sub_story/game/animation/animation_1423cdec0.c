#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cdec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423cdec0(uint64_t a1, struct s_1423cdec0_1 *a2)
{
    struct s_1423cdec0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v10, v12, v13, v14;
    void *v4, *v8, *v9, *v11;

    v1 = (struct s_1423cdec0_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x30_64;
            v5 = v1->f0x2c_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 40;
                v7 = 0;
                do {
                    v8 = v4 + v7;
                    *(uint32_u *)(v8 + 28) = 0;
                    v9 = v8 + 32;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 24) = 0;
                    *(uint64_u *)v9 = 0;
                    *(uint32_u *)(v8 + 12) = 0;
                    v11 = v8 + 16;
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    *(uint32_u *)(v8 + 8) = 0;
                    *(uint64_u *)v11 = 0;
                    v7 = v7 + 40;
                } while (v6 != v7);
                v4 = (void *)v1->f0x30_64;
            }
            v1->f0x2c_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x28_32 = 0;
            v1->f0x30_64 = 0;
            v1->f0x1c_32 = 0;
            v13 = v1->f0x20_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v1->f0x18_32 = 0;
            v1->f0x20_64 = 0;
            v1->f0xc_32 = 0;
            v14 = v1->f0x10_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = (void *)v1 + 56;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1423cdec0_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
