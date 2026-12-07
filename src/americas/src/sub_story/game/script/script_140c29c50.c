#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c29c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/task/ai_140eda6b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c29c50(struct class_14665a4f0 *a1)
{
    struct s_140c29c50_33 *v1;
    uint32_t v2;
    void *v3;
    float v4, v5;
    uint128_t v6, v7, v8, v9;
    uint32_t local_20c;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[104];

    v1 = (struct s_140c29c50_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144e58980(v2) != 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x6c0000 && ((uint32_t)a1->f0x9f8_16 & 0x480) == 0) {
        sub_140c29de0(local_1d8, v2);
        v3 = (void *)sub_140c29e20(*(uint32_u *)local_1d8);
        if (v3 != NULL) {
            v4 = as_f32((uint32_t)sub_140eda6b0(v3, v1));
        } else {
            sub_140c29e90(local_1d8);
            v4 = *(float_u *)&local_1d8[100];
        }
        v5 = f32_max_x86(v4, *(float_u *)&g_14a950904);
        sub_144ff9ee0(sub_145311de0(a1), &local_1e8, 0);
        local_208 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_208, &local_1f8);
        v6 = v_fsub32x4(local_1f8, local_1e8);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = (uint128_t)as_u32(v5 * v5);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        if ((uint8_t)sub_140a368b0(a1, 1, *(uint32_u *)&g_14a950904, 0) == 0) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_20c = 34;
    sub_140c2a090(v1, sub_145311dc0(a1), &local_20c);
    return;
}
