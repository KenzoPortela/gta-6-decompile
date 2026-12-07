#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141643d70.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/scene/scene_14100f000.h"

void sub_141643d70(struct s_141643d70_0 *a1, struct s_141643d70_1 *a2, struct s_141643d70_2 *a3, struct s_141643d70_3 *a4)
{
    struct s_141643d70_32 *v1, *v23, *v26;
    uint32_t v2, v27;
    float v3, v4, v5, v9, v10, v16, v17, v19, v31, v32, v33, v34;
    uint128_t v6, v7, v8, v11, v13, v14, v15, v18, v20, v21, v22, v24, v25, v28, v29, v30, v37;
    void *v12;
    int32_t v35, v36;
    uint64_t v38;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_141643d70_32 *)a1->f0x0_64;
    v2 = v1->f0xd0_32;
    if (__builtin_expect(!!((v2 & 0x300) != 0), 0)) {
        if (__builtin_expect(!!((v2 >> 25) & 1), 0)) {
            v3 = 65536.0f;
        } else {
            v3 = *(float_u *)(g_146168660 + ((uint64_t)(((v2 & 0x400000) | (v1->f0xd4_32 & 0x8000)) == 0) << 2));
        }
        v4 = v1->f0x214_f32;
        if ((v2 >> 8) & 1) {
            v5 = f32_min_x86(v4, v3);
            v1->f0x214_f32 = v5;
            v6 = v_fsub32x4(*(uint128_t *)((void *)v1 + 304), *(uint128_u *)&v1->f0x120_32);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v1->f0x210_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)) + v5;
            v11 = (uint128_t)as_u32(f32_min_x86(v5 + v5, *(float_u *)(a1->f0x8_64 + 0x1df110)));
            goto L_b6;
        }
        v11 = (uint128_t)as_u32(f32_min_x86(v4 + v4, *(float_u *)(a1->f0x8_64 + 0x1df110)));
    } else {
        v12 = (void *)a1->f0x8_64;
        v13 = v_fsub32x4(*(uint128_t *)((void *)v1 + 304), *(uint128_u *)&v1->f0x120_32);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
        v11 = insert128(v18, as_u32(f32_max_x86(f32_min_x86(as_f32((uint32_t)v18) * 3.0f, *(float_u *)((uint64_t)v12 + 0x1df110)), *(float_u *)((uint64_t)v12 + 0x1df10c))), 0, 32);
    }
    if ((v2 & 0x1400000) != 0) {
        v11 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), 250.0f)), 0, 32);
    }
    if ((int8_t)v1->f0xd5_8 <= -1) {
        v11 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), 150.0f)), 0, 32);
    }
