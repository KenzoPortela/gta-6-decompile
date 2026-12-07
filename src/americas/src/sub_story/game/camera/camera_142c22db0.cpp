#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c22db0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/peds/peds_142c22d60.h"

int8_t class_146348260::vf2(struct s_1400739a0_32 *a2, void *a3, void *a4)
{
    struct s_142c22db0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10;

    *(uint8_t *)a4 = 0;
    if (!(a2->f0x34_f32 >= 0.0f)) {
        return 1;
    }
    v1 = (struct s_142c22db0_32 *)this->vt->vf18(this);
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 1.0f;
    } else {
        v2 = v1->f0xd0_f32;
        v3 = as_f32(v1->f0xd4_32);
    }
    v4 = a2->f0x34_f32;
    if ((v1->f0xd8_8 & 1) != 0 && (v4 - v2) * (v4 - v3) > 0.0f) {
        v5 = 0.0f;
        *(float_u *)a3 = v5;
        return 1;
    }
    v6 = f32_min_x86(v2, v3);
    v7 = f32_max_x86(v2, v3);
    v8 = v7 - v6;
    if (v8 >= 1e-6f) {
        v9 = (v4 - v6) / v8;
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
    } else {
        v10 = as_f32((uint32_t)-(int32_t)(v7 <= v4) & 0x3f800000);
    }
    *(float_u *)a3 = v10;
    if (!(v2 > v3)) {
        return 1;
    }
    v5 = 1.0f - v10;
    *(float_u *)a3 = v5;
    return 1;
}
