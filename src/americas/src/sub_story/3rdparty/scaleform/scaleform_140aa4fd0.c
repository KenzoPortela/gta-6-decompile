#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

uint64_t sub_140aa4fd0(struct s_140aa4fd0_0 *a1)
{
    v256_t v1, v2;
    uint128_t v3;

    v1 = zext256_32((uint32_t)(uint64_t)&a1->f0x18_32 ^ a1->f0x18_32);
    v2 = and256(v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14616f6c0);
    v3 = trunc128_256(v2) | extract128_256(v2, 128);
    return v3 | v_shuffle32x4(v3, v3, 2, 3, 2, 3);
}
