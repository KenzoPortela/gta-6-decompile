#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521f210.h"

uint128_t sub_14521f210(float a1, uint8_t a2)
{
    uint128_t v1;

    if (a2 != 0) {
        v1 = 0x3fc00000;
    } else {
        v1 = 0x3f800000;
    }
    return v_select32x4(insert128(0x41c80000, (uint32_t)-(int32_t)(25.0f <= a1), 0, 32), v1, u128(0x3f8000003f800000, 0x3f8000003f800000));
}
