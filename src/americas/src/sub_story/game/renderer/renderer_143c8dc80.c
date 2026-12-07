#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8dc80.h"

uint128_t sub_143c8dc80(uint32_t a1, uint128_t a2)
{
    if (a1 == 0) {
        a2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32);
    }
    return a2;
}
