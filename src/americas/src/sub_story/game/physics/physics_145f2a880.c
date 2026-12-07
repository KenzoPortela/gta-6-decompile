#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a880.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f2a880(struct s_145f2a880_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x0_64;
    v2 = sub_144d9c140(16, (uint64_t)a2 << 4);
    if (a3 != 0) {
        v3 = (uint64_t)a3 << 4;
        v4 = 0;
        for (;;) {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                *(uint128_t *)v5 = *(uint128_t *)(v1 + v4);
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}
