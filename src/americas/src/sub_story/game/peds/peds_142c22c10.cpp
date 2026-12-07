#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c22c10.h"
#include "americas/src/sub_story/game/peds/peds_142c22bc0.h"
#include "americas/src/sub_story/game/peds/peds_142c22d00.h"

int8_t class_146348300::vf2(struct s_142c22c10_1 *a2, void *a3, void *a4)
{
    float v1, v3, v4, v5, v6, v7, v8, v9;
    struct s_142c22c10_32 *v2;

    *(uint8_t *)a4 = 0;
    v1 = a2->f0x30_f32;
    if ((uint8_t)sub_142c22d00(((struct s_1401648f0_34 *)(a2->f0x10_64))) != 0) {
        v1 = a2->f0x2c_f32;
    }
    if (!(v1 >= 0.0f)) {
        return 1;
    }
    v2 = (struct s_142c22c10_32 *)this->vt->vf18(this);
    if (v2 == NULL) {
        v3 = 0.0f;
        v4 = 1.0f;
    } else {
        v3 = v2->f0xd0_f32;
        v4 = as_f32(v2->f0xd4_32);
    }
    v5 = f32_min_x86(v3, v4);
    v6 = f32_max_x86(v3, v4);
    v7 = v6 - v5;
    if (v7 >= 1e-6f) {
        v8 = (v1 - v5) / v7;
        v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
    } else {
        v9 = as_f32((uint32_t)-(int32_t)(v6 <= v1) & 0x3f800000);
    }
    *(float_u *)a3 = v9;
    if (__builtin_expect(!!(v3 > v4), 0)) {
        *(float_u *)a3 = 1.0f - v9;
    }
    return 1;
}
