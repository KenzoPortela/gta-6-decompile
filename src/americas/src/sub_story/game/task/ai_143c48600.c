#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c48600.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"

float sub_143c48600(struct s_143c48600_0 *a1, float a2)
{
    float v1, v2, v4;
    struct s_143c48600_32 *v3;
    uint32_t v5;

    v1 = a1->f0x20_f32;
    v2 = a1->f0x24_f32;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        return v2;
    }
    v3 = (struct s_143c48600_32 *)a1->f0x8_64;
    if (v3->f0x8_32 != 0) {
        return v2;
    }
    v4 = a2 * v3->f0xc_f32;
    if (!(v1 > v2)) {
        v5 = as_u32(f32_max_x86(v1, v2 - v4));
    } else {
        v5 = as_u32(f32_min_x86(v1, v4 + v2));
    }
    a1->f0x24_32 = v5;
    return as_f32(v5);
}
