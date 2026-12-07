#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c904f0.h"

uint64_t sub_140c904f0(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) == 0);
}
