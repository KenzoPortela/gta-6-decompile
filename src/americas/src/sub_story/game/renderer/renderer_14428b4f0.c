#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"

uint64_t sub_14428b4f0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[32];

    v1 = sub_144e3bfa0(a1);
    sub_144f01cb0(a2, local_38);
    v2 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_38, *(uint128_u *)(v1 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v1, *(uint128_u *)&local_38[16]));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}
