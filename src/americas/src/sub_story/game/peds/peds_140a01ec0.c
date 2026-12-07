#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a01ec0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1427cbda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145449de0.h"

void sub_140a01ec0(void *a1, struct s_140a01ec0_1 *a2)
{
    struct s_140a01ec0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14;
    bool v6;
    uint32_t v7, v13;
    void *v9, *v10, *v12;
    v256_t v11;
    struct s_145449de0_1 *v15;
    struct s_145449de0_0 *v16;

    v1 = *(ptr_u *)&g_1478a9828;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint64_u *)v10 = a2->f0x0_64;
            *(uint32_u *)(v10 + 8) = a2->f0x8_32;
            v11 = *(v256_u *)((void *)a2 + 37);
            *(v256_u *)(v10 + 12) = *(v256_u *)((void *)a2 + 12);
            *(v256_u *)(v10 + 37) = v11;
            v12 = v10 + 72;
            *(uint128_u *)v12 = 0;
            v13 = a2->f0x4c_32;
            if (v13 != 0) {
                v14 = (uint64_t)v13 * 88;
                v15 = (struct s_145449de0_1 *)a2->f0x50_64;
                v16 = (struct s_145449de0_0 *)sub_144d9c140(8, v14);
                *(ptr_u *)(v10 + 80) = v16;
                if (v16 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v12 = v13;
                do {
                    if (v16 != NULL) {
                        sub_145449de0(v16, v15);
                    }
                    v16 = (void *)v16 + 88;
                    v15 = (void *)v15 + 88;
                    v14 = v14 - 88;
                } while (v14 != 0);
                *(uint32_u *)(v10 + 76) = v13;
            }
            *(uint8_t *)(v10 + 96) = a2->f0x60_8;
            *(uint64_u *)(v10 + 88) = a2->f0x58_64;
            *(ptr_u *)a1 = v10;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
