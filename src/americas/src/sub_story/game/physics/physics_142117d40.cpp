#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142117d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/system/system_1454eff90.h"

uint64_t class_14667c750::vf9(void *a2)
{
    uint64_t v1, v2, v5, v6, v7, v8;
    struct s_142117d40_32 *v3;
    void *v4, *v9, *v10, *v11, *v12, *v13, *v14, *v15;
    float v16, v20, v21;
    uint128_t v17, v18, v19, v22;
    uint8_t local_d8[112];

    v1 = (uint64_t)this + 16;
    v2 = this->f0x8_64;
    v3 = ((struct s_1400aee10_36 *)(*(ptr_u *)(this->f0x18_16 != 0 ? v1 : (v2 == 0 ? v1 : v2))));
    v4 = *(ptr_u *)this->f0x40_64;
    v5 = this->vt->vf4(this);
    if ((int32_t)v5 < 1) {
        return v5;
    }
    v6 = (uint64_t)(uint32_t)v5 << 7;
    v7 = 0;
    do {
        v8 = this->f0x28_64 + v7;
        if (__builtin_expect(!!((*(uint8_t *)v8 & 4) != 0), 1)) {
            v9 = (void *)(v8 + 16);
            *(uint128_t *)v9 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v9);
            v10 = (void *)(v8 + 32);
            *(uint128_t *)v10 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v10);
            v11 = (void *)(v8 + 48);
            *(uint128_t *)v11 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v11);
            v12 = (void *)(v8 + 64);
            *(uint128_t *)v12 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v12);
            v13 = (void *)(v8 + 80);
            *(uint128_t *)v13 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v13);
            v14 = (void *)(v8 + 96);
            *(uint128_t *)v14 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v14);
            v15 = (void *)(v8 + 112);
            *(uint128_t *)v15 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)v15);
            v16 = *(float_u *)(v8 + 12) * 0.9f;
        } else {
            v17 = v3->f0x24_32;
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            sub_1454eff90(((struct s_140040ec0_56 *)(v3)), v4, a2, local_d8);
            v19 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)(v8 + 16) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_d8, v19), v18);
            *(uint128_t *)(v8 + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[16], v19), v18);
            *(uint128_t *)(v8 + 48) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[32], v19), v18);
            *(uint128_t *)(v8 + 64) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[48], v19), v18);
            *(uint128_t *)(v8 + 80) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[64], v19), v18);
            *(uint128_t *)(v8 + 96) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[80], v19), v18);
            *(uint128_t *)(v8 + 112) = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)&local_d8[96], v19), v18);
            v5 = this->f0x38_64;
            v20 = *(float_u *)(v5 + v7);
            *(float_u *)(v8 + 12) = v20;
            v21 = v3->f0x24_f32;
            v22 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < as_f32((uint32_t)v22)), v22, (uint128_t)as_u32(f32_min_x86(v21, v20))));
        }
        *(float_u *)(v8 + 12) = v16;
        v7 = v7 + 128;
        v3 = ((struct s_1400aee10_36 *)(((char *)((void *)v3)) + 44));
        v4 = ((char *)(v4)) + 288;
    } while (v6 != v7);
    return v5;
}
