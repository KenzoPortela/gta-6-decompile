#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203b0a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14203b0a0(struct s_14203b0a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v9, v11;
    uint32_t v2;
    void *v3, *v6, *v7, *v10;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                v8 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = v8;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)(v7 + 8);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v3 + v9);
            if (v10 != NULL) {
                VCALL(v10, 3)(v10, 1);
            }
            v9 = v9 + 16;
        } while (v4 != v9);
    }
    v11 = a1->f0x8_64;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
