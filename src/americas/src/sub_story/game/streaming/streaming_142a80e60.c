#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80e60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/system/system_141e18520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3fd0.h"

int32_t sub_142a80e60(struct s_142a80e60_0 *a1, struct s_142a80e60_1 *a2)
{
    uint32_t v1, v10, v14, v15, v16, v18, v26, v27, v28;
    struct s_142a80e60_32 *v2;
    uint64_t v3, v5, v6, v7, v8, v11, v19, v20, v23, v32, v33;
    struct s_142a80e60_33 *v4;
    bool v9;
    void *v12, *v13, *v17, *v24, *v25, *v29, *v30, *v31;
    uint8_t v21, v22;

    v1 = a2->f0x1324_32;
    if (v1 != a1->f0x10_32) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142a80e60_32 *)a1->f0x8_64;
    v3 = sub_1455b3fd0(a2, a1->f0x0_32, a1->f0x4_8);
    v2->f0xb9_8 = 1;
    v4 = *(ptr_u *)&g_149a631e0;
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = v12 + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            v14 = atomic_add32((uint64_t)&v2->f0xa4_32, 1);
            if (v2->f0xb8_8 == 1) {
                *(ptr_u *)(v2->f0x98_64 + ((uint64_t)v14 << 3)) = v13;
            } else {
                v15 = v2->f0x94_32;
                if (v15 == v2->f0x90_32) {
                    v16 = (v15 > 1 ? v15 >> 1 : 1) + v15;
                    v17 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                    v18 = v2->f0x94_32;
                    if (v18 != 0) {
                        memcpy(v17, v2->f0x98_64, (uint64_t)v18 << 3);
                    }
                    v19 = v2->f0x98_64;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    v2->f0x98_64 = (uint64_t)v17;
                    v2->f0x90_32 = v16;
                    v20 = v2->f0x94_32;
                } else {
                    v20 = v15;
                    v17 = (void *)v2->f0x98_64;
                }
                v2->f0x94_32 = v20 + 1;
                *(ptr_u *)(v17 + ((uint64_t)(uint32_t)v20 << 3)) = v13;
            }
            v21 = *(uint8_t *)(v2->f0xa8_64 + 88);
            *(ptr_u *)v13 = (void *)sub_142570310;
            *(uint32_u *)(v13 + 8) = 0;
            *(uint8_t *)(v13 + 13) = 16;
            *(uint8_t *)(v13 + 12) = v21;
            v22 = *(uint8_t *)(v2->f0xb0_64 + 115);
            *(uint8_t *)(v13 + 11) = v22;
            *(ptr_u *)(v13 + 24) = v2;
            *(uint64_u *)(v13 + 32) = v3;
            v23 = *(uint64_u *)(v2->f0xb0_64 + 208) + (uint64_t)v22 * 528;
            v24 = (void *)(v23 + 1112);
            v25 = (void *)(v23 + 1116);
            v26 = *(uint32_u *)v25;
            if (v26 == *(uint32_u *)v24) {
                v27 = (v26 > 1 ? v26 >> 1 : 1) + v26;
                if (v27 < 65) {
                    v28 = v26;
                    v29 = (void *)(v23 + 1128);
                } else {
                    v29 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                    v28 = *(uint32_u *)v25;
                }
                if (v28 != 0) {
                    memcpy(v29, *(uint64_u *)(v23 + 1120), (uint64_t)v28 << 3);
                }
                v30 = (void *)(v23 + 1120);
                v31 = *(ptr_u *)v30;
                if (((v31 == NULL) | (v23 + 1128 == (uint64_t)v31)) == 0) {
                    sub_144d9c130(v31);
                }
                *(ptr_u *)v30 = v29;
                *(uint32_u *)v24 = v27;
                v32 = *(uint32_u *)v25;
            } else {
                v32 = v26;
                v29 = *(ptr_u *)(v23 + 1120);
            }
            v33 = (uint32_t)v32;
            *(uint32_u *)v25 = v32 + 1;
            *(ptr_u *)(v29 + (v33 << 3)) = v13;
            return v33;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
