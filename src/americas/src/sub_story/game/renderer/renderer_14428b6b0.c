#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

uint64_t sub_14428b6b0(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_14045af80(a1);
    v2 = sub_144e3bfa0(a2);
    v3 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v2, *(uint128_u *)(v1 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v1, *(uint128_u *)(v2 + 16)));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
}
