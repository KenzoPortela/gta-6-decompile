#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a530.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f2a530(struct s_145f2a530_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6;
    struct s_145f2a530_32 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 92;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a3 * 92;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = v3 + v4;
        v6 = v2 - v4;
        do {
            if (v5 != NULL) {
                v5->f0x40_16 = 0xffff;
                *(uint64_u *)((void *)v5 + 68) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v5 + 76) = 0;
                v5->f0x54_64 = 0xffff00000000;
            }
            v5 = (void *)v5 + 92;
            v6 = v6 - 92;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
