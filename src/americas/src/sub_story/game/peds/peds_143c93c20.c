#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c93c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

uint64_t sub_143c93c20(struct s_143c93c20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2;
    struct s_144e2d5a0_0 *v3;
    uint64_t v4, v9;
    float v5, v6, v7, v8;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1->f0x1550_32;
    local_38 = *(uint128_t *)((void *)a1 + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v1, 1,   &v2);
    v3 = (struct s_144e2d5a0_0 *)sub_144edcaf0(a1);
    ((void (*)(FD_ANYARGS))sub_141083180)(a1->f0x8_64, local_40, v3, v2,   &v4);
    v5 = *(float_u *)local_40;
    v6 = *(float_u *)&local_40[4];
    if (!(f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) > 0.01f)) {
        v7 = as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v8 = f32_max_x86(v7, v6);
    } else {
        v8 = f32_sqrt(f32_fma(v6, v6, v5 * v5));
    }
    if ((uint8_t)a2 == 0) {
        v9 = (v4 & 0xffffffffffffff00) | (uint8_t)(v8 >= 2.001f);
    } else {
        v9 = (v4 & 0xffffffffffffff00) | (uint8_t)!(1.501f > v8);
    }
    return v9;
}
