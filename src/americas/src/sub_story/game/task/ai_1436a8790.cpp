#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a8790.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_143011700.h"
#include "americas/src/sub_story/game/streaming/streaming_143697e40.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

uint64_t class_1464c6c50::vf46(void *a2)
{
    struct s_1436a8790_33 *v1;
    float v2, v3, v6, v7;
    uint8_t v4;
    uint128_t v5;
    bool v8;

    this->f0x980_8 = 0;
    v1 = (struct s_1436a8790_33 *)sub_144f68b80(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(float_u *)&g_14abbef4c;
    v3 = this->f0x984_f32;
    v1 = (struct s_1436a8790_33 *)sub_143011700(v1->f0x5d50_32);
    v4 = this->f0x988_8;
    if (v4 == (uint8_t)(uint64_t)v1) {
        v5 = insert128(0x40800000, as_u32(f32_fma(-v2, 4.0f, -0.0f)), 0, 32);
    } else {
        v5 = (uint128_t)as_u32(v2 * 4.0f);
    }
    v6 = as_f32((uint32_t)v5) + v3;
    v7 = as_f32((uint32_t)(~insert128(v5, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32)));
    v8 = f32_unordered(v7, 1.0f);
    this->f0x984_f32 = v7;
    if (!f32_lessgreater(v7, 1.0f) && !v8) {
        this->f0x988_8 = v4 ^ 1;
        this->f0x984_32 = 0;
    }
    return (uint64_t)v1;
}
