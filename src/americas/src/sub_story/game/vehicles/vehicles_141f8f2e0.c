#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8f2e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f8f2e0(struct s_141f8f2e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v11, v19;
    uint32_t v3, v14, v15, v17, v18;
    void *v4, *v6, *v8, *v9, *v10, *v12;
    struct s_141f8f2e0_32 *v13;
    struct s_141f8f2e0_33 *v16;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = v4 + 32;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = v6 + v7;
                *(uint32_u *)(v8 + 8) = *(uint32_u *)(v9 - 24);
                *(uint64_u *)v8 = *(uint64_u *)(v9 - 32);
                v10 = v9 - 16;
                *(uint128_u *)(v8 + 16) = *(uint128_u *)v10;
                *(uint128_u *)v10 = 0;
                *(uint128_u *)(v8 + 32) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
            }
            v7 = v7 + 48;
        } while (v5 != v7);
        v11 = 0;
        do {
            v12 = v4 + v11;
            v13 = *(ptr_u *)(v12 + 40);
            if (v13 != NULL) {
                v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v13, 1)(v13);
                    v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                    if (v15 == 1) {
                        VCALL(v13, 2)(v13);
                    }
                }
            }
            v16 = *(ptr_u *)(v12 + 24);
            if (v16 == NULL) goto continue_b8;
            v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
            if (v17 != 1) goto continue_b8;
            VCALL(v16, 1)(v16);
            v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v16, 2)(v16);
            }
        continue_b8:
            v11 = v11 + 48;
        } while (v5 != v11);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
