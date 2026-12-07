#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140639680.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/network/network_14054ea20.h"

int32_t sub_140639680(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint64_t v4;
    uint16_t v5;

    v1 = v_shuffle32x4(a2, a1, 0, 4, 2, 3);
    v2 = v_mul32x4(v_lshr32x4(v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v1, 0), v_fadd32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000)), v1)), 6), 0x45d0000009f);
    v3 = (uint32_t)(v2 ^ v_shuffle32x4(v2, v2, 1, 1, 1, 1)) & 0xfff;
    v4 = ((uint64_t)v3 << 1) + (uint64_t)g_1498e1e94;
    v5 = atomic_add16(v4, 1);
    *(uint8_t *)&g_1498dfe6c = 1;
    return v3;
}
