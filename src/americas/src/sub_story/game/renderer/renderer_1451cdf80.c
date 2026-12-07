#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cdf80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"

void sub_1451cdf80(struct s_1451cdf80_0 *a1)
{
    struct s_1451cdf80_32 *v1;
    uint32_t v2, v6;
    struct s_1451cdf80_33 *v3;
    struct s_1451cdf80_34 *v4;
    uint128_t v5;
    uint32_t local_2c;

    v1 = (struct s_1451cdf80_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1451cdf80_33 *)sub_144d9f7c0(v2);
    local_2c = 0;
    if (__builtin_expect(!!((uint8_t)sub_1451ce030((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x13d4_8, v3->f0x13d8_32, &local_2c) == 0), 1)) {
        if (class_1462e6510__vf36((struct class_1462e6510 *)v1) != 0) {
            v4 = (struct s_1451cdf80_34 *)sub_144fa1050(v2);
            if (v4 != NULL) {
                ((void (*)(FD_ANYARGS))sub_1451ce040)(v4->f0x8_64,   &v5);
                local_2c = v5;
            }
        }
    }
    v6 = local_2c;
    a1->f0x4278_32 = (uint32_t)sub_1451ce020(v6);
    a1->f0x427c_32 = v6;
    return;
}

int8_t sub_1451ce020(float a1)
{
    return a1 > 0.0f;
}

int8_t sub_1451ce030(uint8_t a1, float a2, void *a3)
{
    uint8_t v1;

    v1 = a1 & 1;
    if (v1 != 0) {
        *(float_u *)a3 = a2;
    }
    return v1;
}
