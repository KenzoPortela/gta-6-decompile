#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f6330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_1440f6330(struct s_1440f6330_0 *a1, struct s_1440f6330_1 *a2, struct s_1450bc1b0_1 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11, v12, v13, v14, v15;

    sub_1450bc1b0((void *)a1 + 4352, a3);
    a1->f0xff0_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint128_t *)((void *)a1 + 4048);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = *(uint128_t *)((void *)a3 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
        v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a3 + 64)), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a3 + 80)), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a3 + 96)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        a1->f0x10c8_32 = v11;
        a1->f0x10b8_32 = v11;
        a1->f0x10bc_32 = 0;
        v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        a1->f0x10e0_32 = v12;
        a1->f0x10d0_32 = v12;
        a1->f0x10d4_32 = 0;
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    } else {
        v14 = a2->f0x0_32;
        a1->f0x10c8_32 = v14;
        a1->f0x10b8_32 = v14;
        a1->f0x10bc_32 = 0;
        v15 = a2->f0x4_32;
        a1->f0x10e0_32 = v15;
        a1->f0x10d0_32 = v15;
        a1->f0x10d4_32 = 0;
        v13 = a2->f0x8_32;
    }
    a1->f0x10f8_32 = v13;
    a1->f0x10e8_32 = v13;
    a1->f0x10ec_32 = 0;
    sub_140d79450(a1); return;
}
