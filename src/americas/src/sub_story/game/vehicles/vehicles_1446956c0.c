#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446956c0.h"
#include "americas/src/sub_story/game/audio/audio_1436b4d20.h"

int8_t sub_1446956c0(struct s_1446956c0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    float v2, v4;

    v1 = a1->f0x390_32;
    if (v1 == -1) {
        return v1 != -1;
    }
    v2 = a1->f0x364_f32;
    if (!(v2 > 0.0f)) {
        v3 = 0x3f000000;
    } else {
        v4 = (v2 + a1->f0x360_f32) / (v2 + v2);
        v3 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
    }
    *(uint32_u *)a2 = v3;
    return v1 != -1;
}
