#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142141d80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

int8_t sub_142141d80(struct s_142141d80_0 *a1, struct s_142141d80_1 *a2)
{
    uint128_t v1, v2, v3;
    struct s_140f0a560_0 *v4;
    uint64_t v5;
    uint8_t v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)((void *)a2 + 96);
    v2 = a2->f0x70_32;
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = (struct s_140f0a560_0 *)sub_144febb80((void *)a1 + 32);
    local_48 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_58 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v1);
    sub_140f0a560(v4, &local_58, &local_48);
    v5 = a1->f0x20_64 + 31;
    v6 = a2->f0x74_8 << 5;
    *(uint8_t *)v5 = (*(uint8_t *)v5 & 0xdf) | v6;
    return v6;
}
