#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7910.h"

uint128_t sub_1455d7910(float a1, uint128_t a2)
{
    return insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= a1), 0, 32) & 0x3f800000;
}
