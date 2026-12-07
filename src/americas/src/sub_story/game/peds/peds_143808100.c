#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143808100.h"
#include "americas/src/sub_story/game/peds/peds_143807f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143808100(uint64_t a1, struct s_143808100_1 *a2)
{
    void *v1, *v5, *v6, *v8, *v11, *v15, *v16;
    uint32_t v2, v12;
    uint64_t v3, v4, v7, v9, v10, v13, v14, v17;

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
    a2->f0x14_32 = 0;
    v10 = a2->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v11 = (void *)a2->f0x8_64;
    v12 = a2->f0x4_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 24;
        v14 = 0;
        do {
            v15 = v11 + v14;
            *(uint32_u *)(v15 + 12) = 0;
            v16 = v15 + 16;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v15 + 8) = 0;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 24;
        } while (v13 != v14);
        v11 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
