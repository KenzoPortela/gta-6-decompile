#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e2a570(struct s_143e2a570_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v8, v9, v11, v12;
    struct s_143e2a570_0 *v3;
    uint16_t v6;
    void *v7, *v10;

    v1 = a2;
    v2 = (v1 << 7) + (v1 << 3) + (uint64_t)a1;
    v3 = a1;
    do {
        if (v3->f0x72_16 != 0) {
            v4 = v3->f0x68_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (v3->f0x52_16 != 0) {
            v5 = v3->f0x48_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v6 = v3->f0x2a_16;
        if (v6 == 0) goto continue_b18;
        v7 = (void *)v3->f0x20_64;
        v8 = (uint64_t)((uint32_t)v6 << 3) * 5;
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (*(uint16_u *)(v10 + 34) != 0) {
                v11 = *(uint64_u *)(v10 + 24);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            if (*(uint16_u *)(v10 + 18) == 0) goto continue_b15;
            v12 = *(uint64_u *)(v10 + 8);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b15:
            v9 = v9 + 40;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    continue_b18:
        v3 = (void *)v3 + 136;
    } while ((uint64_t)v3 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
