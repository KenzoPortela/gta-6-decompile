#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cb5f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

uint128_t class_1465f7460::vf5(uint32_t a2, float a3)
{
    uint128_t xmm0;

    if (a2 == 702) {
        this->f0x28_32 = as_u32(a3);
    } else if (a2 != 701) {
        if (a2 == 700) {
            xmm0 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= a3 + 99.0f) & as_u128(exp2f(a3 * 0.1660964f));
            this->f0x20_32 = xmm0;
        }
    } else {
        xmm0 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= a3 + 99.0f) & as_u128(exp2f(a3 * 0.1660964f));
        this->f0x24_32 = xmm0;
    }
    return xmm0;
}
