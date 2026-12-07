#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c68ac0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145942820.h"

void sub_141c68ac0(struct s_141c68ac0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v11, v13;
    void *v2, *v6, *v9, *v10, *v12;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = v2 + 8;
        v7 = (v5 << 3) + (v5 << 4);
        v8 = 0;
        for (;;) {
            v9 = (void *)(v4 + v8);
            if (v9 != NULL) {
                v10 = v6 + v8;
                *(uint32_u *)v9 = *(uint32_u *)(v10 - 8);
                *(uint128_u *)(v9 + 8) = *(uint128_u *)v10;
                *(uint128_u *)v10 = 0;
            }
            v8 = v8 + 24;
            if (v7 == v8) break;
        }
    }
    if (a3 != a2) {
        v11 = (v5 << 3) + (v5 << 4);
        v12 = (void *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                *(uint32_u *)v12 = 0;
                *(uint128_u *)(v12 + 8) = 0;
            }
            v12 = v12 + 24;
            v13 = v13 - 24;
        } while (v13 != 0);
    }
    sub_145942820(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
