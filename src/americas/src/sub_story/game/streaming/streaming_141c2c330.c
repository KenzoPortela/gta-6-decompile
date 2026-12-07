#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2c330.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c2c330(struct s_141c2c330_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v12;
    void *v2, *v8, *v9, *v11;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)(v9 + 8);
                *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 + 16);
            }
            v7 = v7 + 24;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v10 = (v5 << 3) + (v5 << 4);
        v11 = (void *)(v4 + v10);
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                *(uint128_u *)v11 = 0;
                *(uint32_u *)(v11 + 16) = 0;
            }
            v11 = v11 + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
