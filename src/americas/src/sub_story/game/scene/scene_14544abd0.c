#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544abd0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a047f0.h"

float sub_14544abd0(struct s_14544abd0_0 *a1)
{
    uint128_t v1;
    struct s_14544abd0_32 *v2;
    uint32_t v3, v4;
    uint16_t v5;
    void *v6;
    uint64_t v7, v8;

    v1 = sub_140a047f0(a1);
    v2 = (struct s_14544abd0_32 *)a1->f0x80_64;
    v3 = a1->f0x194_32;
    v4 = v2->f0x4c_32;
    v5 = (uint16_t)v3 < (uint16_t)v4 ? v3 : v4;
    if (v5 != 0) {
        v6 = (void *)v2->f0x50_64;
        v7 = (uint64_t)v5 * 240;
        v8 = 0;
        do {
            v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + *(float_u *)(v6 + v8 + 100)), 0, 32);
            v8 = v8 + 240;
        } while (v7 != v8);
    }
    return as_f32((uint32_t)v1);
}
