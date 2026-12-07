#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406748f0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"

int8_t sub_1406748f0(struct s_1406748f0_0 *a1, uint8_t a2, int32_t a3)
{
    uint128_t xmm0;
    uint8_t v1;
    uint32_t v2, v5, v6, v7, v8;
    float v3, v4;

    v1 = a1->f0x48_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == a2) {
            return 0;
        }
        v2 = *(uint32_u *)&g_14ab73138;
        v3 = (float)a3;
        v4 = (float)(int32_t)(v2 - a1->f0x38_32) / v3;
        v5 = v2 + f32_to_i32_trunc(as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32))) * v3);
        v6 = v5 + (v5 == 0);
        a1->f0x38_32 = v6;
        a1->f0x48_8 = a2;
    } else {
        v7 = *(uint32_u *)&g_14ab73138;
        v8 = v7 + (v7 == 0);
        a1->f0x38_32 = v8;
        a1->f0x48_8 = a2;
        a1->f0x4b_8 = -(int32_t)(a2 != 1);
    }
    return 1;
}
