#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454a3150.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_140c511e0.h"

void sub_1454a3150(struct s_1454a3150_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v7, v12, v13;
    struct s_1454a3150_32 *v2;
    uint64_t v3, v9, v10;
    struct s_1454a3150_33 *v4;
    void *v8;
    struct s_1454a3150_34 *v11;

    sub_140c511e0(a1, a2);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1454a3150_32 *)a1->f0x8_64;
    v3 = ((uint64_t)v1 << 5) + (uint64_t)v2;
    do {
        v4 = (struct s_1454a3150_33 *)v2->f0x8_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 1)(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        *(uint128_u *)v2 = 0;
        v7 = v2->f0x14_32;
        if (v7 == 0) goto continue_b4;
        v8 = (void *)v2->f0x18_64;
        v9 = (uint64_t)v7 << 4;
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(v8 + v10 + 8);
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v11, 1)(v11);
                    v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v11, 2)(v11);
                    }
                }
            }
            v10 = v10 + 16;
            if (v9 == v10) break;
        }
    continue_b4:
        v2->f0x14_32 = 0;
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v3);
    return;
}
