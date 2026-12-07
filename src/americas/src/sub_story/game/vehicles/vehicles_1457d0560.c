#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_141885e90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"

void sub_1457d0560(struct class_146417250 *a1, struct s_1457d0560_1 *a2)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v36;
    struct s_144eadd50_3 *v6;
    uint64_t v9;
    uint32_t v32, v34;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[20];

    if (1.1920929e-7f > a2->f0x40_f32) {
        return;
    }
    v1 = (void *)a1 + 512;
    sub_140066dc0(v1);
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 640;
    sub_140066dc0(v3);
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)((void *)a2 + 160);
    v6 = (struct s_144eadd50_3 *)sub_144eade40(*(uint64_u *)(a1->f0x10_64 + 56));
    v7 = v_shuffle32x4(v2, v5, 4, 5, 2, 3);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 1, 6, 4), *(uint128_u *)((void *)a1 + 464));
    local_e8 = v8;
    sub_144eadd50((void *)a1 + 576, &local_e8, 0, v6);
    v9 = sub_144f200a0(a2->f0x78_32);
    if (v9 == 0) {
        local_f8 = local_e8;
    } else {
        local_98 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_98, &local_f8);
    }
    v10 = *(uint128_t *)(a1->f0x10_64 + 80);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fsub32x4(local_f8, v8);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10));
    *(uint128_t *)((void *)a1 + 624) = v20;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb4000000b4000000, 0xb4000000b4000000)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v2, u128(0x3400000034000000, 0x3400000034000000)))) & 3) == 0) {
        v21 = *(uint128_t *)((void *)a1 + 560);
    } else {
        v22 = v_fsub32x4(v2, v4);
        v23 = v_fsub32x4(v8, v4);
        v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v22);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v23);
    }
    *(uint32_u *)&local_88[16] = 0;
    *(uint128_t *)local_88 = 0;
    local_a8 = v21;
    sub_1452444e0(local_88, &local_a8);
    v32 = *(uint32_u *)&local_88[16];
    local_b8 = *(uint128_t *)local_88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v32, 1,   &v33);
    *(uint32_u *)&local_88[16] = 0;
    *(uint128_t *)local_88 = 0;
    local_c8 = v20;
    sub_1452444e0(local_88, &local_c8);
    v34 = *(uint32_u *)&local_88[16];
    local_d8 = *(uint128_t *)local_88;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v34, 1,   &v35);
    v36 = sub_141886930(a2->f0xd4_32, v33, v35);
    if (a1->f0x32c_32 < 2) {
        a1->f0x32c_32 = (uint32_t)(as_f32((uint32_t)v36) > 0.0f) | 2;
    }
    a1->f0x2b4_32 = f32_to_i64_trunc(as_f32((uint32_t)(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 1000.0f / a2->f0x40_f32);
    return;
}
