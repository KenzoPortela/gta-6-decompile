#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f05a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1441fa950.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5690.h"

uint64_t sub_145f05a70(struct s_145f05a70_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    void *v3, *v7, *v8;
    struct s_1450caf90_0 *v6;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_1456d5690(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = v2 + 1;
    a1->f0x4_32 = v4;
    if (v3 == NULL) {
        v5 = v4;
    } else {
        v6 = *(ptr_u *)a2;
        v5 = (uint64_t)(uint32_t)v2 << 4;
        v7 = v3 + v5;
        v8 = v7 + 8;
        *(ptr_u *)v8 = v6;
        if (v6 != NULL) {
            v5 = sub_1450caf90(v6, v8);
            *(uint16_u *)v7 = v5;
        }
    }
    return v5;
}
