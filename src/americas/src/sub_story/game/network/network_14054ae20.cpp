#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054ae20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_144f659f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145273380.h"
#include "americas/src/sub_story/game/task/ai_1452fb930.h"

uint64_t class_1466d1480::vf4(struct s_145273380_1 *a2, struct s_144f659f0_2 *a3, struct s_14054ae20_3 *a4, uint64_t a5)
{
    struct s_14054ae20_33 *v1;
    struct s_14054ae20_32 *v2;
    bool v3;
    uint128_t v4, v5, v13, v14, v15;
    uint32_t v6;
    uint8_t v7;
    float v8, v9, v10, v11, v12;

    v1 = (struct s_14054ae20_33 *)a5;
    v2 = (struct s_14054ae20_32 *)sub_1452fb930(this->f0x1a8_8, this->f0x1b8_64, a2);
    v3 = v2 == NULL;
    if (v3) {
        v4 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v6 = 0;
    } else {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 128);
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        v6 = v2->f0x20_32;
    }
    v7 = this->f0x1a9_8;
    if (__builtin_expect(!!(v7 == 3), 1)) {
        v8 = a4->f0x64_f32 * a4->f0x60_f32 * a4->f0x68_f32 * 8.0f;
        v9 = f32_fma(-8.0f, a4->f0x74_f32 * a4->f0x70_f32 * a4->f0x78_f32, v8);
        v10 = as_f32((uint32_t)as_u128(powf(v_select32x4(insert128(0x3c23d70a, (uint32_t)-(int32_t)(0.01f < f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)), 0, 32), (uint128_t)as_u32(v9), (uint128_t)as_u32(v8)), 0.33333334f)));
    } else if (v7 == 1) {
        if (__builtin_expect(!!(v3), 1)) {
            v10 = 0.0f;
        } else {
            v11 = a4->f0x60_f32;
            v12 = a4->f0x68_f32;
            v10 = v2->f0xac_f32 * 1.3333334f * f32_fma(v12, v11, (v11 + v12) * a4->f0x64_f32);
        }
    } else {
        if (v7 != 2) goto L_b5;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v4, v5)) & 7) != 0) {
            v10 = 0.0f;
        } else {
            v13 = v_fsub32x4(v5, v4);
            v14 = v_fmul32x4(v13, *(uint128_u *)&a4->f0x60_32);
            v15 = v_fmul32x4(v13, *(uint128_u *)&a4->f0x70_32);
            v10 = f32_fma(-(as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) * as_f32((uint32_t)v15)), as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)), as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)) * as_f32((uint32_t)v14) * as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2))) * 8.0f;
        }
    }
    v1->f0x1c_f32 = v10 * v1->f0x1c_f32;
    v1->f0x4_32 = f32_to_i64_trunc(v10 * (float)(int32_t)v1->f0x4_32);
L_b5:
    if (__builtin_expect(!!(!v3 && this->f0x1ab_8 != 0), 0)) {
        v1->f0x1c_f32 = (float)(int64_t)(uint64_t)v6 * v1->f0x1c_f32;
        v1->f0x4_32 = v6 * v1->f0x4_32;
    }
    return ((uint64_t)(class_1466d1340__vf4(((uint64_t)((struct class_1466d1340 *)__noarg)), __noarg, a3, __noarg, ((uint64_t)(v1)))));
}
