#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14420eed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14420d2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14420eed0(struct s_14420eed0_0 *a1, struct s_14420eed0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v8, v9, v13, v17;
    void *v6, *v7, *v10, *v11, *v14, *v15, *v18, *v20;
    struct s_1450caf90_0 *v12;
    struct s_1452e2b10_0 *v16;
    struct s_1450caf90_0 *v19;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (void *)(v3 + 16);
            v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v9 = 0;
            do {
                if (v3 + v9 == 0) goto continue_b6;
                v10 = v6 + v9;
                v11 = v7 + v9;
                *(uint32_u *)(v11 - 16) = *(uint32_u *)v10;
                v12 = *(ptr_u *)(v10 + 16);
                *(ptr_u *)v11 = v12;
                if (v12 != NULL) {
                    *(uint16_u *)(v11 - 8) = (uint16_t)sub_1450caf90(v12, v11);
                }
            continue_b6:
                v9 = v9 + 24;
            } while (v8 != v9);
            v13 = 0;
            do {
                v14 = v6 + v13;
                v15 = v14 + 16;
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    sub_1452e2b10(v16, *(uint16_u *)(v14 + 8));
                }
                *(uint64_u *)v15 = 0;
                v13 = v13 + 24;
            } while (v8 != v13);
        }
        v17 = a1->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != 0) {
        v18 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 24);
        *(uint32_u *)v18 = a2->f0x0_32;
        v19 = (struct s_1450caf90_0 *)a2->f0x10_64;
        v20 = v18 + 16;
        *(ptr_u *)v20 = v19;
        if (v19 != NULL) {
            *(uint16_u *)(v18 + 8) = (uint16_t)sub_1450caf90(v19, v20);
        }
    }
    return;
}
