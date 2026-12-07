#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/peds/peds_1450711d0.h"
#include "americas/src/sub_story/game/audio/audio_145108e10.h"

void sub_144f9e650(struct s_144f9e650_0 *a1, struct s_144f9e650_1 *a2, uint32_t a3)
{
    struct class_14655f280 *v1;
    uint128_t v2;
    float v3, v5;
    uint64_t v4;

    v1 = (struct class_14655f280 *)a2->f0x40_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a2->f0x78_f32;
        v4 = (uint64_t)v1->vt->vf4__purecall;
        if (__builtin_expect(!!(v4 != (uint64_t)class_14655f2f0__vf4), 0)) {
            if (__builtin_expect(!!(v4 != (uint64_t)class_14655f280__vf4), 0)) {
                v5 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(v1, class_14655f280__vf4));
            } else {
                v5 = as_f32((uint32_t)((float (*)(FD_ANYARGS))class_14655f280__vf4)(v1, 16));
            }
        } else {
            v5 = as_f32((uint32_t)((float (*)(FD_ANYARGS))class_14655f2f0__vf4)((struct class_14655f2f0 *)v1, 208));
        }
        v2 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v5) & (uint128_t)as_u32(v3 / v5);
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v2); return;
}
