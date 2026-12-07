#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdb650.h"
#include "americas/src/sub_story/game/task/ai_140860980.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int32_t sub_143bdb650(struct s_143bdb650_0 *a1)
{
    float v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(float_u *)&g_14929bc50;
    v2 = sub_144de7c70(a1->f0x1270_32);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(v2 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4), *(uint128_u *)((void *)a1 + 4784));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > *(float_u *)&g_14929bc4c) {
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        } else {
            v9 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 4768), *(uint128_u *)(v2 + 96)), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 4752), *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 4736), *(uint128_u *)(v2 + 64)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | ((v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) | (uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), (uint128_t)as_u32(v1)) | v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), (uint128_t)as_u32(v1))));
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
