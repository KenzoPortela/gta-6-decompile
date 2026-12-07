#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cdb20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"

uint128_t class_1465f49e0::vf9(int32_t a2, uint128_t a3)
{
    uint128_t v1;

    if (a2 == 610742228) {
        v1 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)a3) * 0.1660964f));
        this->f0x60_32 = v1;
        return v1;
    }
    return (__tailcall_value(uint128_t, (((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->vf9((uint32_t)a2, a3))));
}
