#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14112d7c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14112d7c0(struct s_14112d7c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v9, *v10, *v11;
    uint64_t v2, v3, v4, v5, v6, v12, v14;
    struct s_14112d7c0_32 *v13;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 << 5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                v9 = v8 + 8;
                *(uint8_t *)(v7 + 8) = *(uint8_t *)v9;
                v10 = v8 + 16;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v10;
                v11 = v8 + 24;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
                *(uint8_t *)v9 = 1;
            }
            v6 = v6 + 32;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v12 = v4 << 5;
        v13 = (struct s_14112d7c0_32 *)(v3 + v12);
        v14 = v2 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x10_64 = 0;
                v13->f0x18_32 = 0;
                v13->f0x8_8 = 1;
            }
            v13 = (void *)v13 + 32;
            v14 = v14 - 32;
        } while (v14 != 0);
    }
    sub_140ca7ad0(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
