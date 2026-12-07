#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143c43630.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_143c434d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c43630(struct s_143c43630_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v9, *v10, *v12, *v13, *v15;
    uint32_t v2;
    uint64_t v4, v8, v11, v14;
    uint32_t local_5c;

    if (a2 < 17) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 5);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        local_5c = a2;
        v4 = (uint64_t)v2 << 5;
        v5 = v1 + 24;
        v6 = v1 + 8;
        v7 = v3 + 8;
        v8 = 0;
        do {
            if ((uint64_t)v1 + v8 != 0) {
                v9 = v3 + v8;
                v10 = v5 + v8;
                *(uint32_u *)(v10 - 24) = *(uint32_u *)v9;
                *(uint128_u *)(v10 - 16) = 0;
                sub_143c434d0(v6 + v8, v7 + v8);
                *(uint64_u *)v10 = *(uint64_u *)(v9 + 24);
            }
            v8 = v8 + 32;
        } while (v4 != v8);
        v11 = 0;
        do {
            v12 = v3 + v11;
            *(uint32_u *)(v12 + 12) = 0;
            v13 = v12 + 16;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 8) = 0;
            *(uint64_u *)v13 = 0;
            v11 = v11 + 32;
        } while (v4 != v11);
    }
    v15 = (void *)a1->f0x8_64;
    if (((v15 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v15)) == 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
