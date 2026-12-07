#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142032410.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142032410(struct s_142032410_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v11, v19, v20;
    void *v2, *v12, *v15, *v16, *v23;
    int64_t v3, v4, v9, v10, v13, v14, v17, v21, v22, v24;
    struct s_142032410_33 *v5;
    struct s_142032410_32 *v18;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = (uint64_t)a2 << 4;
        do {
            v5 = *(ptr_u *)(v2 + v4 + 8);
            if (v5 == NULL) goto continue_b29;
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 != 1) goto continue_b29;
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        continue_b29:
            v4 = v4 + 16;
        } while (v3 != v4);
    } else {
        if (a1->f0x0_32 >= a2) {
            v8 = v1;
            v10 = a1->f0x8_64;
            v9 = a2;
        } else {
            v9 = a2;
            v10 = sub_144d9c140(8, v9 << 4);
            v11 = a1->f0x4_32;
            if (v11 != 0) {
                v12 = (void *)a1->f0x8_64;
                v13 = (uint64_t)v11 << 4;
                v14 = 0;
                do {
                    v15 = (void *)(v10 + v14);
                    if (v15 != NULL) {
                        v16 = v12 + v14;
                        *(uint128_u *)v16 = 0;
                        *(uint128_u *)v15 = *(uint128_u *)v16;
                    }
                    v14 = v14 + 16;
                } while (v13 != v14);
                v17 = 0;
                do {
                    v18 = *(ptr_u *)(v12 + v17 + 8);
                    if (v18 == NULL) goto continue_b9;
                    v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                    if (v19 != 1) goto continue_b9;
                    VCALL(v18, 1)(v18);
                    v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v18, 2)(v18);
                    }
                continue_b9:
                    v17 = v17 + 16;
                } while (v13 != v17);
            }
            v21 = a1->f0x8_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            a1->f0x8_64 = v10;
            a1->f0x0_32 = a2;
            v8 = a1->f0x4_32;
        }
        if (v8 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v22 = (uint64_t)v8 << 4;
        v23 = (void *)(v10 + v22);
        v24 = (v9 << 4) - v22;
        do {
            if (v23 != NULL) {
                *(uint128_u *)v23 = 0;
            }
            v23 = v23 + 16;
            v24 = v24 - 16;
        } while (v24 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
