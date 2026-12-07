#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144be1470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_144be1470(struct s_144be1470_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_144be1470_32 *v2;
    void *v3;
    float v4, v5, v7;
    uint128_t v6, v8;
    uint8_t local_88[25];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144be1470_32 *)sub_144dd7540(v1);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0) {
        v3 = (void *)sub_144d9f7c0(v1);
        if (v3 != NULL) {
            v4 = as_f32((uint32_t)a2) + 3.1415927f;
            v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v6 = fmodf(v5 + as_f32((uint32_t)a2), 6.2831855f);
            v7 = as_f32((uint32_t)v6) - v5;
            *(uint64_u *)&local_88[16] = 0x3f00000000000000;
            v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
            *(uint128_t *)local_88 = 0;
            *(uint8_t *)&local_88[24] = 2;
            sub_144e2d0f0(local_88, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), a2, v8), v8));
            sub_144e2c700(v3, local_88);
        }
    }
    return;
}
