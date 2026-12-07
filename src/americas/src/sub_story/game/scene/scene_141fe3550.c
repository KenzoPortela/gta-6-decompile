#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3550.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fe3550(struct s_141fe3550_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v9, *v10, *v12, *v14;
    uint64_t v2, v3, v4, v7, v8, v11, v13, v15;
    uint16_t v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = (void *)(v3 + v4);
        if (v5 != NULL) {
            *(v256_u *)(v5 + 28) = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
        }
        v4 = v4 + 64;
    } while (v2 != v4);
    v6 = a1->f0xa_16;
    if (v6 != 0) {
        v7 = (uint32_t)v6 << 6;
        v8 = 0;
        for (;;) {
            v9 = v1 + v8;
            *(uint32_u *)(v9 + 44) = 0;
            v10 = v9 + 48;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v9 + 40) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(v9 + 28) = 0;
            v12 = v9 + 32;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v9 + 24) = 0;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)(v9 + 12) = 0;
            v14 = v9 + 16;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)(v9 + 8) = 0;
            *(uint64_u *)v14 = 0;
            v8 = v8 + 64;
            if (v7 == v8) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
