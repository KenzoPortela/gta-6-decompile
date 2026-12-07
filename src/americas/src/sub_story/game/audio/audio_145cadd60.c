#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cadd60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

uint128_t sub_145cadd60(uint128_t a1, uint128_t a2, uint32_t a3)
{
    if ((uint8_t)sub_144da28f0(a3) != 0) {
        a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), a2, a1);
    }
    return a1;
}
