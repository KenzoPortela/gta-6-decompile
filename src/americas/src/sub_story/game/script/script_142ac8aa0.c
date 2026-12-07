#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac8aa0.h"
#include "americas/src/sub_story/game/script/script_142ac82b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ac8aa0(uint64_t a1, struct s_142ac8aa0_1 *a2)
{
    void *v1, *v5, *v6, *v8, *v10, *v14, *v15, *v17;
    uint32_t v2, v11;
    uint64_t v3, v4, v7, v9, v12, v13, v16, v18, v19;

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 40;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 12) = 0;
            v8 = v5 + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v10 = (void *)a2->f0x18_64;
    v11 = a2->f0x14_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 40;
        v13 = 0;
        do {
            v14 = v10 + v13;
            *(uint32_u *)(v14 + 28) = 0;
            v15 = v14 + 32;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v14 + 24) = 0;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)(v14 + 12) = 0;
            v17 = v14 + 16;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)(v14 + 8) = 0;
            *(uint64_u *)v17 = 0;
            v13 = v13 + 40;
        } while (v12 != v13);
        v10 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v19 = a2->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
