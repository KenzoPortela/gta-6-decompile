#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eddde0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145eddde0(struct s_145eddde0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 6;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = (uint64_t)a3 << 6;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                *(uint64_u *)(v5 + 40) = 0xffffffff00000000;
            }
            v5 = v5 + 64;
            v6 = v6 - 64;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
