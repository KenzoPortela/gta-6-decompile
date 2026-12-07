#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43f90.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_140a54c40.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"

void sub_141b43f90(void *a1, void *a2)
{
    void *v1, *v25;
    bool v2;
    struct s_141b43f90_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23, v27;
    struct s_141b43f90_34 *v5;
    float v19, v20, v21, v22;
    uint64_t v24;
    struct s_141b43f90_35 *v26;

    v1 = *(ptr_u *)(sub_145073c10() + 568);
    v2 = v1 == NULL;
    if (!v2) {
        if (VCALL(v1, 4)(v1)   != 0) {
            v3 = (struct s_141b43f90_33 *)VCALL(v1, 4)(v1);
            v4 = atan2f(v3->f0x44_32, v3->f0x54_32);
            v5 = (struct s_141b43f90_34 *)VCALL(v1, 4)(v1);
            v6 = *(uint128_t *)((void *)v5 + 80);
            goto L_b3;
        }
    }
    v5 = (struct s_141b43f90_34 *)sub_14520d610();
    if (v5 == NULL) {
        v7 = 0;
        v4 = 0;
        goto L_b4;
    }
    v6 = *(uint128_t *)((void *)v5 + 80);
    v4 = atan2f(v5->f0x44_32, v5->f0x54_32);
L_b3:
    v8 = v_fmul32x4(v6, v6);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_fcmp_olt32x4(*(uint128_t *)((void *)v5 + 96), 0);
    v14 = v_select32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
    v15 = rcpps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v_shuffle32x4(v6, v6, 2, 2, 6, 6));
    v17 = rcpps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = as_f32((uint32_t)v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16));
    v20 = v19 * v19;
    v21 = v20 * v20;
    v22 = f32_fma(v21 * v21 * v19, f32_fma(v20, f32_fma(v20, f32_fma(v20, f32_fma(v20, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v20 * v19, f32_fma(v20, f32_fma(v20, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v18 & (((uint32_t)v16 & 0x80000000) | 0x3fc90fdb)) + v19));
    v23 = v_shuffle64x2(v6, v6, 1, 2);
    v7 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v23)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v22 + as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v22), 0, 32)));
L_b4:
    v24 = sub_1451ed070();
    if (!v2) {
        if ((uint8_t)v24 == 0) {
            v25 = v1 + 408;
            if ((uint8_t)sub_1453d4780(v25) != 0) {
                v26 = (struct s_141b43f90_35 *)sub_145162240(v25);
                v4 = sub_140a54c40(v26->f0x20_64, v26->f0x1c94_32);
            }
        }
    }
    v27 = sub_1452a1570(insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)sub_1452a1570(0.0))), 0, 32));
    *(uint32_u *)a1 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + 3.1415927f), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)), insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32));
    *(uint32_u *)a2 = v27;
    return;
}
