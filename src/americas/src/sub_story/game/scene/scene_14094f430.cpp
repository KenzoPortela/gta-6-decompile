#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094f430.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"

void *class_146661690::vf6(void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint128_t *)(((char *)(v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(v1)) + 64)), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(v1)) + 80)), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(v1)) + 96)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)this)) + 240) = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
        return v1;
    }
    *(uint128_t *)(((char *)((void *)this)) + 240) = *(uint128_t *)a2;
    return v1;
}
