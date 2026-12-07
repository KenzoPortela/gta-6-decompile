#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513b940.h"

uint64_t sub_14513b940(void *a1, float a2)
{
    uint32_t v1;

    v1 = movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)a1));
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((f32_lessgreater(a2, 0.0f) | f32_unordered(a2, 0.0f)) & ((~(uint8_t)v1 & 7) != 0));
}
