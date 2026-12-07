#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e514d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e514d0(struct s_145e514d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v11;
    void *v2, *v6, *v7;
    uint32_t v3;
    v256_t v8, v9, v10;

    v1 = sub_144d9c140(16, (uint64_t)a2 << 7);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 7;
            v5 = 0;
            do {
                v6 = (void *)(v1 + v5);
                if (v6 != NULL) {
                    v7 = v2 + v5;
                    v8 = *(v256_u *)v7;
                    v9 = *(v256_u *)(v7 + 32);
                    v10 = *(v256_u *)(v7 + 64);
                    *(v256_u *)(v6 + 96) = *(v256_u *)(v7 + 96);
                    *(v256_u *)(v6 + 64) = v10;
                    *(v256_u *)(v6 + 32) = v9;
                    *(v256_u *)v6 = v8;
                }
                v5 = v5 + 128;
            } while (v4 != v5);
        }
    }
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
