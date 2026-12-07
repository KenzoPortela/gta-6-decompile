#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145453710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"

void sub_145453710(uint64_t a1, void *a2, uint8_t a3)
{
    uint32_t v1, v4, v6;
    void *v2;
    uint128_t v3, v7, v13;
    uint64_t v5;
    uint8_t v8, v12;
    float v9, v10, v14;
    bool v11;

    v1 = *(uint32_u *)(a2 + 20);
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144e25460(v2, v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e25430(v2, v1) != 0) {
        return;
    }
    if ((uint8_t)sub_1405d5480(v2, v1) == 0) {
        return;
    }
    v3 = sub_144e26e60(v2, v1, 1);
    v4 = *(uint32_u *)(a2 + 4);
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0x7f7fffff;
    v7 = v3;
    v8 = 0;
    do {
        v9 = *(float_u *)(a2 + (v5 << 2) + 8);
        v10 = v9 - as_f32((uint32_t)v3);
        v11 = as_f32(v6 & 0x7fffffff) > as_f32(as_u32(v10) & 0x7fffffff);
        if (v11) {
            v6 = as_u32(v10);
            v7 = (uint128_t)as_u32(v9);
        }
        v12 = v8 | v11;
        v5 = v5 + 1;
        v8 = v12;
    } while (v4 != v5);
    if ((v12 & 1) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(v2, v1,   &v13);
        if ((uint8_t)sub_144e25e30(v2, v1) != 0) {
            v14 = as_f32((uint32_t)v7) - as_f32((uint32_t)v13);
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v7, as_u32(v14), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) {
                return;
            }
        }
        sub_140b38ae0(v2, v1, v7, a3); return;
    }
    return;
}
