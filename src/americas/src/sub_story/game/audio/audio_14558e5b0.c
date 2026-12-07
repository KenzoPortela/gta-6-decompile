#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558e5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/scene/scene_14506e270.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14558e5b0(struct s_14558e5b0_0 *a1)
{
    uint64_t rdi;
    float v1, v11, v23, v25, v26, v27, v30, v32, v33, v34;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v24;
    uint8_t v13, v15, v22, v29, v31;
    int64_t v14;
    struct s_14558e5b0_33 *v16;
    uint64_t v17;
    int8_t v18;
    struct s_14558e5b0_37 *v19;
    struct s_14558e5b0_35 *v20;
    struct s_14558e5b0_36 *v21;
    struct s_14558e5b0_38 *v28;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x110_f32;
    if (0.0f > v1) {
        return;
    }
    if (v1 >= 1.0f) {
        sub_14506e270(a1); return;
    }
    v2 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        local_c8 = 0;
        local_d8 = 0;
        v3 = 0;
        v4 = 0;
        v5 = (uint128_t)as_u32(v1);
    } else {
        sub_144e40a00(v2, &local_c8);
        sub_144fe4920(v2, &local_d8);
        v3 = local_c8;
        v4 = local_d8;
        v5 = a1->f0x110_32;
        rdi = (uint64_t)&local_c8;
    }
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
    v9 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v8, 0, 0, 2, 4, 6), v_shuffle32x4(v8, 0, 1, 3, 5, 7)), 0x42d055553f80147e, 0xbd2aaaaaba23f146);
    v10 = v_fcmp_uge32x4(v9, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9);
    v11 = f32_max_x86(as_f32((uint32_t)v5), f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 7, 7))));
    v12 = insert128(v5, as_u32(v11), 0, 32);
    a1->f0x110_f32 = v11;
    if ((int32_t)a1->f0x94_32 < 1) {
        v13 = 0;
    } else {
        v14 = 0;
        v15 = 1;
        for (;;) {
            v16 = *(ptr_u *)(a1->f0x98_64 + (v14 << 3));
            v17 = sub_144fbcfc0(v16->f0xa0_32, v16->f0x110_64, 0);
            v18 = v16->f0x11b3_8;
            if (v18 != -1) {
                v19 = *(ptr_u *)(a1->f0x98_64 + ((uint64_t)(uint32_t)v18 << 3));
                v17 = ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 | (uint8_t)sub_144fbcfc0(v19->f0xa0_32, v19->f0x110_64, 0));
            }
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                v17 = (uint32_t)v17;
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v20 = (struct s_14558e5b0_35 *)v16->f0x1180_64;
            v21 = (struct s_14558e5b0_36 *)v16->f0x1188_64;
            if (v21 == NULL) {
                v21 = *(ptr_u *)&g_14a01fe40;
            }
            v22 = v15 & (uint8_t)v17;
            v14 = v14 + 1;
            v23 = -0.5f + as_f32(v21->f0x14_32 & 0x7fffffff);
            v24 = ~insert128(0xbf000000, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32);
            v25 = f32_fma(1.4285715f, as_f32(v20->f0x70_32 & 0x7fffffff), -0.42857146f);
            v26 = f32_max_x86(as_f32((uint32_t)v24), f32_max_x86(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), 1.0f - v16->f0x12d0_f32));
            v27 = f32_max_x86(a1->f0x110_f32, as_f32((uint32_t)(~insert128(v24, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32))));
            a1->f0x110_f32 = v27;
            if (v14 < (int32_t)a1->f0x94_32) {
                v15 = v22;
            } else {
                break;
            }
        }
        v12 = (uint128_t)as_u32(v27);
        v13 = v22 ^ 1;
    }
    v28 = (struct s_14558e5b0_38 *)sub_145048680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v28 != NULL) {
        v29 = (v28->f0x10_8 & 2) == 0;
    } else {
        v29 = 0;
    }
    v30 = as_f32((uint32_t)v12) - as_f32((uint32_t)v5);
    v31 = (uint32_t)v_fcmp_olt32x4(0, v12) | (uint32_t)v_fcmp_olt32x4(0, insert128(v12, as_u32(v30), 0, 32));
    v32 = f32_fma(as_f32((uint32_t)v12), -2.0f, 4.0f);
    if ((v13 & 1) != 0) {
        v33 = v32;
    } else {
        v33 = 0.0f;
    }
    if ((v31 & 1) != 0) {
        v33 = v32;
    }
    if (v29 == 0) {
        v32 = v33;
    }
    v34 = f32_max_x86(v30, v32 * *(float_u *)&g_14abbef4c) + as_f32((uint32_t)v5);
    a1->f0x110_32 = ~insert128(v12, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32);
    return;
}
