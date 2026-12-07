#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14074f6d0.h"
#include "americas/src/sub_story/game/task/ai_144e50cc0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"

void sub_14005feb0(struct s_14005feb0_0 *a1, struct s_14005feb0_1 *a2, float a3, uint32_t a4, uint64_t a5)
{
    struct s_14005feb0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v19;
    uint32_t v20, v22, v23, v24;
    struct s_14005feb0_33 *v21, *v25;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14005feb0_32 *)a5;
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = *(uint128_t *)((void *)v1 + 32);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(uint128_t *)((void *)v1 + 48);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v8) > 1.0f) {
        v9 = rsqrtps(v8);
        v3 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
    }
    v10 = *(uint128_t *)((void *)a1 + 64);
    v11 = *(uint128_t *)((void *)a1 + 80);
    v12 = *(uint128_t *)((void *)a1 + 96);
    v13 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (as_f32((uint32_t)v15) > 1.0f) {
        v16 = rsqrtps(v15);
        v5 = v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v5);
    }
    v17 = (uint32_t)v3;
    v18 = (uint32_t)v5;
    local_98 = v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v10)));
    local_a8 = v_fmuladd32x4(v12, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10)));
    sub_144e50cc0(a2, &local_a8, &local_98);
    v19 = a3 * v1->f0x2c_f32;
    if (a2->f0x366_8 != 0) {
        v20 = 0;
    } else {
        v21 = (struct s_14005feb0_33 *)a2->f0x288_64;
        if (v21 == NULL) {
            v20 = 0;
        } else {
            v20 = (uint32_t)(*(uint8_t *)(v21->f0xe8_64 + 48) == 2) << 3;
        }
    }
    v22 = v20 | a4 | v1->f0x98_32;
    a2->f0x84_32 = v1->f0x11d_8;
    a2->f0x7c_32 = v22;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    a2->f0x44_f32 = v19;
    a2->f0x360_8 = v1->f0x118_8;
    a2->f0x358_64 = v1->f0x100_64;
    v23 = a1->f0xa0_32;
    sub_144ff5cf0(a2, v23);
    if ((v23 >> 17) & 1) {
        v24 = (uint32_t)sub_14074f6d0(a1->f0xa4_32);
    } else {
        v24 = 0;
    }
    a2->f0x34c_32 = v24;
    if (a2->f0x366_8 == 0) {
        v25 = (struct s_14005feb0_33 *)a2->f0x288_64;
        if (v25 != NULL) {
            sub_144e9d8c0(v25, v25->f0xe8_64, a2, v1); return;
        }
    }
    return;
}
