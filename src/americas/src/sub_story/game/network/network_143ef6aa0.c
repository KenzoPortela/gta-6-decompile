#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef6aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

float sub_143ef6aa0(float a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1;

    v1 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
    return f32_fma(a4, as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= as_f32((uint32_t)a3)), 0, 32), insert128(a3, as_u32(v1 + 1.0f), 0, 32), insert128(a3, as_u32(v1), 0, 32))), as_f32((uint32_t)a2)) * as_f32(as_u32(a1) & 0x7fffffff);
}

void *sub_143ef6ad0(struct s_143ef6ad0_0 *a1)
{
    struct s_143ef6ad0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ef6ad0_33 *v3;
    struct s_143ef6ad0_34 *v6;
    struct s_143ef6ad0_35 *v7;
    uint128_t v8;
    void *v9;
    uint64_t local_10;

    v1 = (struct s_143ef6ad0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef6ad0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ef6ad0_33 *)local_10;
            v1 = (struct s_143ef6ad0_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143ef6ad0_34 *)v3->f0x10_64;
    v7 = (struct s_143ef6ad0_35 *)v6->f0x18_64;
    v8 = sub_143ef6aa0(v6->f0xc_32, v7->f0x48_32, v7->f0x4c_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v9 = (void *)a1->f0x8_64;
    *(uint32_u *)v9 = v8;
    return v9;
}
