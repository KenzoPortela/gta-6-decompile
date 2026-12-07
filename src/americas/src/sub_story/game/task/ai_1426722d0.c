#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426722d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140fd5500.h"
#include "americas/src/sub_story/game/vfx/vfx_14411b740.h"

int8_t sub_1426722d0(void *a1, void *a2)
{
    uint128_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_1426722d0_32 *v3;

    v1 = *(uint128_t *)a2;
    if (*(uint32_u *)&g_1476d57d4 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(g_1476d57d8 + (v2 << 3));
        if (v3->f0x8_32 == 0xb066d5c && v3->f0x10_64 == (uint64_t)sub_14411b740 && (v4 = v_fsub32x4(*(uint128_t *)((void *)v3 + 80), *(uint128_u *)a1), v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7), v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), as_f32((uint32_t)v_fmul32x4(v1, v1)) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v2 >= *(uint32_u *)&g_1476d57d4), 1)) {
            return 0;
        }
    }
    return 1;
}
