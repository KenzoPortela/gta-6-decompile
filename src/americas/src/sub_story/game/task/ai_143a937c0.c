#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a937c0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143a937c0(struct s_143a937c0_0 *a1)
{
    uint16_t v1, v8, v12;
    void *v2, *v5, *v10, *v13, *v16;
    uint64_t v3, v4, v6, v7, v14, v15, v17;
    struct s_143a937c0_32 *v9, *v11;

    v1 = a1->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 26) == 0) goto continue_b5;
            v6 = *(uint64_u *)(v5 + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a1->f0xa_16;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_143a937c0_32 *)a1->f0x0_64;
    v10 = (void *)v9 + (uint64_t)v8 * 24;
    v11 = v9;
    do {
        v12 = v11->f0x12_16;
        if (v12 == 0) goto continue_b21;
        v13 = (void *)v11->f0x8_64;
        v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (*(uint16_u *)(v16 + 18) == 0) goto continue_b18;
            v17 = *(uint64_u *)(v16 + 8);
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        continue_b18:
            v15 = v15 + 24;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
    continue_b21:
        v11 = (void *)v11 + 24;
    } while (v11 != v10);
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
