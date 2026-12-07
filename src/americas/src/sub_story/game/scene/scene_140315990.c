#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/peds/peds_14363f2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_140315990(struct s_140315990_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6, v8, v11, v12;
    void *v2, *v10;
    uint64_t v3, v4, v9, v13;
    struct s_140315990_32 *v5;
    struct s_14363f2b0_0 *v7;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            v6 = v5->f0x1c_32;
            if (((v6 ^ 1) | (v5->f0x24_32 ^ a2)) == 0) {
                return 0;
            }
            if (v6 == 3 || v6 == 0) {
                sub_14363f2b0(v5, a2, a3);
                sub_14158eb00((void *)a1 + 80);
                return 1;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = (struct s_14363f2b0_0 *)sub_144f97130(64);
    sub_14363f2f0(v7, 1);
    sub_14363f2b0(v7, a2, a3);
    v8 = a1->f0x44_32;
    if (v8 != a1->f0x40_32) {
        v9 = v8;
        v10 = (void *)a1->f0x48_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        v12 = a1->f0x44_32;
        if (v12 != 0) {
            memcpy(v10, a1->f0x48_64, (uint64_t)v12 << 3);
        }
        v13 = a1->f0x48_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x48_64 = (uint64_t)v10;
        a1->f0x40_32 = v11;
        v9 = a1->f0x44_32;
    }
    a1->f0x44_32 = v9 + 1;
    *(ptr_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = v7;
    sub_14158eb00((void *)a1 + 80);
    return 1;
}
