#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142119b60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142119b60(struct s_142119b60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v5, v7;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(16, (v3 << 5) + (v3 << 6));
    }
    v4 = a3;
    v5 = (v4 << 5) + (v4 << 6);
    memcpy(v2, v1, v5);
    if (a3 != a2) {
        v6 = v2 + v5;
        v7 = (v3 << 5) + (v3 << 6) - v5;
        do {
            if (v6 != NULL) {
                *(uint128_t *)(v6 + 64) = 0;
                *(uint64_u *)(v6 + 80) = 0;
                *(uint64_u *)(v6 + 88) = 0x7cf0bdc27e967699;
            }
            v6 = v6 + 96;
            v7 = v7 - 96;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
