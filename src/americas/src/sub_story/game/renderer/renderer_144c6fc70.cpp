#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6fc70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c6faf0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146711b20::vf41(uint64_t a2, uint32_t a3)
{
    float v1, v5;
    uint128_t v2, v3, v4;
    void *v6, *v7;
    uint64_t v8;
    uint64_t local_48;
    uint64_t local_40;

    if (a3 != 3) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        if ((uint8_t)sub_140a1aea0() != 0) {
            return;
        }
    }
    v1 = *(float_u *)(this->f0x8_64 + 56);
    v2 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v3)) {
        ((uint128_t (*)(FD_ANYARGS))sub_143154910)(this, a2,   &v4);
        v5 = this->f0x98_f32;
        v1 = f32_fma(as_f32((uint32_t)v4), *(float_u *)(this->f0x8_64 + 56) - v5, v5);
    }
    v6 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v6)), &local_48);
    v7 = (void *)local_48;
    if (v7 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   == 20) {
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v6)), 20) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v6)), &local_40);
            v8 = local_40;
            if (v8 != 0) {
                *(float_u *)(((char *)(sub_140c5d260(((void *)(v8 + 448))))) + 312) = v1;
            }
        }
    }
    return;
}
