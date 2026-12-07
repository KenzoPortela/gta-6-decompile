#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453f6370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_1453f6370(struct s_1453f6370_0 *a1, struct s_1453f6370_1 *a2)
{
    struct s_1453f6370_35 *v1;
    bool v2, v25, v26;
    uint128_t v3, v13, v16, v17, v18, v21;
    uint32_t v4, v9, v23;
    struct s_1453f6370_37 *v5;
    int64_t v6;
    struct s_1453f6370_38 *v7;
    struct s_1453f6370_40 *v8;
    struct s_144ec2da0_0 *v10;
    float v11, v12, v19, v20, v28, v29;
    struct s_1453f6370_34 *v14, *v24;
    uint64_t v15, v30;
    struct s_1453f6370_43 *v22;
    void *v27;

    v1 = (struct s_1453f6370_35 *)sub_14083ebc0(*(uint64_u *)(a1->f0x10_64 + 64));
    v2 = v1 != NULL;
    if (v2) {
        v3 = v1->f0xc_32;
    } else {
        v3 = 0x3dcccccd;
    }
    v4 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x10_64 + 64)) + 156);
    v5 = (struct s_1453f6370_37 *)sub_14515d910(v4);
    if (v5 != NULL) {
        if ((int32_t)v5->f0x94_32 >= 1) {
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5->f0x98_64 + (v6 << 3));
                if (v7 == NULL || (v7->f0x1198_8 & 0x10) == 0) goto continue_b12;
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v8 = (struct s_1453f6370_40 *)v7->f0x1188_64;
                if (v8 == NULL) {
                    v8 = *(ptr_u *)&g_14a01fe40;
                }
                if (!(v8->f0x8_f32 > 0.0f)) goto continue_b12;
                if (*(int32_u *)&g_14a01fe48 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) goto continue_b12;
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            continue_b12:
                v6 = v6 + 1;
            } while (v6 < (int32_t)v5->f0x94_32);
        }
    }
    v9 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x10_64 + 64)) + 156);
    v10 = (struct s_144ec2da0_0 *)sub_144ec2d10(v9);
    if (v10 == NULL) {
        v11 = 0.0f;
        v12 = 0.0f;
    } else {
        v13 = sub_144ec2d60(v10);
        v11 = as_f32((uint32_t)sub_144ec2f00(v10));
        v12 = as_f32((uint32_t)v13);
    }
    v14 = *(ptr_u *)(a1->f0x10_64 + 64);
    v15 = v14->f0x174_64;
    v16 = v_shuffle32x4(insert128((uint128_t)v14->f0x170_32, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
    if (v2) {
        v22 = (void *)a1 + 28;
        sub_14083ec10(v22, *(uint32_u *)&g_14abbef4c, insert128(v21, as_u32(as_f32((uint32_t)v21) * v1->f0x8_f32), 0, 32), v3, v12, v11);
        if (v1->f0x4_8 != 0) {
            v23 = 0x3f800000;
            goto L_b36;
        }
    } else {
        v22 = (void *)a1 + 28;
        sub_14083ec10(v22, *(uint32_u *)&g_14abbef4c, v21, v3, v12, v11);
    }
    v24 = *(ptr_u *)(a1->f0x10_64 + 64);
    if ((v24->f0x120_8 & 1) == 0) {
        a1->f0x554_32 = 0;
        return 0.0f;
    }
    if ((int32_t)a2->f0x18_32 < 2) {
        v25 = f32_unordered(v12, 0.0f);
        if (f32_lessgreater(v12, 0.0f) || v25 || !(v11 > 0.8f)) {
            a1->f0x554_32 = 0;
            return 0.0f;
        }
        if (!(a1->f0x554_f32 > 0.0f)) {
            a1->f0x554_32 = 0;
            return 0.0f;
        }
    } else {
        if (!(v11 > 0.8f)) {
            a1->f0x554_32 = 0;
            return 0.0f;
        }
        v26 = f32_unordered(v12, 0.0f);
        if (f32_lessgreater(v12, 0.0f) || v26) {
            a1->f0x554_32 = 0;
            return 0.0f;
        }
    }
    v27 = (void *)sub_144da3240(v24);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 144))(v27, 1)   != 0) {
        a1->f0x554_32 = 0;
        return 0.0f;
    }
    v28 = a1->f0x554_f32 + *(float_u *)&g_14abbef4c;
    a1->f0x554_f32 = v28;
    if (!(v28 > 0.15f)) {
        return 0.0f;
    }
    v29 = f32_fma(v28, 3.3333333f, -0.5f);
    v23 = as_u32(v29);
    if (!(1.0f > v29)) {
        v23 = 0x3f800000;
    } else if (!(v29 > 0.0f)) {
        return as_f32(v23);
    }
L_b36:
    a2->f0x0_f32 = f32_max_x86(0.0f, f32_fma(v22->f0x64_f32, 1.2f, -0.24000001f));
    a2->f0xc_32 = v22->f0xa8_32;
    v30 = v22->f0x6c_64;
    a2->f0x4_64 = ((uint64_t)(uint32_t)v30 << 32) | (uint32_t)(v30 >> 32);
    a2->f0x18_32 = (int16_t)v22->f0x54_16;
    a2->f0x20_32 = v22->f0x5a_8;
    a2->f0x10_32 = v22->f0x68_32;
    return as_f32(v23);
}
