#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef6b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint128_t sub_143ef6b80(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v4;
    float v2, v3, v5, v6;

    v1 = insert128(a1, (uint32_t)-(int32_t)f32_lessgreater(as_f32((uint32_t)a1), 0.0f), 0, 32) & insert128(a4, as_u32(as_f32((uint32_t)a4) / as_f32((uint32_t)a1 & 0x7fffffff)), 0, 32);
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a1))), 0)) {
        if (as_f32((uint32_t)a3) >= as_f32((uint32_t)a2)) {
            if (as_f32((uint32_t)a2) > as_f32((uint32_t)v1)) {
                return 0;
            }
            v2 = as_f32((uint32_t)a3) - as_f32((uint32_t)a2);
            return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v1)), 0, 32), 0x3f800000, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v2 == 0.0f), 0, 32), 0x3f800000, insert128(v1, as_u32((as_f32((uint32_t)v1) - as_f32((uint32_t)a2)) / v2), 0, 32)));
        }
    }
    if (as_f32((uint32_t)a2) > as_f32((uint32_t)a3)) {
        v3 = as_f32((uint32_t)a3) + 1.0f;
        if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)v1))) {
            v4 = v1;
        } else {
            v4 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 1.0f), 0, 32);
        }
    } else {
        v4 = v1;
        v3 = as_f32((uint32_t)a3);
    }
    if (as_f32((uint32_t)v4) >= as_f32((uint32_t)a2) && v3 >= as_f32((uint32_t)v4)) {
        v5 = v3 - as_f32((uint32_t)a2);
        if (v5 != 0.0f) {
            return insert128(v4, as_u32((as_f32((uint32_t)v4) - as_f32((uint32_t)a2)) / v5), 0, 32);
        }
    }
    v6 = (as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) <= as_f32((uint32_t)a3)), 0, 32), a2, insert128(a2, as_u32(as_f32((uint32_t)a2) + 1.0f), 0, 32))) + as_f32((uint32_t)a3)) * 0.5f;
    if (as_f32((uint32_t)a3) >= as_f32((uint32_t)a2)) {
        v1 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) < as_f32((uint32_t)a2)), 0, 32), v1, insert128(v1, as_u32(as_f32((uint32_t)v1) + 1.0f), 0, 32));
    }
    return insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < v6), 0, 32) & 0x3f800000;
}

void *sub_143ef6c80(struct s_143ef6c80_0 *a1)
{
    struct s_143ef6c80_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ef6c80_33 *v3;
    struct s_143ef6c80_34 *v6;
    struct s_143ef6c80_35 *v7;
    uint128_t v8;
    void *v9;
    uint64_t local_10;

    v1 = (struct s_143ef6c80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef6c80_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ef6c80_33 *)local_10;
            v1 = (struct s_143ef6c80_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_143ef6c80_34 *)v3->f0x10_64;
    v7 = (struct s_143ef6c80_35 *)v6->f0x18_64;
    v8 = sub_143ef6b80(v6->f0xc_32, v7->f0x48_32, v7->f0x4c_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v9 = (void *)a1->f0x8_64;
    *(uint32_u *)v9 = v8;
    return v9;
}
