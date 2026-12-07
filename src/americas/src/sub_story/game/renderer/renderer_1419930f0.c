#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419930f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"

void sub_1419930f0(struct class_1465bf0d0 *a1, uint32_t a2, struct s_141993210_2 *a3)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t v2;

    v1 = *(float_u *)(a1->f0x48_64 + ((uint64_t)((a1->f0x358_8 & 0x10) >> 4) << 2) + 472);
    v2 = sub_141993210(a1, a2, a3);
    v3 = *(float_u *)&g_14a958364;
    a1->f0x188_32 = v2;
    a1->f0x190_f32 = v1;
    a1->f0x194_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        a1->f0x180_32 = v2;
        v4 = a1->f0x18c_f32;
    } else {
        v5 = a1->f0x184_f32;
        v6 = f32_fma(v3 * v1, 2.0f, 1.0f);
        v7 = v1 * v1 * v3;
        v8 = v7 * v3;
        v9 = 1.0f / (v6 + v8);
        v10 = a1->f0x180_f32;
        v11 = f32_fma(v5, v3, f32_fma(v10, v6, v8 * as_f32((uint32_t)v2))) * v9;
        a1->f0x180_f32 = v11;
        v4 = f32_fma(v7, as_f32((uint32_t)v2) - v10, v5) * v9;
        v2 = (uint128_t)as_u32(v11);
    }
    a1->f0x184_f32 = v4;
    a1->f0x108_32 = v2;
    a1->f0x128_32 = 0x3f800000;
    return;
}

uint128_t sub_141993210(struct class_1465bf0d0 *a1, uint32_t a2, struct s_141993210_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    uint32_t v2;
    float v18;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, a1->f0x28_64, *(uint32_u *)(a1->f0x48_64 + 360)) != 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_32;
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_140df9190(a2, local_98);
        v3 = *(uint128_t *)&local_98[48];
        v4 = *(uint128_t *)((void *)a1 + 368);
        if (v2 == 0) {
            v5 = *(uint128_t *)((void *)a1 + 352);
        } else {
            v5 = v4;
        }
        local_a8 = v_sub16x8(v5, v3);
        v6 = v_shuffle32x4(v_fsub32x4(v5, v3), local_a8, 0, 1, 2, 7);
        local_b8 = v3;
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6), u128(0x3f0000003f000000, 0x3f0000003f000000), v3), local_b8, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        v13 = *(uint128_t *)((a3->f0x29c_8 & 2) == 0 ? (uint64_t)a3 + 32 : (uint64_t)a3 + 208);
        local_c8 = v_sub16x8(v12, v3);
        v14 = v_shuffle32x4(v_fsub32x4(v12, v3), local_c8, 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_d8 = v_sub16x8(v4, v3);
        v16 = v_shuffle32x4(v_fsub32x4(v4, v3), local_d8, 0, 1, 2, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = *(float_u *)(a1->f0x48_64 + 468);
        v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14), v13), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v16), v13), 0, 0, 1, 2, 7);
        v22 = (uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000);
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v25 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < as_f32((uint32_t)v22)), 0, 32), v22, (uint128_t)as_u32(f32_min_x86(v18, as_f32((uint32_t)v24))));
        v26 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v25, 0, 4, 2, 3);
        v27 = v_select32x4(v_fcmp_olt32x4(v26, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v26, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v1 = ~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) != as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3))), 0, 32) & v25;
    }
    return v1;
}
