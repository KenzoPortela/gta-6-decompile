#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5f00.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint128_t sub_143ef5f00(struct s_143ef5f00_0 *a1)
{
    struct s_143ef5f00_32 *v1;
    float v2, v3, v4, v5, v6, v8, v9;
    uint128_t v7, v10, v11;

    v1 = (struct s_143ef5f00_32 *)a1->f0x18_64;
    v2 = a1->f0x8_f32;
    v3 = v1->f0x48_f32;
    v4 = v1->f0x4c_f32;
    if (!(0.0f > a1->f0xc_f32) && v4 >= v3) {
        if (__builtin_expect(!!(v3 > v2), 0)) {
            return 0;
        }
        v5 = v4 - v3;
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v2), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), 0x3f800000, (uint128_t)as_u32((v2 - v3) / v5)));
    }
    if (__builtin_expect(!!(v3 > v4), 0)) {
        v6 = v4 + 1.0f;
        if (!(v4 > v2)) {
            v7 = (uint128_t)as_u32(v2);
        } else {
            v7 = (uint128_t)as_u32(v2 + 1.0f);
        }
    } else {
        v7 = (uint128_t)as_u32(v2);
        v6 = v4;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v7) >= v3 && v6 >= as_f32((uint32_t)v7)), 1)) {
        v8 = v6 - v3;
        if (v8 != 0.0f) {
            return insert128(v7, as_u32((as_f32((uint32_t)v7) - v3) / v8), 0, 32);
        }
    }
    v9 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v3 <= v4), (uint128_t)as_u32(v3), (uint128_t)as_u32(v3 + 1.0f))) + v4) * 0.5f;
    if (!(v4 >= v3)) {
        v10 = (uint128_t)as_u32(v2);
    } else {
        v10 = (uint128_t)as_u32(v2 + 1.0f);
    }
    v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 < v3), (uint128_t)as_u32(v2), v10);
    return insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < v9), 0, 32) & 0x3f800000;
}

void *sub_143ef6000(struct s_143ef6000_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143ef6000_32 *v2;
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
            v2 = (struct s_143ef6000_32 *)local_10;
        }
    }
    v5 = sub_143ef5f00(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}
