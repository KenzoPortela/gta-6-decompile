#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e614f0.h"

int8_t sub_142e614f0(uint32_t a1)
{
    uint32_t v1;

    v1 = ror32(a1, 1);
    return lshr8(83, (uint8_t)v1 & 0x1f) & (v1 < 7);
}
