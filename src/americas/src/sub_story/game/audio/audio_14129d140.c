#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129d140.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/text/text_140764970.h"
#include "americas/src/sub_story/game/audio/audio_14129d230.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"

int32_t sub_14129d140(struct s_14129d140_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;
    float v3;

    v1 = VCALL(a1, 4)(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = as_f32((uint32_t)sub_14129d1a0(a1));
        if (!(0.0f >= v3)) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(sub_140388c40(a1) + 64) >= v3);
        }
    }
    return v2;
}

float sub_14129d1a0(struct s_14129d1a0_0 *a1)
{
    uint32_t v1;
    float v2, v4;
    struct s_14129d1a0_32 *v3;
    uint128_t v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   != 0) {
        v1 = 0;
    } else {
        if (as_f32((uint32_t)sub_1407649c0(a1)) > 0.0f) {
            return 0.0f;
        }
        if ((uint8_t)sub_14129d230(a1) == 0) {
            return 0.0f;
        }
        v2 = a1->f0x88_f32;
        if (v2 > 0.0f) {
            return v2;
        }
        v3 = (struct s_14129d1a0_32 *)a1->f0x60_64;
        v4 = v3->f0xb0_f32;
        if ((v3->f0xd9_8 & 8) == 0) {
            v5 = sub_1427fe030(v3, a1->f0x6c_32);
        } else {
            v5 = 0x3f800000;
        }
        v1 = as_u32(as_f32((uint32_t)v5) * v4);
    }
    return as_f32(v1);
}
