#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

float sub_140073f60(struct s_140073f60_0 *a1, uint32_t a2)
{
    struct s_140073f60_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140073f60_32 *)sub_144e23bb0(a2);
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v2 = *(uint32_u *)(g_14617a8a0 + ((uint64_t)((v1->f0x10_8 & 1) == 0) << 2));
    }
    if (__builtin_expect(!!((uint32_t)sub_144e23950(a2) == 6), 0)) {
        v2 = as_u32(as_f32(v2) * 4.0f);
    }
    if (__builtin_expect(!!((uint8_t)sub_144e72530(a2) == 0), 1)) {
        return as_f32(v2);
    }
    v3 = a1->f0x1c8_32;
    if (__builtin_expect(!!(v3 - 3 < 2), 0)) {
        v2 = as_u32(as_f32(v2) * 0.5f);
    } else if (v3 <= 1) {
        v2 = as_u32(as_f32(v2) * 1.5f);
    }
    return as_f32(v2);
}
