#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144306290.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/peds_141305900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_144306290(struct s_144306290_0 *a1, struct s_141305900_0 *a2)
{
    struct s_144306290_32 *v1;
    void *v2, *v3, *v6;
    uint32_t v4, v7, v8;
    uint64_t v5, v9;

    v1 = (struct s_144306290_32 *)a1->f0x8_64;
    v2 = (void *)sub_144f97130(16);
    if (v2 == NULL) {
        v3 = (void *)a1->f0x0_64;
        v2 = NULL;
    } else {
        sub_140438820(v2);
        v3 = (void *)a1->f0x0_64;
    }
    sub_141305900(a2, *(uint64_u *)v3, v2);
    v4 = v1->f0x3c_32;
    if (v4 != v1->f0x38_32) {
        v5 = v4;
        v6 = (void *)v1->f0x40_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = v1->f0x3c_32;
        if (v8 != 0) {
            memcpy(v6, v1->f0x40_64, (uint64_t)v8 << 3);
        }
        v9 = v1->f0x40_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v1->f0x40_64 = (uint64_t)v6;
        v1->f0x38_32 = v7;
        v5 = v1->f0x3c_32;
    }
    v1->f0x3c_32 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    return v5;
}
