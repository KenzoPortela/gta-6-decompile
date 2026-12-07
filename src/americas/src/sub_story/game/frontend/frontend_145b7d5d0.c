#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d5d0.h"

int8_t sub_145b7d5d0(uint32_t a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1 << 7) >> 25;
    return lshr8(45, (uint8_t)v1 & 0x1f) & (v1 < 6);
}
