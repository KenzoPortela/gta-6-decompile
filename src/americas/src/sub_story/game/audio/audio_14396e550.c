#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14396e550.h"

uint128_t sub_14396e550(uint128_t a1, uint128_t a2)
{
    uint128_t v1;

    v1 = a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1000.0f), 0, 32), a1, a2);
}
