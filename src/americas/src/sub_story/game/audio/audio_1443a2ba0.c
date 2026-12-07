#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a2ba0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"

void sub_1443a2ba0(struct s_1443a2ba0_0 *a1, uint128_t a2)
{
    float v1, v3;
    bool v2;

    v1 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        if (!(0.5f > v1)) {
            a1->f0x14_f32 = f32_fma(v1, 0.79999995f, 0.19999999f);
            if (v1 > 0.9f) {
                v3 = 250.0f;
                a1->f0x10_f32 = v3;
                return;
            }
        } else {
            a1->f0x14_32 = 0;
        }
        v3 = f32_fma(v1, 0.99600005f, 0.004f);
    } else {
        a1->f0x14_32 = 0;
        v3 = 0.0f;
    }
    a1->f0x10_f32 = v3;
    return;
}
