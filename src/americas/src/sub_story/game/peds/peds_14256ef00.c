#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14256ef00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"

void sub_14256ef00(uint64_t a1, struct s_14256ef00_1 *a2)
{
    uint16_t v1, v5, v9;
    struct s_14256ef00_32 *v2, *v4;
    uint64_t v3, v7, v8, v11, v12;
    void *v6, *v10;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14256ef00_32 *)a2->f0x0_64;
    v3 = (uint64_t)v1 * 224 + (uint64_t)v2;
    v4 = v2;
    do {
        sub_144fb0750(v4->f0x80_64);
        sub_145b93570(v4->f0x70_64, v4->f0x7a_16);
        sub_145b93570(v4->f0x60_64, v4->f0x6a_16);
        v5 = v4->f0x5a_16;
        if (v5 != 0) {
            v6 = (void *)v4->f0x50_64;
            v7 = (uint32_t)v5 << 5;
            v8 = 0;
            do {
                sub_144fb0750(*(uint64_u *)(v6 + v8 + 24));
                v8 = v8 + 32;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        }
        v9 = v4->f0x4a_16;
        if (v9 == 0) goto continue_b12;
        v10 = (void *)v4->f0x40_64;
        v11 = (uint32_t)v9 << 5;
        v12 = 0;
        do {
            sub_144fb0750(*(uint64_u *)(v10 + v12 + 24));
            v12 = v12 + 32;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    continue_b12:
        sub_145b93570(v4->f0x30_64, v4->f0x3a_16);
        sub_145b93570(v4->f0x20_64, v4->f0x2a_16);
        sub_144fb0750(v4->f0x18_64);
        sub_144fb0750(v4->f0x10_64);
        sub_145b93570(v4->f0x0_64, v4->f0xa_16);
        v4 = (void *)v4 + 224;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
