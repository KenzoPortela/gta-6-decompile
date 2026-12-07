#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5f740.h"

uint64_t sub_144a5f740(uint16_t a1, void *a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_t *)a2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((~(uint8_t)v1 & 7) == 0) | (a1 != 0xffff));
}
