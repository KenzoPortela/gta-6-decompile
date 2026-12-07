#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f5a20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

void sub_1440f5a20(struct s_1440f5a20_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v17;
    uint32_t v3, v6;
    float v8, v16;
    uint128_t local_78;

    v1 = sub_1453aaf60(1);
    v2 = *(uint128_t *)(v1 + 48);
    v3 = a2 - 1;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)a3 = v5;
    if (v3 > 3) {
        v6 = 0x41700000;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), *(uint128_u *)(v1 + 16), v5);
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_1405e2e60)(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0,   &v7);
        v6 = v7;
        v5 = *(uint128_t *)a3;
        break;
    case 1:
        v6 = 0x41f00000;
        break;
    case 2:
        v8 = *(float_u *)(*(uint64_u *)(sub_144da6540(a1->f0x9c_32) + 4296) + 6060);
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), u128(0x4170000041700000, 0x4170000041700000));
        break;
    case 3:
        v9 = v_fmuladd32x4(u128(0x4170000041700000, 0x4170000041700000), *(uint128_u *)(v1 + 16), v5);
        *(uint128_t *)a4 = v9;
        v10 = *(uint128_t *)a3;
        v11 = v_fsub32x4(v9, v10);
        sub_1403e2d30(sub_144fa1020(a1->f0x9c_32), 0x216b0232, &local_78);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(local_78, v10)), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = (uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16));
        v5 = v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10);
        *(uint128_t *)a3 = v5;
        v6 = 0x41700000;
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), *(uint128_u *)(v1 + 16), v5);
    return;
}
