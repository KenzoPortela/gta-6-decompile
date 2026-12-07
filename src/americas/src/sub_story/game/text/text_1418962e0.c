#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418962e0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"

void sub_1418962e0(struct s_1418962e0_0 *a1)
{
    struct s_1418962e0_32 *v1;
    uint128_t v2, v4, v5;
    float v3;

    if (a1->f0x1b9_8 != 0) {
        return;
    }
    v1 = (struct s_1418962e0_32 *)a1->f0xd0_64;
    v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 256), *(uint128_u *)((void *)a1 + 16));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = f32_max_x86(v1->f0x60_f32, 1.0f);
        if (v3 > 25.0f) {
            sub_142e86e30((void *)a1 + 312); return;
        }
    } else {
        v3 = 1.0f;
    }
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v3 * v3) {
        sub_141896360(a1); return;
    }
    return;
}

void sub_141896360(struct s_141896360_0 *a1)
{
    void *v1;
    struct s_141896360_32 *v2;

    if (a1->f0x1a8_64 != 0) {
        return;
    }
    if (a1->f0x1a0_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e40c88;
    if (v1 == a1) {
        return;
    }
    v2 = *(ptr_u *)&g_149e40c90;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        *(ptr_u *)&g_149e40c90 = a1;
        *(ptr_u *)&g_149e40c88 = a1;
    } else {
        v2->f0x1a0_64 = (uint64_t)a1;
        a1->f0x1a8_64 = (uint64_t)v2;
        *(ptr_u *)&g_149e40c90 = a1;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            *(ptr_u *)&g_149e40c88 = a1;
        }
    }
    *(uint64_u *)&g_149e40c98 = *(uint64_u *)&g_149e40c98 + 1;
    a1->f0x1b9_8 = 1;
    return;
}
