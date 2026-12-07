#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c40e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/animation/animation_14314a000.h"
#include "americas/src/sub_story/game/animation/animation_143159490.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_146715950::vf13(struct s_14023cbc0_0 *a2)
{
    uint16_t v1;
    float v2;
    uint128_t v3, v4;
    uint64_t v5;
    uint8_t v6;

    v1 = this->f0x88_64;
    if (((uint8_t)v1 & 4) == 0) {
        return;
    }
    if ((!((v1 >> 14) & 1) | ((uint8_t)sub_1450fe3e0(a2) ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_14314a000(((struct s_1402443d0_33 *)(a2->f0x90_64)), ((struct s_1402443d0_38 *)(a2->f0x98_64))) != 0) {
        if (a2->f0x43c_32 - 6 <= 3) {
            v2 = this->f0x40_f32;
            v3 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
            if (v2 - as_f32((uint32_t)v3) + as_f32((uint32_t)v4) > -4.0f) {
                v5 = *(uint64_u *)&g_14ab5cdb8 + 3601;
                v6 = atomic_cas8(v5, 0, 1);
            }
        }
    }
    return;
}
