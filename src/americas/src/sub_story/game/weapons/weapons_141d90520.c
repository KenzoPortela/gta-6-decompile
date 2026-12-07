#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d90520(struct s_141d90520_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v7, *v8, *v10, *v14, *v15, *v17, *v21, *v22;
    struct s_141d90520_0 *v2;
    uint32_t v4, v11, v18;
    uint64_t v5, v6, v9, v12, v13, v16, v19, v20, v23;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = (void *)a1 + (uint64_t)a2 * 72;
    v2 = a1;
    do {
        v3 = (void *)v2->f0x30_64;
        v4 = v2->f0x2c_32;
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            v6 = 0;
            do {
                v7 = v3 + v6;
                *(uint32_u *)(v7 + 12) = 0;
                v8 = v7 + 16;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 + 8) = 0;
                *(uint64_u *)v8 = 0;
                v6 = v6 + 24;
            } while (v5 != v6);
            v3 = (void *)v2->f0x30_64;
        }
        v2->f0x2c_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v2->f0x28_32 = 0;
        v2->f0x30_64 = 0;
        v10 = (void *)v2->f0x20_64;
        v11 = v2->f0x1c_32;
        if (v11 != 0) {
            v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            v13 = 0;
            do {
                v14 = v10 + v13;
                *(uint32_u *)(v14 + 12) = 0;
                v15 = v14 + 16;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v14 + 8) = 0;
                *(uint64_u *)v15 = 0;
                v13 = v13 + 24;
            } while (v12 != v13);
            v10 = (void *)v2->f0x20_64;
        }
        v2->f0x1c_32 = 0;
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        v2->f0x18_32 = 0;
        v2->f0x20_64 = 0;
        v17 = (void *)v2->f0x10_64;
        v18 = v2->f0xc_32;
        if (v18 != 0) {
            v19 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
            v20 = 0;
            do {
                v21 = v17 + v20;
                *(uint32_u *)(v21 + 12) = 0;
                v22 = v21 + 16;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(v21 + 8) = 0;
                *(uint64_u *)v22 = 0;
                v20 = v20 + 24;
            } while (v19 != v20);
            v17 = (void *)v2->f0x10_64;
        }
        v2->f0xc_32 = 0;
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        v2->f0x8_32 = 0;
        v2->f0x10_64 = 0;
        v2 = (void *)v2 + 72;
    } while (v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
