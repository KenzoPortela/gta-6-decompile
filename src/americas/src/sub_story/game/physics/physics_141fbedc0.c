#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fbedc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fbedc0(struct s_141fbedc0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v7;
    uint64_t v2, v4, v8;
    v256_t v5, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 52;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 * 52;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
        v6 = v_eq32x8(v5, v5);
        v7 = v3 + v4;
        v8 = v2 - v4;
        do {
            if (v7 != NULL) {
                *(uint32_u *)v7 = 0;
                *(v256_u *)(v7 + 4) = v6;
                *(v256_u *)(v7 + 20) = v6;
            }
            v7 = v7 + 52;
            v8 = v8 - 52;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
