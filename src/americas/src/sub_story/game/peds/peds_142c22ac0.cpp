#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c22ac0.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/peds/peds_142c22a70.h"

int8_t class_1463483a0::vf2(struct s_142c22ac0_1 *a2, void *a3, void *a4)
{
    struct s_142c22ac0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10;

    *(uint8_t *)a4 = 0;
    v1 = (struct s_142c22ac0_32 *)this->vt->vf18(this);
    if (v1 == NULL) {
        return 1;
    }
    v2 = a2->f0x38_f32;
    v3 = f32_fma(a2->f0x3c_f32 - v2, a2->f0x2c_f32, v2);
    v4 = v1->f0xd0_f32;
    v5 = v1->f0xd4_f32;
    v6 = f32_min_x86(v4, v5);
    v7 = f32_max_x86(v4, v5);
    v8 = v7 - v6;
    if (v8 >= 1e-6f) {
        v9 = (v3 - v6) / v8;
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
    } else {
        v10 = as_f32((uint32_t)-(int32_t)(v7 <= v3) & 0x3f800000);
    }
    *(float_u *)a3 = v10;
    if (__builtin_expect(!!(v4 > v5), 0)) {
        *(float_u *)a3 = 1.0f - v10;
    }
    return 1;
}
