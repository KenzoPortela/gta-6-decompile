#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef6f80.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

struct s_143ef6f80_16 *sub_143ef6f80(struct s_143ef6f80_0 *a1, float a2)
{
    struct s_143ef6f80_16 *v1;
    float v2, v3, v4;

    v1 = (struct s_143ef6f80_16 *)a1->f0x18_64;
    v2 = v1->f0x48_f32;
    v3 = v1->f0x4c_f32;
    v4 = v3 - v2;
    a1->f0x8_f32 = f32_fma(a2, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 <= v3), (uint128_t)as_u32(v4 + 1.0f), (uint128_t)as_u32(v4))), v2);
    return v1;
}

struct s_143ef6f80_16 *sub_143ef6fb0(void *a1)
{
    struct s_143ef6fb0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ef6fb0_33 *v3;
    uint64_t local_8;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = *(ptr_u *)a1;
    v3 = (struct s_143ef6fb0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ef6fb0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return (struct s_143ef6f80_16 *)sub_143ef6f80(v3->f0x10_64, v1->f0x8_32);
}
