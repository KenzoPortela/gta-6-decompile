#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141472f50.h"

void sub_141472f50(struct s_141472f50_0 *a1)
{
    float v1, v2, v3, v4, v5, v6;

    a1->f0x9f4_32 = 0xffffffff;
    v1 = as_f32((uint32_t)sub_141473070(a1));
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        a1->f0x9f4_32 = 0;
    } else {
        v1 = 0.0f;
    }
    v2 = as_f32((uint32_t)sub_141473070((void *)a1 + 344));
    if (__builtin_expect(!!(v2 > v1), 0)) {
        a1->f0x9f4_32 = 1;
        v1 = v2;
    }
    v3 = as_f32((uint32_t)sub_141473070((void *)a1 + 688));
    if (__builtin_expect(!!(v3 > v1), 0)) {
        a1->f0x9f4_32 = 2;
        v1 = v3;
    }
    v4 = as_f32((uint32_t)sub_141473070((void *)a1 + 1032));
    if (__builtin_expect(!!(v4 > v1), 0)) {
        a1->f0x9f4_32 = 3;
        v1 = v4;
    }
    v5 = as_f32((uint32_t)sub_141473070((void *)a1 + 1376));
    if (__builtin_expect(!!(v5 > v1), 0)) {
        a1->f0x9f4_32 = 4;
        v1 = v5;
    }
    v6 = as_f32((uint32_t)sub_141473070((void *)a1 + 1720));
    if (__builtin_expect(!!(v6 > v1), 0)) {
        a1->f0x9f4_32 = 5;
        v1 = v6;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)sub_141473070((void *)a1 + 2064)) > v1), 0)) {
        a1->f0x9f4_32 = 6;
    }
    return;
}

float sub_141473070(struct s_141473070_0 *a1)
{
    return a1->f0x14c_f32 + a1->f0x148_f32 + a1->f0x150_f32;
}
