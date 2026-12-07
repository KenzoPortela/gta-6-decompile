#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14213fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void *class_1466e1950::vf2(struct s_140096f50_193 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    void *v6;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v3 = a2->f0x80_32;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = (void *)sub_144febb80(((char *)((void *)this)) + 32);
    *(uint128_t *)local_58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v1);
    local_68 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)&local_58[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v2);
    sub_1453159b0(v6, local_58, &local_68);
    return v6;
}
