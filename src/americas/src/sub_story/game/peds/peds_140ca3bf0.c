#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca3bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"

float sub_140ca3bf0(float a1, struct s_140ca3bf0_1 *a2)
{
    float v1, v2;
    uint32_t v3;

    v1 = a2->f0x5c_f32;
    if (v1 != 0.0f) {
        v2 = a2->f0x58_f32;
        if (v2 > a1) {
            v3 = 0;
        } else {
            v3 = as_u32(f32_min_x86(1.0f, (a1 - v2) / (v1 - v2)));
        }
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}
