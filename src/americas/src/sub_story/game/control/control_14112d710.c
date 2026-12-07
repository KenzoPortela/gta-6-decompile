#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14112d710.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14112d710(struct s_14112d710_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v10;
    uint64_t v2, v3, v4, v5, v6, v9, v11;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 << 4;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
            }
            v6 = v6 + 16;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v9 = v4 << 4;
        v10 = (void *)(v3 + v9);
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                *(uint128_u *)v10 = 0;
            }
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
