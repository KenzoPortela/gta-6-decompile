#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142b66500.h"

uint64_t sub_142b66500(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_ole32x4(0, a2) & v_fcmp_olt32x4(a2, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
