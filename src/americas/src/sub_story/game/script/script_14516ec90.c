#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14516ec90.h"
#include "americas/src/sub_story/game/audio/audio_14480dad0.h"
#include "americas/src/sub_story/game/script/script_14516ed10.h"

uint64_t sub_14516ec90(struct s_14516ec90_0 *a1, uint128_t a2, uint8_t a3)
{
    float v1;
    uint128_t v2;

    if (as_f32((uint32_t)a2) > 1.0f || 0.0f > as_f32((uint32_t)a2)) {
        if (a3 == 0) {
            a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
            return ((uint64_t (*)(FD_ANYARGS))sub_14516ed10)(a1, a2);
        }
    } else if (a3 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14516ed10)(a1, a2);
    }
    v1 = a1->f0x14_f32;
    v2 = fmodf(a2, v1);
    a2 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) + v1), 0, 32), v2);
    return ((uint64_t (*)(FD_ANYARGS))sub_14516ed10)(a1, a2);
}
