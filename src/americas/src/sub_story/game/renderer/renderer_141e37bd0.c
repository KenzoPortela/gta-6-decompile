#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e37bd0(struct s_141e37bd0_0 *a1, uint32_t a2)
{
    void *v1, *v9, *v12;
    struct s_141e37bd0_0 *v2;
    uint16_t v3, v8;
    struct s_141e37bd0_32 *v4, *v6;
    uint64_t v5, v7, v10, v11, v13;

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
        if (v3 == 0) goto continue_b18;
        v4 = (struct s_141e37bd0_32 *)v2->f0x18_64;
        v5 = (uint64_t)v3 * 240 + (uint64_t)v4;
        v6 = v4;
        do {
            if (v6->f0x32_16 != 0) {
                v7 = v6->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            v8 = v6->f0x22_16;
            if (v8 == 0) goto continue_b15;
            v9 = (void *)v6->f0x18_64;
            v10 = (uint32_t)v8 << 5;
            v11 = 0;
            do {
                v12 = v9 + v11;
                if (*(uint16_u *)(v12 + 26) == 0) goto continue_b12;
                v13 = *(uint64_u *)(v12 + 16);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            continue_b12:
                v11 = v11 + 32;
            } while (v10 != v11);
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
        continue_b15:
            v6 = (void *)v6 + 240;
        } while ((uint64_t)v6 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b18:
        v2 = (void *)v2 + 40;
    } while (v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
