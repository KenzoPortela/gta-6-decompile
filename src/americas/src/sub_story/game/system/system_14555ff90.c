#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555ff90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/vfx/vfx_140399380.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14555ff90(struct s_14555ff90_0 *a1, float a2)
{
    uint128_t v1, v4, v10, v12;
    struct s_14555ff90_34 *v2;
    float v3, v5, v6, v7, v9, v11, v13, v14;
    bool v8;
    uint32_t v15;

    if ((uint8_t)sub_144fbcfc0(a1->f0xa0_32, a1->f0x110_64, 0) == 0) {
        a1->f0x90c_32 = 0;
    } else {
        v1 = (uint128_t)a1->f0xb64_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v2 = (struct s_14555ff90_34 *)a1->f0x1188_64;
        if (v2 == NULL) {
            v2 = *(ptr_u *)&g_14a01fe40;
        }
        v3 = v2->f0x14_f32;
        v4 = (uint128_t)a1->f0xb90_64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v5 = a1->f0x90c_f32;
        v6 = f32_fma(as_f32((uint32_t)v1), 5.0000005f, -4.0000005f);
        v7 = f32_max_x86(0.0f, a1->f0x134_f32) + v5;
        v8 = ((uint8_t)((uint32_t)v_fcmp_ueq32x4((uint128_t)as_u32(v3), 0) | (uint32_t)v_fcmp_ugt32x4(0x3f4ccccd, v1)) & 1) == 0;
        if (v8 || 0.0f > v6) {
            if (v8) {
                v9 = f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(0x40a00001, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f), insert128(0x3e6147ae, as_u32(f32_fma(f32_min_x86(1.0f, v6), 0.22f, 0.03f)), 0, 32))) * a1->f0x1290_f32 * *(float_u *)&g_14abbef4c, a2 - v7);
            } else {
                v9 = 0.0f;
            }
            if (!f32_lessgreater(v3, 0.0f)) goto L_145560089;
            v10 = v_fmul32x4(v4, 0x3e4ccccd3d4ccccd);
            v11 = f32_max_x86(0.0f, v5 + v9 - f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) * *(float_u *)&g_14abbef4c / a1->f0x1290_f32, v7));
        } else {
            if (!f32_lessgreater(v3, 0.0f)) goto L_145560089;
            v12 = v_fmul32x4(v4, 0x3e4ccccd3d4ccccd);
            v11 = f32_max_x86(0.0f, v5 - f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) * *(float_u *)&g_14abbef4c / a1->f0x1290_f32, v7));
        }
        v13 = as_f32((uint32_t)sub_14518e0c0(a1));
        v14 = f32_min_x86(v13 + v13, v11);
        a1->f0x90c_f32 = v14;
        a1->f0x910_f32 = v14;
    }
    return;
L_145560089:
    v15 = a1->f0x910_32;
    if (!(as_f32(v15 & 0x7fffffff) > 0.001f)) {
        return;
    }
    if (!(0.001f > as_f32((uint32_t)((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return;
    }
    a1->f0x90c_32 = v15;
    return;
}
