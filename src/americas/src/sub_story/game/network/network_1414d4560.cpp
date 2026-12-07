#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d4560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/animation/animation_1414d4790.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146405970::vf28()
{
    struct s_1414d4560_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1414d4560_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x16f_8 = v1->f0x16f_8 | 8;
    }
    sub_1414d45a0(this);
    sub_144ecf9b0();
    return 0;
}

void sub_1414d45a0(struct class_146405970 *a1)
{
    struct s_1414d45a0_33 *v1;
    struct s_1414d45a0_34 *v2;
    struct s_140d498f0_0 *v3;
    float v4, v6, v7, v8, v11, v12, v13, v14, v15;
    uint128_t v5, v9, v10;
    uint32_t v16;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_1414d45a0_33 *)sub_1414d4790(((struct s_1414d45a0_32 *)(a1->f0x2a8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414d45a0_34 *)a1->f0x10_64;
    v3 = (struct s_140d498f0_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x8_f32;
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 384);
    v6 = *(float_u *)(a1->f0x2a8_64 + 220);
    v7 = f32_fma(v6, v1->f0xc_f32 - v4, v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        v8 = v1->f0x18_f32;
        if (v8 > 0.0f) {
            local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_88, local_98);
            v9 = v_fsub32x4(v5, *(uint128_u *)local_98);
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v13 = v1->f0x10_f32;
            v14 = f32_fma(v1->f0x14_f32 - v13, v6, v13);
            v15 = f32_fma(f32_min_x86(f32_max_x86((as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))) + -2.0f) / v8, 0.0f), 1.0f), v7 - v14, v14 - v7);
            v7 = f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2) & 0x7fffffff), -1.666667f, 3.0000005f), 0.0f), 1.0f), v15, v7);
        }
    }
    v16 = v1->f0x1c_32;
    *(float_u *)local_98 = v7;
    *(uint32_u *)&local_98[12] = v16;
    *(uint64_u *)&local_98[4] = 0x23f000000;
    sub_140d498f0(v3, ((struct s_14040bfb0_1 *)(local_98)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 784)));
    return;
}
