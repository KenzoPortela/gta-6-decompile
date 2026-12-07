#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1422b0190.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1422b0190(struct s_1422b0190_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v10;
    uint64_t v3;
    struct s_1422b0190_32 *v4;
    struct s_1422b0190_33 *v5;
    struct s_1422b0190_34 *v7;
    struct s_1422b0190_35 *v11, *v12;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = a2 % v1;
    v4 = *(ptr_u *)(v2 + (v3 << 3));
    for (;;) {
        if (v4 == NULL) break;
        if (v4->f0x0_64 != a2) goto continue_1422b01c7;
        v5 = (struct s_1422b0190_33 *)v4->f0x8_64;
        if (v5 == NULL) {
            v6 = v1;
        } else {
            v7 = (struct s_1422b0190_34 *)v5->f0x8_64;
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 1)(v7, v3, v1, v2);
                    v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v6 = a1->f0x30_32;
        }
        if (v6 == 0) break;
        v10 = (void *)(a1->f0x28_64 + ((a2 % v6) << 3));
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) break;
        if (v11->f0x0_64 != a2) {
            for (;;) {
                v12 = (struct s_1422b0190_35 *)v11->f0x10_64;
                if (v12 == NULL) {
                    return;
                }
                if (v12->f0x0_64 != a2) {
                    v11 = v12;
                } else {
                    break;
                }
            }
            v10 = (void *)v11 + 16;
            v11 = v12;
        }
        *(uint64_u *)v10 = v11->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
        a1->f0x38_32 = a1->f0x38_32 - 1;
        break;
    continue_1422b01c7:
        v4 = (struct s_1422b0190_32 *)v4->f0x10_64;
    }
    return;
}
