#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a56df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_143a56df0(struct s_143a56df0_0 *a1, void *a2)
{
    float v1, v2, v3, v17, v21, v22;
    struct s_143a56df0_32 *v4;
    struct s_143a56df0_33 *v5;
    uint128_t v6, v7, v10, v11, v12, v13, v14, v15;
    struct s_143a56df0_34 *v8;
    uint32_t v9, v19, v20;
    uint64_t v16;
    struct s_143a56df0_35 *v18;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((*(uint8_t *)&g_149aa35d8 & 1) == 0 || (int8_t)a1->f0x970_8 > -1) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0xc0000 || a1->f0x950_32 > 1) {
        return 0;
    }
    v1 = *(float_u *)&g_149aa35dc;
    v2 = *(float_u *)&g_149aa35e0;
    v3 = *(float_u *)&g_149aa35e4;
    if ((uint32_t)sub_143a521f0(a1->f0x498_64) != 5) {
        return 0;
    }
    v4 = (struct s_143a56df0_32 *)a1->f0x10_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143a56df0_33 *)sub_144fa1050(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    local_88 = 0;
    local_98 = 0;
    if ((uint8_t)sub_140aaa700(v5->f0x8_64, 0x7e92b994, &local_88) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140aaa700(v5->f0x8_64, 0xc5ae0503, &local_98) == 0) {
        return 0;
    }
    v6 = *(uint128_t *)((void *)v4 + 112);
    v7 = *(uint128_t *)((void *)v4 + 96);
    v8 = (struct s_143a56df0_34 *)a1->f0x488_64;
    v9 = v8->f0x328_32;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v6);
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_88, v11), v7), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_98, v11), v7), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = (uint64_t)v9 & 0x1ffff;
    v17 = *(float_u *)((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) ? (uint64_t)&local_88 : (uint64_t)&local_98) + 8);
    if (v16 == 0x1ffff) {
        *(uint128_t *)local_a8 = *(uint128_t *)((void *)v8 + 48);
    } else {
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v18 == NULL) {
            *(uint128_t *)local_a8 = *(uint128_t *)((void *)v8 + 48);
        } else {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            if (((v19 >> 17) & 0x3ff) != v9 >> 22) {
                *(uint128_t *)local_a8 = *(uint128_t *)((void *)v8 + 48);
            } else {
                v20 = v18->f0x30_32;
                if ((v19 & v20) != v20) {
                    *(uint128_t *)local_a8 = *(uint128_t *)((void *)v8 + 48);
                } else if (v18->f0x0_64 == 0) {
                    *(uint128_t *)local_a8 = *(uint128_t *)((void *)v8 + 48);
                } else {
                    local_78 = *(uint128_t *)((void *)v8 + 96);
                    ((void (*)(FD_ANYARGS))sub_1417b1710)(v9, v8->f0x330_64, local_a8, &local_78,   &v8);
                }
            }
        }
    }
    v21 = *(float_u *)&local_a8[8] - v17;
    if (v1 >= v21) {
        v22 = v21 / v1;
        *(float_u *)a2 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v22)), 0, 32))), v3 - v2, v2);
        return 1;
    }
    return 0;
}
