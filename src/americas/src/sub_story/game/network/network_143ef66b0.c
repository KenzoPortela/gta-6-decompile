#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

float sub_143ef66b0(uint128_t a1, uint128_t a2, float a3)
{
    float v1;

    v1 = as_f32((uint32_t)a2) - as_f32((uint32_t)a1);
    return f32_fma(a3, as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) <= as_f32((uint32_t)a2)), 0, 32), insert128(a2, as_u32(v1 + 1.0f), 0, 32), insert128(a2, as_u32(v1), 0, 32))), as_f32((uint32_t)a1));
}

void *sub_143ef66d0(struct s_143ef66d0_0 *a1)
{
    struct s_143ef66d0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ef66d0_33 *v3;
    struct s_143ef66d0_35 *v6;
    uint128_t v7;
    void *v8;
    uint64_t local_10;

    v1 = (struct s_143ef66d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef66d0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ef66d0_33 *)local_10;
            v1 = (struct s_143ef66d0_32 *)a1->f0x0_64;
        }
    }
    v6 = *(ptr_u *)(v3->f0x10_64 + 24);
    v7 = sub_143ef66b0(v6->f0x48_32, v6->f0x4c_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v8 = (void *)a1->f0x8_64;
    *(uint32_u *)v8 = v7;
    return v8;
}
