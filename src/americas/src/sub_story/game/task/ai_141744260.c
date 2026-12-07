#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141744260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_1417446b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

void sub_141744260(struct s_141744260_0 *a1, struct s_141744260_1 *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v5, v42;
    void *v2, *v3, *v4, *v6, *v9, *v16, *v18, *v25;
    uint8_t v7;
    struct s_141744260_32 *v8;
    uint128_t v10, v11, v14, v15, v17, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v43, v44, v45;
    float v12, v13, v19;
    struct s_1451afee0_0 *v41;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint8_t local_98[32];

    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, local_c8);
    v1 = a3;
    v2 = (void *)a1 + 48;
    *(uint128_t *)v2 = *(uint128_t *)local_c8;
    VCALL(a2, 138)(a2, local_c8, v1);
    v3 = (void *)a1 + 64;
    *(uint128_t *)v3 = *(uint128_t *)local_c8;
    VCALL(a2, 137)(a2, local_c8, v1);
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)local_c8;
    VCALL(a2, 142)(a2, local_c8, v1);
    v4 = (void *)a1 + 128;
    *(uint128_t *)v4 = *(uint128_t *)local_c8;
    VCALL(a2, 143)(a2, local_c8, 0,   &v5);
    v6 = (void *)a1 + 144;
    *(uint128_t *)v6 = *(uint128_t *)local_c8;
    v7 = a2->f0xfa_8;
    if ((uint8_t)(((v5 & 0xffffffffffffff00) | v7) - 12) < 3) {
        v8 = (struct s_141744260_32 *)sub_140c45dd0(a2);
        if (v8 != NULL && (v8->f0xc_8 & 1) != 0) {
            sub_140c42ba0(v8->f0x0_64, v8->f0x2b4_8, local_c8);
            *(uint128_t *)v3 = *(uint128_t *)local_c8;
            sub_1417446b0(v8->f0x0_64, v8->f0x2b4_8, local_c8);
            *(uint128_t *)v4 = *(uint128_t *)local_c8;
        }
    } else if ((uint8_t)(v7 - 9) <= 2) {
        a1->f0x88_32 = 0;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_c8);
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), local_98);
    v9 = (void *)a1 + 32;
    *(uint128_t *)v9 = *(uint128_t *)local_98;
    v10 = *(uint128_t *)v9;
    v11 = v_fmul32x4(v10, v10);
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    a1->f0x0_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12);
    a1->f0xf0_8 = a3;
    v14 = *(uint128_t *)local_c8;
    *(uint128_t *)&a1->f0x60_32 = v14;
    v15 = *(uint128_t *)&local_c8[16];
    v16 = (void *)a1 + 112;
    *(uint128_t *)v16 = v15;
    a1->f0x10_f32 = (as_f32((uint32_t)v15) - as_f32((uint32_t)v14)) * 0.5f;
    *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a2, local_98);
    a1->f0x18_32 = *(uint32_u *)&local_98[8];
    a1->f0x14_32 = *(uint32_u *)&local_98[24];
    v17 = v_fsub32x4(*(uint128_t *)v16, *(uint128_u *)&a1->f0x60_32);
    v18 = (void *)a1 + 224;
    *(uint128_t *)v18 = *(uint128_t *)v3;
    v19 = a1->f0x10_f32;
    v20 = *(uint128_t *)v6;
    v21 = (uint128_t)as_u32(v19 + v19);
    *(uint128_t *)((void *)a1 + 192) = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20);
    v22 = a1->f0x60_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 160) = v_fmuladd32x4(v23, v20, *(uint128_u *)v18);
    v24 = *(uint128_t *)((void *)a2 + 64);
    v25 = (void *)a2 + 80;
    v26 = *(uint128_t *)v25;
    v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = rsqrtps(v31);
    v34 = rsqrtps(v32);
    v35 = a1->f0x64_32;
    *(uint128_t *)((void *)a1 + 176) = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v_fmul32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v_fmul32x4(v24, v23), *(uint128_u *)v2));
    v36 = *(uint128_t *)v25;
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    *(uint128_t *)((void *)a1 + 208) = v_fmul32x4(v_fmul32x4(v36, v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), u128(0xbea8f5c3bea8f5c3, 0xbea8f5c3bea8f5c3))), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    a1->f0x4_64 = 0;
    a1->f0xc_32 = 0;
    v41 = (struct s_1451afee0_0 *)sub_1451b12d0(sub_144fe37f0(a2->f0x9c_32));
    if (v41 != NULL) {
        v42 = sub_14515d8c0(a2);
        ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v41, a1->f0x0_32, 0.0, (uint8_t)v42,   &v43);
        a1->f0x4_32 = v43;
        ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v41, a4, 0.0, (uint8_t)v42,   &v44);
        a1->f0x8_32 = v44;
        ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v41, 0.5f, 0.0, (uint8_t)v42,   &v45);
        a1->f0xc_32 = v45;
    }
    return;
}
