#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141431630.h"

uint64_t sub_141431630(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = (int32_t)(a1 << 7) >> 25;
    v2 = (uint32_t)440 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 9));
}
