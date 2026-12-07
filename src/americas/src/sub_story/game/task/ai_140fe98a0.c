#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe98a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140fe98a0(struct s_140fe98a0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v13, v14;
    uint64_t v2, v3, v7, v8, v11, v15;
    void *v6, *v9, *v10;
    struct s_140fe98a0_32 *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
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
            for (;;) {
                v12 = *(ptr_u *)(v6 + v11 + 8);
                if (v12 != NULL) {
                    v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                    if (v13 == 1) {
                        VCALL(v12, 1)(v12);
                        v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v12, 2)(v12);
                        }
                    }
                }
                v11 = v11 + 16;
                if (v7 == v11) break;
            }
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        *(uint128_u *)(v3 + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_u *)a2;
        *(uint128_u *)a2 = 0;
    }
    return;
}
