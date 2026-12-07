#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143029b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_143029b40(uint64_t a1, void *a2, struct s_143029b40_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143029b40_32 *v3;
    uint128_t v6, v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    a3->f0xc_32 = 0xbf800000;
    v1 = a3->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (a2 != NULL && a3->f0x10_8 == 1) {
        a3->f0xc_32 = 0;
        local_48 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_58, &local_38);
        v6 = v_fsub32x4(local_38, local_28);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        a3->f0xc_f32 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))), -0.016f, 10.0f);
    }
    return;
}
