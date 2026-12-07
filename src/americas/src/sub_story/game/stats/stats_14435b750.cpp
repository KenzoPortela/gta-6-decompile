#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14435b750.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/stats/stats_14435b740.h"

float class_1465ead60::vf2(uint64_t a2, struct s_140247060_32 *a3, uint64_t a4, uint64_t a5)
{
    struct s_14435b750_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (struct s_14435b750_32 *)a5;
    v2 = this->f0x8_f32;
    v3 = f32_max_x86(f32_min_x86(f32_max_x86((a3->f0x8_f32 - v2) / (this->f0xc_f32 - v2), 0.0f), 1.0f), 1.0f - a3->f0xc_f32 / this->f0x20_f32);
    if (((uint64_t)0x78001 >> (a2 & 0x3f)) & 1) {
        v4 = this->f0x18_f32;
        v5 = 170.0f;
        v6 = 30.0f;
        v7 = f32_fma(f32_fma(v3, this->f0x10_f32 - v4, v4), 0.68f, 0.3f);
    } else {
        if (((uint32_t)((uint64_t)1 << ((uint8_t)a2 & 0x3f)) & 0x4448) == 0) {
            v8 = this->f0x1c_f32;
            v7 = f32_fma(f32_fma(v3, this->f0x14_f32 - v8, v8), 0.68f, 0.3f);
        } else {
            v7 = 0.98f;
        }
        v5 = 60.0f;
        v6 = 20.0f;
    }
    v1->f0x0_f32 = f32_min_x86(f32_max_x86(v7, 0.0f), 1.0f);
    v9 = f32_max_x86(f32_fma(v3, v5, v6), 0.0f);
    v1->f0x4_f32 = f32_max_x86(f32_fma(v3, 8.0f, 4.0f), 0.0f);
    v1->f0x8_32 = 0x3f800000;
    v1->f0xc_f32 = v9;
    return v9;
}
