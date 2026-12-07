#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f87ac0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f4d70.h"

int32_t sub_144f87ac0(struct s_144f87ac0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;
    float v3;

    v1 = a1->f0x0_32 - 1;
    if (__builtin_expect(!!(v1 >= 2), 1)) {
        return v1;
    }
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 1.0f;
    } else {
        v3 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(a2 - a1->f0x8_32) / (float)v2);
    }
    a1->f0x4_32 = as_u32(v3);
    return v2;
}
