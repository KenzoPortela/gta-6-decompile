#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c9370.h"
#include "americas/src/sub_story/game/physics/physics_14032c150.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

uint64_t class_1465e29a0::vf16(struct s_1420c9370_1 *a2)
{
    float v1;
    uint64_t v2;
    uint32_t v3, v4, v5;
    uint128_t v6, v7;

    v1 = this->f0x30_f32;
    v2 = sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v3 = (int32_t)(int16_t)v2 - 1;
    if ((uint16_t)v2 != 1) {
        v4 = 0;
        do {
            v2 = ((uint64_t)(sub_1451e9270(this, v4)));
            v5 = v4 + 1;
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v2,   &v6);
            __unknown("unlifted vcvtps2ph",   f32_min_x86(f32_max_x86(v1 * as_f32((uint32_t)v6), 0.0f), 1.0f),   &v7);
            *(uint16_u *)v2 = v7;
            v4 = v5;
        } while (v3 != v4);
    }
    this->f0x30_32 = 0x3f800000;
    return v2;
}
