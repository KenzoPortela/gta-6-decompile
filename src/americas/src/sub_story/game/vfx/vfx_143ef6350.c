#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef6350.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

float sub_143ef6350(struct s_143ef6350_0 *a1)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13;
    struct s_143ef6350_32 *v2;
    uint128_t v12;

    v1 = a1->f0xc_f32;
    v2 = (struct s_143ef6350_32 *)a1->f0x18_64;
    v3 = a1->f0x8_f32;
    v4 = v2->f0x4c_f32;
    v5 = v2->f0x48_f32;
    if (0.0f > v1 || !(v4 >= v5)) {
        if (__builtin_expect(!!(v5 > v4), 0)) {
            v6 = v4 + 1.0f;
            if (!(v4 > v3)) {
                v7 = v3;
            } else {
                v7 = v3 + 1.0f;
            }
        } else {
            v7 = v3;
            v6 = v4;
        }
        if (v7 >= v5 && v6 >= v7) {
            v8 = v6 - v5;
            if (v8 != 0.0f) {
                v9 = (v7 - v5) / v8;
                v10 = v4 - v5;
                return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v4), (uint128_t)as_u32(v10 + 1.0f), (uint128_t)as_u32(v10))) * (as_f32(as_u32(v1) & 0x7fffffff) * (1.0f - v9));
            }
        }
        v11 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v4), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5 + 1.0f))) + v4) * 0.5f;
        if (!(v4 >= v5)) {
            v12 = (uint128_t)as_u32(v3);
        } else {
            v12 = (uint128_t)as_u32(v3 + 1.0f);
        }
        v9 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 < v5), (uint128_t)as_u32(v3), v12)) < v11) & 0x3f800000);
    } else if (v5 > v3) {
        v9 = 0.0f;
    } else {
        v13 = v4 - v5;
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v3), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 == 0.0f), 0x3f800000, (uint128_t)as_u32((v3 - v5) / v13))));
    }
    v10 = v4 - v5;
    return as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v4), (uint128_t)as_u32(v10 + 1.0f), (uint128_t)as_u32(v10))) * (as_f32(as_u32(v1) & 0x7fffffff) * (1.0f - v9));
}

void *sub_143ef64c0(struct s_143ef64c0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143ef64c0_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143ef64c0_32 *)local_10;
        }
    }
    v5 = sub_143ef6350(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}
