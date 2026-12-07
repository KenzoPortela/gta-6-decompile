#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14353d790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8650.h"
#include "americas/src/sub_story/game/frontend/frontend_14353e180.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14641c220::vf3()
{
    uint128_t v1, v2, v3;
    void *v4;
    struct s_14353d790_33 *v5;
    uint32_t v6, v7;
    struct s_1440d9ec0_0 *v8;
    struct s_14353d790_41 *v9;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_108[217];

    if (this->f0x50_8 == 1) {
        local_138 = *(uint128_t *)(this->f0x28_64 + 112);
        sub_144dc3790(&local_138, &local_128);
        v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 64), local_128);
        v2 = atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        *(ptr_u *)local_108 = local_118;
        *(ptr_u *)&local_108[8] = (void *)sub_14353e180;
        *(ptr_u *)&local_108[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_118 = this;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32));
        *(uint32_u *)&local_118[8] = v3;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
        v4 = (void *)sub_144d9f7c0(*(uint32_u *)(this->f0x28_64 + 156));
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[16] = 0x3f00000000000000;
        *(uint8_t *)&local_108[24] = 2;
        sub_144e2d0f0(local_108, v3);
        sub_144e2c700(v4, ((struct s_144e2c710_1 *)(local_108)));
    }
    v5 = (struct s_14353d790_33 *)this->f0x28_64;
    v6 = v5->f0x9c_32;
    if (*(uint64_u *)(sub_144e63d10(v6) + 2344) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v6) + 2344) + 12) == 4) {
            if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v6) + 1640))), 268) == 0) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v7 = v6;
            } else {
                sub_1455db994();
                v7 = *(uint32_u *)(this->f0x28_64 + 156);
            }
            v8 = (struct s_1440d9ec0_0 *)sub_1405295a0(v7);
            if (v8 == NULL) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)&local_108[208] = 0;
            *(uint8_t *)&local_108[216] = 1;
            *(uint64_u *)local_108 = 0x1ffff00000000;
            *(uint8_t *)&local_108[8] = 0;
            *(v256_u *)&local_108[12] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_108[41] = 0;
            *(uint64_u *)&local_108[56] = 0;
            *(uint32_u *)&local_108[64] = 0;
            *(v256_u *)&local_108[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[130] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_108[168] = 0;
            *(uint64_u *)&local_108[176] = 0x4cbebc2000000000;
            *(uint32_u *)&local_108[184] = 0;
            *(uint32_u *)&local_108[192] = 0xbf800000;
            sub_1440d9ec0(v8, ((struct s_1440d9ec0_1 *)(local_108)));
            return;
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v6) + 1640))), 267) == 0) {
        return;
    }
    if (this->f0x51_8 != 1) {
        local_140 = 0;
        sub_142fe87e0(v5, &local_140);
        return;
    }
    *(uint128_t *)local_108 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v9 = (struct s_14353d790_41 *)sub_144e63d10(v6);
    *(float_u *)&local_108[8] = *(float_u *)&local_108[8] - *(float_u *)(v9->f0x928_64 + 40);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_14353d790_33 *)this->f0x28_64;
    }
    local_13c = 0x2000400;
    sub_142fe8830(v5, &local_13c, local_108, 1);
    return;
}