L_b6:
    if ((v2 >> 25) & 1) {
        v11 = 0x47800000;
    }
    v19 = v1->f0x230_f32;
    v20 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 != 0.0f), insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), v19)), 0, 32), v11);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4((uint128_t)v1->f0x120_32, (uint128_t)v1->f0x124_64, 0, 0, 4, 5);
    *(uint128_t *)a3 = v_fsub32x4(v_shuffle32x4(v22, v22, 0, 2, 7, 5), v21);
    v23 = (struct s_141643d70_32 *)a1->f0x0_64;
    v24 = v_shuffle32x4((uint128_t)v23->f0x120_32, (uint128_t)v23->f0x124_64, 0, 0, 4, 5);
    *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 7, 5), v21);
    *(uint128_t *)a3 = v_fmax_x86_32x4(*(uint128_t *)a3, *(uint128_u *)&g_14a9d6080);
    v25 = v_fmin_x86_32x4(*(uint128_t *)a4, *(uint128_u *)&g_14a9d6090);
    *(uint128_t *)a4 = v25;
    v26 = (struct s_141643d70_32 *)a1->f0x0_64;
    v27 = v26->f0xd0_32;
    if ((v27 & 0x3000300) == 0 && ((v27 & 0x400000) | (v26->f0xd4_32 & 0x8000)) == 0) {
        sub_1416441d0(v26, local_58, local_68);
        v28 = v_fsub32x4((uint128_t)*(uint64_u *)local_68, (uint128_t)*(uint64_u *)local_58);
        v29 = v_fsub32x4(v25, (uint128_t)a3->f0x0_64);
        if (as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3)) * as_f32((uint32_t)v29) > as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)) * as_f32((uint32_t)v28)) {
            *(uint128_t *)a3 = *(uint128_t *)local_58;
            *(uint128_t *)a4 = *(uint128_t *)local_68;
        }
    }
    a3->f0x0_64 = v_fmax_x86_32x4((uint128_t)a3->f0x0_64, u128(0xc67ffc00c67ffc00, 0xc67ffc00c67ffc00));
    a3->f0x8_f32 = f32_max_x86(a3->f0x8_f32, -16383.0f);
    v30 = v_fmin_x86_32x4((uint128_t)a4->f0x0_64, u128(0x467ffc00467ffc00, 0x467ffc00467ffc00));
    a4->f0x0_64 = v30;
    v31 = f32_min_x86(a4->f0x8_f32, 16383.0f);
    a4->f0x8_f32 = v31;
    v32 = a3->f0x8_f32;
    v33 = a3->f0x0_f32;
    v34 = a3->f0x4_f32;
    v35 = f32_to_i32_trunc(f32_round_ceil(v31));
    v36 = f32_to_i32_trunc(f32_round_ceil(v32));
    a2->f0x8_16 = v36;
    v37 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v33), v30, 0, 4, 1, 5), (uint128_t)as_u32(v34), 0, 1, 4, 3)));
    v38 = v_truncsats32to16x4(v37);
    a2->f0x0_64 = v38;
    a2->f0xa_16 = v35;
    if (as_f32((uint32_t)v_sitof32x4(v37)) > v33) {
        a2->f0x0_16 = (uint32_t)v37 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v38 >> 32) > v34) {
        a2->f0x4_16 = (uint16_t)(v38 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v36 > v32) {
        a2->f0x8_16 = v36 - 1;
    }
    if (as_f32((uint32_t)v30) > (float)(int32_t)(int16_t)(uint16_t)(v38 >> 16)) {
        a2->f0x2_16 = (uint16_t)(v38 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v38 >> 48)) {
        a2->f0x6_16 = (uint16_t)(v38 >> 48) + 1;
    }
    if (v31 > (float)(int32_t)(int16_t)v35) {
        a2->f0xa_16 = v35 + 1;
    }
    return;
}

void sub_1416441d0(struct s_1416441d0_0 *a1, struct s_1416441d0_1 *a2, struct s_1416441d0_2 *a3)
{
    uint128_t v1, v2;

    a2->f0x0_f32 = f32_min_x86(a1->f0x120_f32, a1->f0x130_f32);
    a2->f0x4_f32 = f32_min_x86(a1->f0x124_f32, a1->f0x134_f32);
    a2->f0x8_f32 = f32_min_x86(a1->f0x128_f32, a1->f0x138_f32);
    a3->f0x0_f32 = f32_max_x86(a1->f0x120_f32, a1->f0x130_f32);
    a3->f0x4_f32 = f32_max_x86(a1->f0x124_f32, a1->f0x134_f32);
    a3->f0x8_f32 = f32_max_x86(a1->f0x128_f32, a1->f0x138_f32);
    v1 = *(uint32_u *)(g_146176a68 + ((uint64_t)!((a1->f0xd0_32 >> 24) & 1) << 2));
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    a2->f0x0_64 = v_fsub32x4((uint128_t)a2->f0x0_64, v2);
    a2->f0x8_f32 = a2->f0x8_f32 + -100.0f;
    a3->f0x0_64 = v_fadd32x4((uint128_t)a3->f0x0_64, v2);
    a3->f0x8_f32 = a3->f0x8_f32 + 100.0f;
    return;
}
