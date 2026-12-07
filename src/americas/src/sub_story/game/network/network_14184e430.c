#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184e430.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9e0.h"

float sub_14184e430(struct s_14184e430_0 *a1, struct s_14184e430_1 *a2)
{
    uint128_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x38_32;
    }
    if (a2->f0x15c_8 != 2) {
        v2 = a2->f0x150_64;
        if ((a2->f0xe3_8 & 0x20) != 0) {
            if ((uint8_t)sub_141fee9e0(v2, 7) != 0) {
                return 0.0f;
            }
        }
        return sub_14184e4a0(v2, v1);
    }
    return 0.0f;
}

float sub_14184e4a0(uint64_t a1, uint128_t a2)
{
    struct s_14184e4a0_32 *v1;
    float v2;

    v1 = (struct s_14184e4a0_32 *)sub_14184e4e0(a1);
    v2 = v1->f0x0_f32;
    return as_f64(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v1->f0x4_f32, as_f32((uint32_t)a2)))));
}

void *sub_14184e4e0(void *a1)
{
    return a1 + 156;
}
