#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a3280.h"

uint64_t sub_1401a3280(float a1)
{
    return ((uint64_t)&g_149e2fa60 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(g_149e2fac8 + ((uint64_t)*(uint8_t *)&g_149e2fad4 << 2)) >= a1 * 1000.0f);
}
