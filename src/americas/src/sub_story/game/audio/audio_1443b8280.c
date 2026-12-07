#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b8280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_1443b8280(struct class_1465f5630 *a1, struct s_144fa06b0_0 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct s_1443b8280_32 *v1;
    float v2, v9, v10, v11, v12, v14, v18, v19, v20, v21, v22, v23, v24, v31;
    void *v3, *v30;
    struct s_1443b8280_33 *v4;
    uint64_t v5, v15, v17, v36, v39;
    struct s_1443b8280_34 *v6;
    uint32_t v7, v27, v29, v34, v37, v38;
    uint128_t v8, v13, v16, v25, v28, v32;
    struct s_1443b8280_35 *v26;
    int32_t v33, v35;
    int64_t v40;
    uint8_t local_108[8];
    uint8_t local_f8[8];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return 0;
    }
    v1 = (struct s_1443b8280_32 *)a1->f0x10_64;
    v2 = as_f32(a7);
    v3 = (void *)a8;
    v4 = (struct s_1443b8280_33 *)sub_144d9f7c0(v1->f0x9c_32);
    local_c8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_c8, local_f8);
    sub_144fa06a0(a2, local_108);
    v5 = sub_14068b2e0((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x161b_8);
    v6 = (struct s_1443b8280_34 *)sub_144ecfea0(v4);
    v7 = v6->f0x10_32;
    local_d8 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v7, 1,   &v8);
    if ((uint8_t)v5 == 0) {
        v9 = as_f32((uint32_t)v8);
    } else {
        v10 = as_f32((uint32_t)v8) - v4->f0x1510_f32;
        v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), insert128(v8, as_u32(v10), 0, 32), insert128(v8, as_u32(v10 + 6.2831855f), 0, 32)), insert128(v8, as_u32(v10 + -6.2831855f), 0, 32)));
    }
    v11 = as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_f8 - *(float_u *)local_108, *(float_u *)&local_108[4] - *(float_u *)&local_f8[4]))) - v9;
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = *(uint64_u *)&g_146df5b88;
    v16 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    v18 = as_f32((uint32_t)v16 ^ 0x80000000);
    v19 = f32_max_x86(v18, as_f32((uint32_t)v16));
    v20 = f32_min_x86(v19, 0.45f);
    v21 = f32_max_x86(v20, f32_fma(v2, -0.5f, v19));
    v22 = f32_max_x86(v20, v21 - v2);
    v23 = f32_fma(f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff) * 3.051851e-5f, v21 - v22, v22), as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < v18), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) == v18), 0, 32) & 0x3f800000)), v9);
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, 0xc0490fdb));
    v25 = fmodf(v24 + v23, 6.2831855f);
    v26 = (struct s_1443b8280_35 *)sub_145033e90(v4);
    v27 = v26->f0x10_32;
    local_e8 = *(uint128_t *)v26;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v27, (uint8_t)v5 ^ 1,   &v28);
    *(uint32_u *)v3 = v28;
    v29 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v19 > a3);
    if (!(v19 > a3)) {
        v30 = (void *)a1 + 260;
    } else {
        v31 = as_f32((uint32_t)v25) - v24;
        v32 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v31), 0, 32));
        if (!(v19 > a4)) {
            v33 = a1->f0x104_32;
            if (v33 < 0) {
                v34 = a5;
                v35 = a6 - v34;
                v36 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                *(uint64_u *)&g_146df5b88 = v36;
                v37 = f32_to_i32_trunc((float)v35 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v36 & 0x7fff)) + v34;
                a1->f0x100_32 = v37;
                v38 = *(uint32_u *)&g_14abbef40;
                a1->f0x104_32 = v38;
                v39 = v37;
                v40 = v38;
            } else {
                v39 = a1->f0x100_32;
                v40 = (uint32_t)v33;
            }
            if ((uint8_t)sub_1407caee0(v39, v40) == 0) {
                return 0;
            }
        }
        *(uint32_u *)v3 = v32;
        v30 = (void *)a1 + 260;
    }
    *(uint32_u *)v30 = 0xffffffff;
    return v29;
}
