#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c00860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144c00860(uint64_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1, v8;
    float v2;
    v256_t v3;
    int32_t v4, v5, v6, v7;
    uint8_t local_50[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_50))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) != 0) {
        v1 = a5;
        v2 = as_f32(a6);
        v3 = concat256_128(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), v1, 0, 1, 4, 3), (uint128_t)as_u32(v2), 0, 1, 2, 4));
        if (eq1_256(and256(v_fcmp_ugt32x8(v_shuffle128x2(v3, v3, -1, 2), v3), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
            v4 = f32_to_i32_trunc(f32_fma(255.0f, v2, 0.5f));
            v5 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)a3), 0.5f));
            v6 = v4 > 254 ? 255 : v4;
            v7 = v5 < 255 ? v5 : 255;
            v8 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(a4, v1, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
            sub_140242080(((struct class_14670d520 *)(local_50)), a2, ((~(v6 >> 31) & v6) << 24) | (uint32_t)(v8 >> 32) | ((uint32_t)v8 | (~(v7 >> 31) & v7)), (__clobbered_r9 & 0xffffffffffffff00) | a7);
        }
    }
    return;
}

void sub_144c009c0(void *a1)
{
    struct s_144c009c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144c009c0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_144c009c0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c009c0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144c009c0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144c009c0_33 *)local_8;
        }
    }
    sub_144c00860(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32 != 0);
    return;
}
