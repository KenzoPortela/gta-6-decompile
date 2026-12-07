#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fdeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1437fdeb0(struct s_1437fdeb0_0 *a1, void *a2, void *a3)
{
    struct s_1437fdeb0_32 *v1, *v3, *v12, *v13;
    uint32_t v2, v6, v14, v16, v17, v19;
    void *v4, *v5, *v9, *v10, *v22, *v23;
    uint64_t v7, v8, v11, v18, v21;
    struct s_1437fdeb0_33 *v15;
    bool v20;

    if (a1->f0x870_64 == 0) {
        v1 = (struct s_1437fdeb0_32 *)sub_144f97130(16);
        if (v1 != NULL) {
            *(uint128_u *)v1 = 0;
        }
        v2 = a1->f0x14c_32;
        if (v2 == 0) {
            v3 = (struct s_1437fdeb0_32 *)atomic_cas64((uint64_t)&a1->f0x870_64, 0, (uint64_t)v1);
            if (-(uint64_t)v3 != 0) {
                v1->f0x4_32 = 0;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
            }
        } else {
            v4 = (void *)sub_144d9c140(4, (uint64_t)v2 << 3);
            if (v1->f0x4_32 != 0) {
                v5 = (void *)v1->f0x8_64;
                v6 = v1->f0x4_32;
                if (v6 != 0) {
                    v7 = (uint64_t)v6 << 3;
                    v8 = 0;
                    do {
                        v9 = v4 + v8;
                        if (v9 != NULL) {
                            v10 = v5 + v8;
                            *(uint32_u *)v9 = *(uint32_u *)v10;
                            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v10 + 4);
                        }
                        v8 = v8 + 8;
                    } while (v7 != v8);
                }
            }
            v11 = v1->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v1->f0x8_64 = (uint64_t)v4;
            v1->f0x0_32 = v2;
            v12 = (struct s_1437fdeb0_32 *)atomic_cas64((uint64_t)&a1->f0x870_64, 0, (uint64_t)v1);
            if (-(uint64_t)v12 != 0) {
                v1->f0x4_32 = 0;
                if (v4 == NULL) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
                } else {
                    sub_144d9c130(v4);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
                }
            }
        }
    }
    v13 = (struct s_1437fdeb0_32 *)a1->f0x870_64;
    if (a2 == NULL) {
        v14 = 0x1ffff;
    } else {
        v15 = *(ptr_u *)&g_14abb6918;
        v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
    v17 = v13->f0x0_32;
    v18 = v13->f0x4_32;
    for (;;) {
        if ((uint32_t)v18 == v17) break;
        v19 = atomic_cas32((uint64_t)&v13->f0x4_32, (uint32_t)v18, (uint32_t)(v18 + 1));
        v20 = (uint32_t)v18 == v19;
        v21 = v20 ? v18 : (uint64_t)v19;
        if ((uint32_t)v18 == v19) {
            v22 = (void *)v13->f0x8_64;
            if (v22 == NULL) break;
            v23 = v22 + ((uint64_t)(uint32_t)v21 << 3);
            *(uint32_u *)v23 = v14;
            *(uint32_u *)(v23 + 4) = *(uint32_u *)a3;
            break;
        }
        v18 = v21;
    }
    return;
}
