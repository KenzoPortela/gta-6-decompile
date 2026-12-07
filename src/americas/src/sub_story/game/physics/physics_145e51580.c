#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e51580.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e51580(struct s_145e51580_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v6, *v7;
    uint32_t v3;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 4);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 4;
            v5 = 0;
            do {
                v6 = (void *)(v1 + v5);
                if (v6 != NULL) {
                    v7 = v2 + v5;
                    *(uint32_u *)v6 = *(uint32_u *)v7;
                    *(uint8_t *)(v6 + 4) = *(uint8_t *)(v7 + 4);
                    *(uint32_u *)(v6 + 8) = *(uint32_u *)(v7 + 8);
                    *(uint32_u *)(v6 + 12) = *(uint32_u *)(v7 + 12);
                }
                v5 = v5 + 16;
            } while (v4 != v5);
        }
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
