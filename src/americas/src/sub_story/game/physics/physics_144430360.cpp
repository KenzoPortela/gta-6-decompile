#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144430360.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"

int8_t class_146622938::vf1(uint64_t a2, struct s_144430360_2 *a3, struct s_1410b52d0_34 *a4)
{
    struct s_144430360_32 *rax;
    float v1;
    uint128_t v2, v4, v6, v7, v8, v9, v11, v12;
    struct s_144430360_35 *v3;
    uint64_t v5;
    void *v10;

    v1 = a4->f0x40_f32;
    if (this->f0x74_8 == 1) {
        this->f0x70_f32 = f32_min_x86(this->f0x70_f32, v1);
    } else {
        this->f0x70_f32 = v1;
        if (__builtin_expect(!!(!(0.0f >= a4->f0x30_f32)), 0)) {
            v2 = *(uint128_t *)(((char *)((void *)a4)) + 16);
            v3 = ((struct s_1411774d0_35 *)(*(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 8) + 32)));
            if (v3->f0x10_8 == 6) {
                v4 = (uint32_t)v2;
                v5 = v3->f0x78_64 + ((uint32_t)*(uint16_u *)(a3->f0x0_64 + 12) << 6);
                v2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(v5 + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(v5 + 16), v_fmuladd32x4(*(uint128_t *)v5, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v5 + 48))));
            }
            v6 = (uint32_t)v2;
            rax = ((struct s_144430360_32 *)(*(ptr_u *)(*(uint64_u *)(this->f0x10_64 + 8) + 32)));
            v7 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)this)) + 64), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)this)) + 48), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)this)) + 32), v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 80))));
            v8 = *(uint128_t *)(((char *)((void *)a4)) + 32);
            if (rax->f0x10_8 == 6) {
                rax = (struct s_144430360_32 *)rax->f0x78_64;
                v9 = (uint32_t)v8;
                v10 = ((char *)((void *)rax)) + ((uint32_t)*(uint16_u *)(a3->f0x10_64 + 12) << 6);
                v8 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(((char *)(v10)) + 32), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(((char *)(v10)) + 16), v_fmuladd32x4(*(uint128_t *)v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v10)) + 48))));
            }
            v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v8, v7), *(uint128_u *)a4), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) >= 0.0f)) {
                return 0;
            }
        }
        this->f0x74_8 = 1;
        *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)a4;
    }
    return 1;
}
