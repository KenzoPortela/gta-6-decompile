#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401944e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"

float sub_1401944e0(void *a1, struct s_1401944e0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    float v2, v3, v4, v7;
    uint64_t v5, v6;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x4_f32;
        v3 = a2->f0x8_f32;
        v4 = v3 * *(float_u *)(sub_145350ce0(a1, a3) + 428);
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v6;
        v7 = f32_max_x86(v2 - v4, 0.0f);
        v1 = as_u32(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v4 + v2 - v7) * 1.1920929e-7f, v7));
    }
    return as_f32(v1);
}
