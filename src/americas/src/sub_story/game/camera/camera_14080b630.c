#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080b630.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14080b4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14080b630(struct s_14080b630_0 *a1, struct s_14080b630_1 *a2)
{
    uint32_t v1, v4, v5, v13, v14, v17;
    uint64_t v2, v3, v7, v8, v11, v15;
    void *v6, *v9, *v10;
    struct s_14080b630_32 *v12;
    struct s_14080b630_33 *v16;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 != a1->f0x40_32), 0)) {
        v2 = v1;
        v3 = a1->f0x48_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x44_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x48_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint128_u *)v9 = *(uint128_u *)v10;
                    *(uint128_u *)v10 = 0;
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v6 + v11 + 8);
                if (v12 == NULL) goto continue_b8;
                v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                if (v13 != 1) goto continue_b8;
                VCALL(v12, 1)(v12);
                v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v12, 2)(v12);
                }
            continue_b8:
                v11 = v11 + 16;
            } while (v7 != v11);
        }
        v15 = a1->f0x48_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x48_64 = v3;
        a1->f0x40_32 = v4;
        v2 = a1->f0x44_32;
    }
    a1->f0x44_32 = v2 + 1;
    if (v3 != 0) {
        v16 = (struct s_14080b630_33 *)a2->f0x8_64;
        *(uint128_u *)(v3 + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_u *)a2;
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            v17 = atomic_add32((uint64_t)&v16->f0x8_32, 1);
        }
    }
    return;
}
