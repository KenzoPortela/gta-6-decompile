#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe71a0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"

void sub_140fe71a0(struct s_140fe71a0_0 *a1, uint8_t a2, void *a3, void *a4)
{
    void *v1, *v3;
    uint128_t v2, v4, v5;

    if (__builtin_expect(!!((a1->f0x26e_8 & 2) != 0), 0)) {
        v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 784);
        v2 = *(uint128_t *)(v1 + 48);
        v3 = v1 + 224;
        v4 = *(uint128_t *)v3;
        v5 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7), *(uint128_u *)(v1 + 208)));
    } else {
        v5 = *(uint128_t *)((void *)a1 + 240);
        v3 = (void *)a1 + 256;
    }
    *(uint128_t *)a3 = v5;
    *(uint128_t *)a4 = *(uint128_t *)v3;
    return;
}
