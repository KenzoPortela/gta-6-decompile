#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1441fa950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1456d5690(struct s_1456d5690_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v9, v13;
    uint32_t v2;
    void *v3, *v5, *v8, *v10, *v11;
    struct s_1450caf90_0 *v7;
    struct s_1452e2b10_0 *v12;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = (void *)(v1 + 8);
        v6 = 0;
        do {
            if (v1 + v6 == 0) goto continue_b7;
            v7 = *(ptr_u *)(v3 + v6 + 8);
            v8 = v5 + v6;
            *(ptr_u *)v8 = v7;
            if (v7 != NULL) {
                *(uint16_u *)(v8 - 8) = (uint16_t)sub_1450caf90(v7, v8);
            }
        continue_b7:
            v6 = v6 + 16;
        } while (v4 != v6);
        v9 = 0;
        do {
            v10 = v3 + v9;
            v11 = v10 + 8;
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                sub_1452e2b10(v12, *(uint16_u *)v10);
            }
            *(uint64_u *)v11 = 0;
            v9 = v9 + 16;
        } while (v4 != v9);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
