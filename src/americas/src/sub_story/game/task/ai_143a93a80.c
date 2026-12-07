#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a93a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143a93a80(uint64_t a1, struct s_143a93a80_1 *a2)
{
    uint16_t v1, v8, v12;
    void *v2, *v5, *v13, *v16;
    uint64_t v3, v4, v6, v7, v10, v14, v15, v17, v18, v19;
    struct s_143a93a80_32 *v9, *v11;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x40_64;
        v3 = (uint32_t)v1 << 6;
        v4 = 0;
        do {
            v5 = v2 + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 64;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v6 = a2->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2->f0x22_16 != 0) {
        v7 = a2->f0x18_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = a2->f0x12_16;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_143a93a80_32 *)a2->f0x8_64;
    v10 = (uint64_t)v8 * 80 + (uint64_t)v9;
    v11 = v9;
    do {
        v12 = v11->f0x42_16;
        if (v12 != 0) {
            v13 = (void *)v11->f0x38_64;
            v14 = (uint32_t)v12 << 6;
            v15 = 0;
            do {
                v16 = v13 + v15;
                VCALL(v16, 0)(v16, 0);
                v15 = v15 + 64;
            } while (v14 != v15);
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
        }
        if (v11->f0x32_16 != 0) {
            v17 = v11->f0x28_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
        if (v11->f0x22_16 != 0) {
            v18 = v11->f0x18_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        }
        if (v11->f0x12_16 == 0) goto continue_b27;
        v19 = v11->f0x8_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    continue_b27:
        v11 = (void *)v11 + 80;
    } while ((uint64_t)v11 != v10);
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
