#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453badb0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int8_t class_1465104b0::vf4(void *a2, void *a3, uint128_t a4)
{
    int32_t v1, v6;
    uint32_t v2, v12, v14;
    struct s_1453badb0_33 *v3;
    float v4, v5, v7;
    uint128_t v8, v9, v10, v11, v13, v15, v16;
    uint8_t local_78[16];

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a3 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0xff7fffffff7fffff;
    v1 = this->f0x14_32;
    if (v1 < 1) {
        return v1 > 0;
    }
    v2 = *(uint32_u *)(this->f0x8_64 + 24);
    if (v2 == 2) {
        v3 = (struct s_1453badb0_33 *)this->f0x18_64;
        v4 = *(float_u *)v3->f0x8_64;
        v5 = (*(float_u *)*(uint64_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)(v1 - 1) * 96 + 8) - v4) * 0.024390243f;
        v6 = 0;
        for (;;) {
            v7 = f32_fma(v5, (float)v6, v4);
            v8 = insert128(a4, as_u32(v7), 0, 32);
            v9 = v_shuffle32x4(v8, sub_14519d310(this->f0x14_32, ((struct s_14519d310_1 *)(this->f0x18_64)), v7), 0, 4, 2, 3);
            v10 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)a2, v9);
            *(uint128_t *)a2 = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
            v11 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)a3, v9);
            *(uint128_t *)a3 = v_shuffle32x4(v11, v11, 0, 1, 4, 4);
            if (v6 == 41) {
                return v1 > 0;
            }
            v6 = v6 + 1;
        }
    }
    if (v2 <= 1) {
        v12 = 0;
        do {
            *(uint128_t *)local_78 = 0;
            sub_140767480(this->f0x14_32, ((void *)(this->f0x18_64)), v12, local_78, ((uint64_t)(&local_78[4])));
            v13 = *(uint64_u *)local_78;
            v14 = v12 + 1;
            v15 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)a2, v13);
            *(uint128_t *)a2 = v_shuffle32x4(v15, v15, 0, 1, 4, 4);
            v16 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)a3, v13);
            *(uint128_t *)a3 = v_shuffle32x4(v16, v16, 0, 1, 4, 4);
            v12 = v14;
        } while ((uint32_t)v1 != v12);
    }
    return v1 > 0;
}
