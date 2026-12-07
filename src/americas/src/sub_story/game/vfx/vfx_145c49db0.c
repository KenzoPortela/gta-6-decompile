#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c49db0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c49db0(struct s_145c49db0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v6;
    uint64_t v2, v4, v5, v7;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        memcpy(v3, v1, v4 << 6);
    }
    if (a3 != a2) {
        v5 = v4 << 6;
        v6 = v3 + v5;
        v7 = v2 - v5;
        do {
            if (v6 != NULL) {
                *(uint128_t *)(v6 + 16) = 0;
                *(uint64_u *)(v6 + 32) = 0x412000000001ffff;
                *(uint128_u *)(v6 + 40) = 0;
                *(uint64_u *)(v6 + 56) = 0;
            }
            v6 = v6 + 64;
            v7 = v7 - 64;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
