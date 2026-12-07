#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9be60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/audio/audio_140adeba0.h"
#include "americas/src/sub_story/game/peds/peds_14130ddd0.h"
#include "americas/src/sub_story/game/peds/peds_142d9c040.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142d9be60(struct s_142d9be60_0 *a1, void *a2)
{
    struct s_142d9be60_33 *v1;
    uint128_t v2, v3, v4, v8;
    uint64_t v5;
    struct s_142d9be60_36 *v6;
    int64_t v7;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if ((uint8_t)sub_140adf0e0(a1->f0x9c_32) != 0) {
        return;
    }
    sub_14130ddd0(a1);
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, &local_68);
    v1 = (struct s_142d9be60_33 *)sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32);
    v2 = v_fsub32x4(local_68, *(uint128_u *)a2);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (0.0001f >= f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4))) {
        if (f32_max_x86(v1->f0x28_f32 * 0.1f, 0.05f) >= as_f32((uint32_t)(v_shuffle64x2(v2, v2, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        v7 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(4);
            v6 = *(ptr_u *)v5;
        }
        if (v6->f0x88_64 == 0) {
            v7 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_58 = a1;
    v8 = *(uint128_t *)a2;
    *(ptr_u *)local_38 = local_58;
    *(ptr_u *)&local_38[8] = (void *)sub_142d9c040;
    *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    *(uint128_t *)&local_58[16] = v8;
    sub_1402e5b80(v7, local_38);
    return;
}
