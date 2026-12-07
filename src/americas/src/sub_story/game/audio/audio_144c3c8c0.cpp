#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_142298d40.h"
#include "americas/src/sub_story/game/audio/audio_142299250.h"
#include "americas/src/sub_story/game/audio/audio_14315af40.h"
#include "americas/src/sub_story/game/audio/audio_144c3c7e0.h"
#include "americas/src/sub_story/game/audio/audio_144c3c9d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146709d20::vf13(struct s_140382e80_32 *a2)
{
    uint64_t v1;
    float v2;
    uint32_t v3;
    uint128_t v4, v5, v6;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    if (this->f0x98_8 != 1) {
        return;
    }
    sub_144c3cd00(this, &local_34);
    if ((uint8_t)sub_142298d40(this->f0x9c_32, local_34) == 0) {
        return;
    }
    if (a2->f0x43c_32 != 8) {
        v1 = 0;
    } else if ((a2->f0x497_8 & 0x10) == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_1451005d0(this->f0x88_64) == 0) {
        v1 = 0;
    } else {
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
        v1 = sub_14315af40(((struct s_14024a040_34 *)(*(uint64_u *)(local_30 + 24))));
    }
    v2 = this->f0x40_f32;
    if (v2 > 0.0f) {
        if ((~(uint8_t)v1 & ((this->f0x88_8 & 4) == 0)) == 0) {
            v3 = f32_to_i64_trunc(v2 * 1000.0f);
            v4 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v5);
            v6 = insert128(v4, as_u32(as_f32((uint32_t)v4) - (as_f32((uint32_t)v5) + this->f0x40_f32)), 0, 32);
            sub_144c3cd00(this, &local_38);
            sub_142299250(this->f0x9c_32, local_38, v3, v6); return;
        }
    }
    return;
}
