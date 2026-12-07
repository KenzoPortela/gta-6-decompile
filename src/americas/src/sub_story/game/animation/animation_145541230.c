#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145541230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_141b36c00.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145541230(struct s_142e7c930_0 *a1)
{
    uint64_t v1, v3, v8, v9, v10, v27;
    int32_t v2, v6, v19, v20;
    uint8_t v4, v11, v13, v16, v23, v28, v29;
    struct s_145541230_36 *v5;
    void *v7, *v14, *v18, *v22;
    struct s_145541230_37 *v12;
    struct s_145541230_39 *v15;
    struct s_145541230_40 *v17;
    uint128_t v21, v24, v25;
    bool v26;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = *(ptr_u *)&g_149e44ec8;
    v6 = v5->f0x4_32;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = (uint64_t)v6 << 3;
    v9 = *(int32_u *)(g_14a210cb8 + v3);
    v10 = 0;
    v11 = 184;
    do {
        v12 = *(ptr_u *)(v7 + v10);
        v13 = v12->f0x2a2_8;
        if ((v13 & 8) != 0) {
            sub_141b36c00(a1, *(uint64_u *)(v12->f0xb0_64 + 72));
            v11 = v12->f0x2a2_8;
        } else {
            v11 = v13;
        }
        if ((v11 & 1) == 0) goto continue_b9;
        v14 = (void *)v12->f0x18_64;
        v15 = *(ptr_u *)(v12->f0xb0_64 + 72);
        v16 = v15->f0x30_8;
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
        v18 = *(ptr_u *)(g_14ab75fb0 + ((uint32_t)v16 << 4));
        v19 = (uint32_t)(((uint64_t)v15 - v17->f0x0_64) / v17->f0x8_32) << 2;
        v20 = ((uint32_t)1 << ((uint8_t)v19 & 0x1f)) & *(uint32_u *)(v18 + ((uint64_t)(v19 >> 5) << 2));
        v21 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)(g_14a94bca0 + v9 * 1840));
        v22 = (void *)v12->f0x250_64;
        v23 = v20 != 0;
        v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = 225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = VCALL(v22, 1)(v22, v18, v14, v20);
        if ((uint32_t)v27 == 1) {
            v28 = 1;
        } else {
            v27 = VCALL(v12, 13)(v12);
            v28 = (uint32_t)v27 != 2;
        }
        v29 = (v12->f0x1bc_8 & 0xef) | (((v26 | v23) & v28) << 4);
        v12->f0x1bc_8 = v29;
        v11 = v29;
    continue_b9:
        v10 = v10 + 8;
    } while (v8 != v10);
    return;
}
