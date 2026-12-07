#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145078050.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145078050(struct s_145078050_0 *a1, struct s_145078050_1 *a2)
{
    uint32_t v1, v2, v3, v5, v13, v16;
    uint64_t v4, v7, v8, v11, v14, v15;
    void *v6, *v9, *v10;
    struct s_145078050_32 *v12;

    v1 = a1->f0xe4_32;
    if (__builtin_expect(!!(v1 == a1->f0xe0_32), 0)) {
        v2 = v1 >> 1;
        v3 = (v1 > 1 ? v2 : 1) + v1;
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v3 << 3, (uint8_t)v2);
        v5 = a1->f0xe4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0xe8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v4 + v8);
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v6 + v11);
                if (v12 == NULL) goto continue_b12;
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            continue_b12:
                v11 = v11 + 8;
            } while (v7 != v11);
        }
        v14 = a1->f0xe8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0xe8_64 = v4;
        a1->f0xe0_32 = v3;
        v15 = a1->f0xe4_32;
    } else {
        v15 = v1;
        v4 = a1->f0xe8_64;
    }
    a1->f0xe4_32 = v15 + 1;
    if (v4 != 0) {
        *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v15 << 3)) = a2;
        v16 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    return;
}
