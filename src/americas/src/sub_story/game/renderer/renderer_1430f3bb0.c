#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3bb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint64_t sub_1430f3bb0(void *a1, uint16_t a2, void *a3)
{
    uint128_t v1, v6, v7;
    uint64_t v2, v4;
    float v3, v8;
    struct s_1430f3bb0_32 *v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = 0;
    v3 = 3.4028235e38f;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1 + (v2 << 3));
        if (v5->f0x10_32 == 0) {
            v6 = v_fsub32x4(*(uint128_t *)v5, v1);
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v4 = v3 > v8 ? (uint64_t)v5 : v4;
            v3 = f32_min_x86(v8, v3);
        }
        v2 = v2 + 1;
    } while (a2 != v2);
    return v4;
}
