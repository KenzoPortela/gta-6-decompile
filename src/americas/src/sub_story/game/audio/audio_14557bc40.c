#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14557bc40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_14557bc40(struct s_14557bc40_0 *a1, struct s_14557bc40_1 *a2)
{
    int32_t v1, v34, v35;
    void *v2, *v14, *v15, *v17, *v24, *v25, *v29, *v30, *v31, *v36;
    uint64_t v3, v7, v8, v9, v10, v13, v18, v20, v23, v32, v33;
    struct s_14557bc40_32 *v4;
    uint32_t v5, v12, v16, v19, v26, v27, v28;
    struct s_14557bc40_33 *v6;
    bool v11;
    uint8_t v21, v22;
    int64_t v37;
    uint32_t local_4c;

    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return (uint64_t)(uint32_t)v1;
        }
    }
    do {
        v5 = v4->f0x0_32;
        a2->f0xb9_8 = 1;
        v6 = *(ptr_u *)&g_149a631e0;
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 != 0x1fffe) goto continue_14557bcb9;
            __trap("bp");
        continue_14557bcb9:
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 != v10) {
                v7 = v11 ? v7 : v10;
            } else {
                break;
            }
        }
        v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
        v13 = v6->f0x28_64 + v8;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
        v14 = (void *)v6->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = v14 + v6->f0x8_32 * (uint32_t)v7;
        if (v6->f0x18_64 != 0) {
            sub_14004c030(v6, v15);
        }
        v16 = atomic_add32((uint64_t)&a2->f0xa4_32, 1);
        if (a2->f0xb8_8 == 1) {
            v17 = (void *)a2->f0x98_64;
            v18 = v16;
        } else {
            v19 = a2->f0x94_32;
            if (v19 == a2->f0x90_32) {
                sub_140fdaec0((void *)a2 + 144, (v19 > 1 ? v19 >> 1 : 1) + v19);
                v20 = a2->f0x94_32;
            } else {
                v20 = v19;
            }
            v17 = (void *)a2->f0x98_64;
            a2->f0x94_32 = v20 + 1;
            v18 = (uint32_t)v20;
        }
        *(ptr_u *)(v17 + (v18 << 3)) = v15;
        v21 = *(uint8_t *)(a2->f0xa8_64 + 88);
        *(ptr_u *)v15 = (void *)sub_142570310;
        *(uint32_u *)(v15 + 8) = 0;
        *(uint8_t *)(v15 + 13) = 16;
        *(uint8_t *)(v15 + 12) = v21;
        v22 = *(uint8_t *)(a2->f0xb0_64 + 115);
        *(uint8_t *)(v15 + 11) = v22;
        *(ptr_u *)(v15 + 24) = a2;
        *(uint32_u *)(v15 + 32) = v5;
        v23 = *(uint64_u *)(a2->f0xb0_64 + 208) + (uint64_t)v22 * 528;
        v24 = (void *)(v23 + 1112);
        v25 = (void *)(v23 + 1116);
        v26 = *(uint32_u *)v25;
        if (v26 == *(uint32_u *)v24) {
            v27 = (v26 < 2 ? 1 : v26 >> 1) + v26;
            local_4c = v27;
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
        *(ptr_u *)(v29 + (v33 << 3)) = v15;
        v4 = (struct s_14557bc40_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v34 = a1->f0x98_32;
        v35 = v3 + 1;
        if (v35 >= v34) {
            v33 = (uint32_t)v34;
            continue;
        }
        v36 = (void *)a1->f0x90_64;
        v37 = (int64_t)v35 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v36 + (v37 << 3) - 8);
            if (v4 != NULL) break;
            if (v37 < v34) {
                v37 = v37 + 1;
            } else {
                break;
            }
        }
        v3 = v37 - 1;
        v33 = v34;
    } while (v4 != NULL);
    return v33;
}
