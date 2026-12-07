#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423ce940(uint64_t a1, struct s_1423ce940_1 *a2)
{
    uint16_t v1, v8;
    void *v2, *v5, *v10, *v13;
    uint64_t v3, v4, v6, v7, v9, v11, v12, v14;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = (uint64_t)v1 * 160;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 146) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 136);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 160;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v7 = a2->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a2->f0x1a_16;
    if (v8 == 0) {
        if (a2->f0xa_16 != 0) {
            v9 = a2->f0x0_64;
            if (v9 != 0) {
                sub_144d9c130(v9); return;
            }
        }
        return;
    }
    v10 = (void *)a2->f0x10_64;
    v11 = (uint32_t)v8 << 8;
    v12 = 0;
    do {
        v13 = v10 + v12;
        if (*(uint16_u *)(v13 + 50) == 0) goto continue_b16;
        v14 = *(uint64_u *)(v13 + 40);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    continue_b16:
        v12 = v12 + 256;
    } while (v11 != v12);
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    if (a2->f0xa_16 != 0) {
        v9 = a2->f0x0_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}
