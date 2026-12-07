#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37af0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e37af0(struct s_141e37af0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v11;
    struct s_141e37af0_0 *v2;
    uint16_t v3, v7;
    struct s_141e37af0_32 *v4, *v6;
    uint64_t v5, v9, v10, v12;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = (void *)a1 + (uint64_t)a2 * 40;
    v2 = a1;
    do {
        v3 = v2->f0x22_16;
        if (v3 == 0) goto continue_b15;
        v4 = (struct s_141e37af0_32 *)v2->f0x18_64;
        v5 = ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v4;
        v6 = v4;
        do {
            v7 = v6->f0x1a_16;
            if (v7 == 0) goto continue_b12;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint32_t)v7 << 5;
            v10 = 0;
            do {
                v11 = v8 + v10;
                if (*(uint16_u *)(v11 + 26) == 0) goto continue_b9;
                v12 = *(uint64_u *)(v11 + 16);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            continue_b9:
                v10 = v10 + 32;
            } while (v9 != v10);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        continue_b12:
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v6 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b15:
        v2 = (void *)v2 + 40;
    } while (v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
