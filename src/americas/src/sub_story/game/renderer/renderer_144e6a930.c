#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_144e6a930(struct s_144e6a930_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144e6a930_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v17, v29;
    bool v6;
    uint32_t v7, v11, v12, v13, v15, v22, v24, v25;
    void *v9, *v10, *v14, *v20, *v21, *v23, *v26, *v27, *v28;
    uint8_t v18, v19;

    a1->f0xb9_8 = 1;
    v1 = *(ptr_u *)&g_149a631e0;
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
            v11 = atomic_add32((uint64_t)&a1->f0xa4_32, 1);
            if (a1->f0xb8_8 != 1) {
                v12 = a1->f0x94_32;
                if (v12 == a1->f0x90_32) {
                    v13 = (v12 > 1 ? v12 >> 1 : 1) + v12;
                    v14 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                    v15 = a1->f0x94_32;
                    if (v15 != 0) {
                        memcpy(v14, a1->f0x98_64, (uint64_t)v15 << 3);
                    }
                    v16 = a1->f0x98_64;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    a1->f0x98_64 = (uint64_t)v14;
                    a1->f0x90_32 = v13;
                    v17 = a1->f0x94_32;
                } else {
                    v17 = v12;
                    v14 = (void *)a1->f0x98_64;
                }
                a1->f0x94_32 = v17 + 1;
                *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v17 << 3)) = v10;
            } else {
                *(ptr_u *)(a1->f0x98_64 + ((uint64_t)v11 << 3)) = v10;
            }
            if (a3 == 7) {
                v18 = *(uint32_u *)(a1->f0xa8_64 + 88);
            } else {
                v18 = a3;
            }
            *(ptr_u *)v10 = (void *)sub_142570310;
            *(uint32_u *)(v10 + 8) = 0;
            *(uint8_t *)(v10 + 13) = 16;
            *(uint8_t *)(v10 + 12) = v18;
            v19 = *(uint8_t *)(a1->f0xb0_64 + 115);
            *(uint8_t *)(v10 + 11) = v19;
            *(ptr_u *)(v10 + 24) = a1;
            *(uint32_u *)(v10 + 32) = a2;
            if (a4 == NULL) {
                a4 = *(ptr_u *)(a1->f0xb0_64 + 208);
            }
            v20 = a4 + (uint64_t)v19 * 528;
            v21 = v20 + 1116;
            v22 = *(uint32_u *)v21;
            v23 = v20 + 1112;
            if (v22 == *(uint32_u *)v23) {
                v24 = (v22 > 1 ? v22 >> 1 : 1) + v22;
                if (v24 < 65) {
                    v25 = v22;
                    v26 = v20 + 1128;
                } else {
                    v26 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
                    v25 = *(uint32_u *)v21;
                }
                if (v25 != 0) {
                    memcpy(v26, *(uint64_u *)(v20 + 1120), (uint64_t)v25 << 3);
                }
                v27 = v20 + 1120;
                v28 = *(ptr_u *)v27;
                if (((v28 == NULL) | ((uint64_t)v20 + 1128 == (uint64_t)v28)) == 0) {
                    sub_144d9c130(v28);
                }
                *(ptr_u *)v27 = v26;
                *(uint32_u *)v23 = v24;
                v29 = *(uint32_u *)v21;
            } else {
                v29 = v22;
                v26 = *(ptr_u *)(v20 + 1120);
            }
            *(uint32_u *)v21 = v29 + 1;
            *(ptr_u *)(v26 + ((uint64_t)(uint32_t)v29 << 3)) = v10;
            return v29;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
