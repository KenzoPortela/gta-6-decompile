#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef6090.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

float sub_143ef6090(float a1, uint128_t a2, uint128_t a3)
{
    float v1;

    v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
    return as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= as_f32((uint32_t)a3)), 0, 32), insert128(a3, as_u32(v1 + 1.0f), 0, 32), insert128(a3, as_u32(v1), 0, 32))) * as_f32(as_u32(a1) & 0x7fffffff);
}

void *sub_143ef60c0(struct s_143ef60c0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143ef60c0_32 *v2;
    struct s_143ef60c0_33 *v5;
    struct s_143ef60c0_34 *v6;
    uint128_t v7;
    void *v8;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143ef60c0_32 *)local_10;
        }
    }
    v5 = (struct s_143ef60c0_33 *)v2->f0x10_64;
    v6 = (struct s_143ef60c0_34 *)v5->f0x18_64;
    v7 = sub_143ef6090(v5->f0xc_32, v6->f0x48_32, v6->f0x4c_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v8 = (void *)a1->f0x8_64;
    *(uint32_u *)v8 = v7;
    return v8;
}
