#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432821d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bee10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float sub_1432821d0(struct s_1432821d0_0 *a1, struct s_1432821d0_1 *a2)
{
    void *v1, *v14;
    uint64_t v2, v9, v11, v15;
    uint32_t v3, v10;
    float v4, v5, v7, v8, v16, v17, v18;
    struct s_1432821d0_35 *v6;
    uint8_t v12;
    uint128_t v13;
    uint32_t local_8c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4824;
        if ((*(uint8_t *)v2 & 6) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    }
    v3 = a2->f0x8_32;
    if (v3 == 0) {
        v4 = 0.0f;
        v5 = 0.0f;
    } else {
        v6 = (struct s_1432821d0_35 *)a2->f0x0_64;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = (uint64_t)v3 * 976;
        do {
            if ((uint8_t)sub_1455bee10(v6->f0x7c_32) == 0 && v7 > 10.0f) goto continue_b14;
            local_8c = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(uint32_u *)v2;
            if (((uint8_t)v10 & 6) != 0) {
                v11 = 92;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(uint32_u *)v2;
                } else {
                    v12 = v10;
                }
                if ((v12 & 0x20) == 0) {
                    v11 = 88;
                } else {
                    v11 = 92;
                }
            }
            v13 = sub_144f1c6c0(v6, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v11) * 1840, &local_8c);
            if ((uint8_t)sub_1455bee10(v6->f0x7c_32) != 0) {
                v8 = v8 + as_f32((uint32_t)v13);
            } else {
                v7 = v7 + as_f32((uint32_t)v13);
            }
        continue_b14:
            v6 = (void *)v6 + 976;
            v9 = v9 - 976;
        } while (v9 != 0);
        v4 = v7;
        v5 = v8;
    }
    v14 = *(ptr_u *)&g_14ab7f990;
    v15 = *(int32_u *)(v14 + 388);
    if ((((uint8_t)v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_14ab46204) | (uint8_t)v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_14ab46214)) & 1) != 0) {
        v16 = 5.0f;
    } else {
        v16 = 0.0f;
    }
    v17 = (v5 + as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(10.0f, v4))) + *(float_u *)(v14 + (v15 << 2) + 48) + v16) * 0.025f;
    v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
    return f32_fma(a1->f0x14_f32 - v18, 0.98f, v18);
}
