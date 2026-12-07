#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203bed0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14203bed0(struct s_14203bed0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v12;
    uint32_t v2, v10, v11;
    void *v3, *v6, *v7;
    struct s_14203bed0_32 *v9;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v7 = v3 + v5;
                *(uint128_u *)v7 = 0;
                *(uint128_u *)v6 = *(uint128_u *)v7;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(v3 + v8 + 8);
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v9, 1)(v9);
                    v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (v11 == 1) {
                        VCALL(v9, 2)(v9);
                    }
                }
            }
            v8 = v8 + 16;
            if (v4 == v8) break;
        }
    }
    v12 = a1->f0x8_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
