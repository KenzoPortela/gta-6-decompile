#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2810.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437a2810(uint64_t a1, struct s_1437a2810_1 *a2)
{
    uint16_t v1, v6;
    struct s_1437a2810_32 *v2, *v4;
    uint64_t v3, v5, v8, v9, v11;
    void *v7, *v10;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1437a2810_32 *)a2->f0x10_64;
    v3 = (uint64_t)v1 * 240 + (uint64_t)v2;
    v4 = v2;
    do {
        if (v4->f0x32_16 != 0) {
            v5 = v4->f0x28_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v6 = v4->f0x22_16;
        if (v6 == 0) goto continue_b13;
        v7 = (void *)v4->f0x18_64;
        v8 = (uint32_t)v6 << 5;
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (*(uint16_u *)(v10 + 26) == 0) goto continue_b10;
            v11 = *(uint64_u *)(v10 + 16);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b10:
            v9 = v9 + 32;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    continue_b13:
        v4 = (void *)v4 + 240;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
