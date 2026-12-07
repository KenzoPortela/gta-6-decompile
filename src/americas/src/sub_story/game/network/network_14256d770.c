#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256d770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14256d770(uint64_t a1, struct s_14256d770_1 *a2)
{
    uint64_t v1, v4, v5, v8, v11, v12, v15;
    uint16_t v2, v9;
    void *v3, *v6, *v7, *v10, *v13, *v14;

    if (a2->f0x4a_16 != 0) {
        v1 = a2->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x32_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x28_64;
        v4 = (uint64_t)v2 * 24;
        v5 = 0;
        do {
            v6 = v3 + v5;
            *(uint32_u *)(v6 + 12) = 0;
            v7 = v6 + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v9 = a2->f0x12_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a2->f0x8_64;
    v11 = (uint64_t)v9 * 24;
    v12 = 0;
    do {
        v13 = v10 + v12;
        *(uint32_u *)(v13 + 12) = 0;
        v14 = v13 + 16;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)(v13 + 8) = 0;
        *(uint64_u *)v14 = 0;
        v12 = v12 + 24;
    } while (v11 != v12);
    if (v10 != NULL) {
        sub_144d9c130(v10); return;
    }
    return;
}
