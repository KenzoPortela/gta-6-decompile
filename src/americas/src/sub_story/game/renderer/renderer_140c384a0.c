#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c384a0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fb7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456a6f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebdc60.h"

void sub_140c384a0(struct s_140c38520_0 *a1, int32_t a2, struct s_140c38520_2 *a3)
{
    uint8_t local_54[60];

    sub_140c384e0(local_54, (uint32_t)a2);
    sub_140c38520(a1, local_54, a3);
    return;
}

void sub_140c384e0(void *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2;
    v256_t v3;

    v1 = a2 < 2 ? a2 : 2;
    v2 = (uint64_t)(uint32_t)(~(v1 >> 31) & v1) * 60;
    v3 = *(v256_u *)(g_1462fecc0 + v2);
    *(v256_u *)(a1 + 28) = *(v256_u *)(g_1462fecdc + v2);
    *(v256_u *)a1 = v3;
    return;
}

void sub_140c38520(struct s_140c38520_0 *a1, struct s_140c38520_1 *a2, struct s_140c38520_2 *a3)
{
    uint32_t v1, v5, v14, v15;
    float v2, v3, v4, v13;
    uint128_t v6, v7, v8, v19;
    uint64_t v9, v16;
    v256_t v10, v11, v12;
    struct s_140c38520_32 *v17;
    struct s_140c38520_33 *v18;

    v1 = a2->f0x20_32;
    if (__builtin_expect(!!(v1 > 2), 0)) {
        if (v1 == 3) {
            v2 = a2->f0x8_f32;
            v3 = a2->f0x4_f32;
            v4 = a2->f0x0_f32;
            v5 = a2->f0xc_32;
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), u128(0x4240000042400000, 0x4240000042400000));
            v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), (uint128_t)as_u32(v4), u128(0xc0d00000c0d00000, 0xc0d00000c0d00000));
            v8 = sub_145ebdc60(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3), u128(0x40d0000040d00000, 0x40d0000040d00000)));
            sub_1428fb7a0(a1, sub_145ebdc60(v7), v8, v6, v5);
        }
    } else {
        v9 = (uint64_t)v1 * 112;
        v10 = *(v256_u *)(g_147b95b50 + v9);
        v11 = *(v256_u *)(g_147b95b70 + v9);
        v12 = *(v256_u *)(g_147b95b90 + v9);
        *(v256_u *)((void *)a1 + 80) = *(v256_u *)(g_147b95ba0 + v9);
        *(v256_u *)((void *)a1 + 64) = v12;
        *(v256_u *)((void *)a1 + 32) = v11;
        *(v256_u *)a1 = v10;
        v13 = a1->f0x5c_f32;
        a1->f0x114_f32 = 1.0f / v13;
        if (__builtin_expect(!!(v1 == 2), 0)) {
            v14 = a3->f0x40_32;
            a1->f0x114_f32 = 1.0f / a3->f0x3c_f32;
            if (a3->f0x30_32 != 0) {
                a1->f0x114_f32 = 1.0f / (as_f32((uint32_t)as_u128(exp2f(a3->f0x8_32))) * v13);
            }
            sub_1456a6f80((void *)a1 + 112, a3->f0x34_32, a3->f0x4_32, v14);
        }
    }
    v15 = a1->f0x64_32;
    a1->f0x10c_32 = a1->f0x54_32;
    a1->f0x110_32 = v15;
    v16 = a2->f0x10_64;
    a1->f0x11c_64 = ((uint64_t)(uint32_t)v16 << 32) | (uint32_t)(v16 >> 32);
    a1->f0x124_32 = a2->f0x18_32;
    a1->f0x128_32 = 0x3d6147ae;
    a1->f0x13c_32 = a2->f0x39_8;
    a1->f0x130_32 = a2->f0x30_8;
    a1->f0x138_32 = v1 == 2 ? 0 : (uint32_t)a2->f0x38_8;
    a1->f0x134_32 = a2->f0x34_32;
    a1->f0x118_32 = a3->f0x24_32;
    a1->f0x12c_32 = a2->f0x24_32;
    v17 = (struct s_140c38520_32 *)sub_140120260(a2->f0x1c_32);
    *(v256_u *)((void *)a1 + 196) = *(v256_u *)v17;
    a1->f0xe4_32 = v17->f0x20_32;
    v18 = (struct s_140c38520_33 *)sub_140120280(a2->f0x1c_32);
    a1->f0x108_32 = v18->f0x20_32;
    *(v256_u *)((void *)a1 + 232) = *(v256_u *)v18;
    v19 = a2->f0x28_64;
    a1->f0x140_64 = v_shuffle32x4(v19, v19, 1, 0, 6, 7);
    return;
}
