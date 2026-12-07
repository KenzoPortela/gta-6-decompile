#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145775170.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca430.h"

void sub_145775170(struct s_145775170_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5;

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    v4 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v3);
    v5 = v_fmul32x4(v4, v4);
    if (a1->f0xa48_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        sub_1415ca430(a1, a2, a3, a4, v1, v2, v3, 0);
    }
    sub_1415ca430(a1, a2, a3, a4, v1, v2, v3, 1);
    return;
}
