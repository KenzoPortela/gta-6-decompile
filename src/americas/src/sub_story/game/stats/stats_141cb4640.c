#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb4640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/network/network_1419e4b80.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"
#include "americas/src/sub_story/game/camera/camera_14416d760.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"
#include "americas/src/sub_story/game/stats/stats_145f05d90.h"

int8_t sub_141cb4640(struct class_1463d8fe0 *a1)
{
    uint64_t rax;
    struct s_1441716e0_1 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v13, v14, v15, v17, v22, v26, v27, v28, v29;
    struct s_141cb4640_32 *v4, *v23;
    float v10, v11, v12, v21, v25;
    uint64_t v16, v18, v19;
    uint32_t v20;
    struct s_145f05d90_0 *v24;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1441716e0_1 *)a1->f0x268_64;
    if (v1 == NULL) {
        return 1;
    }
    local_78 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_78, &local_48);
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = local_48;
    v4 = (struct s_141cb4640_32 *)a1->f0x2d0_64;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v2);
    v7 = v_fsub32x4(v6, v3);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
    if (v4->f0x128_f32 > v12 || v12 > v4->f0x12c_f32) {
        return 0;
    }
    if (v4->f0x134_8 == 0) {
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
        v15 = v_fround_rtz32x4(v_fmul32x4(v14, v3));
        v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        local_98 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
        v17 = v_fround_rtz32x4(v_fmul32x4(v14, v6));
        v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        local_58 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
        if ((uint8_t)sub_1441787b0(&local_58, &local_98, v1) == 0) {
            if (a1->f0x18_32 == 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1419e4b80)(1,   &v19);
            v20 = (uint32_t)v19 + a1->f0x30c_32;
            a1->f0x30c_32 = v20;
            v4 = (struct s_141cb4640_32 *)a1->f0x2d0_64;
            if (v20 > v4->f0x130_32) {
                return 0;
            }
        } else {
            a1->f0x30c_32 = 0;
            v4 = (struct s_141cb4640_32 *)a1->f0x2d0_64;
        }
    }
    if (v4->f0x135_8 == 0) {
        local_88 = v3;
        if ((uint8_t)sub_144185980((void *)a1 + 32, &local_88, 0.0, 1.0f) == 0) {
            return 0;
        }
    }
    if (v4->f0x136_8 == 0) {
        local_68 = v6;
        if ((uint8_t)sub_14416ecd0(a1->f0x268_64, &local_68) == 0) {
            return 0;
        }
    }
    v21 = a1->f0x38_f32;
    if (!(v21 > -1.0f)) {
        v22 = 0xbfc90fdb;
    } else if (!(1.0f > v21)) {
        v22 = 0x3fc90fdb;
    } else {
        v22 = asinf(v21);
    }
    v23 = (struct s_141cb4640_32 *)a1->f0x2d0_64;
    if (!(v23->f0x120_f32 * 0.017453292f > as_f32((uint32_t)v22)) && !(as_f32((uint32_t)v22) > v23->f0x124_f32 * 0.017453292f)) {
        v24 = (struct s_145f05d90_0 *)sub_14507f990();
        rax = sub_145f05d90(v24, &local_98);
        if ((uint8_t)rax == 0) {
            return 1;
        }
        v25 = v23->f0x138_f32 * 0.017453292f;
        v26 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 48), local_98), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = acosf(v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v28))), 0, 32)));
        if (!(as_f32((uint32_t)(v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v29) + 3.1415927f), v29, insert128(v29, as_u32(as_f32((uint32_t)v29) + 6.2831855f), 0, 32)), insert128(v29, as_u32(as_f32((uint32_t)v29) + -6.2831855f), 0, 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v25)) {
            rax = __clobbered_rax;
            return 1;
        }
    }
    return 0;
}
