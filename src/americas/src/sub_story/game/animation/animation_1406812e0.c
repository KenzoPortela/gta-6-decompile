#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1406812e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/animation/animation_14067fcb0.h"
#include "americas/src/sub_story/game/animation/animation_140681530.h"
#include "americas/src/sub_story/game/animation/animation_1406815b0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_145361ab0.h"

void sub_1406812e0(uint16_t a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[36];
    uint8_t stack_arg_1[8];

    v1 = a5;
    local_68 = *(uint128_t *)a3;
    *(uint128_t *)local_38 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    *(ptr_u *)local_58 = local_38;
    *(ptr_u *)&local_58[8] = (void *)sub_1406805b0;
    *(ptr_u *)&local_58[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    *(uint128_t *)&local_38[16] = v2;
    *(float_u *)&local_38[32] = a4;
    sub_140681370(a1, local_58, v1, &local_68, stack_arg_1);
    return;
}

void sub_140681370(uint16_t a1, struct s_140681370_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v5, *v11;
    uint64_t v3, v4;
    uint128_t v6, v7;
    float v8, v9, v10;
    uint32_t v12;
    uint8_t local_48[16];

    v1 = (void *)a5;
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)a1 * 1696);
    sub_1406815b0(v2);
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = v2 + 672;
    if (v3 == 0) {
        ((fn_t)v4)(v5);
    } else {
        ((fn_t)v4)(v3, v5);
    }
    if (((uint8_t)a3 & 0x20) != 0) {
        v6 = *(uint128_t *)a4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
            v7 = v_fmul32x4(v6, v6);
            *(uint128_t *)local_48 = *(uint128_t *)(v2 + 688);
            v8 = *(float_u *)(v2 + 700);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            *(float_u *)&local_48[8] = v8;
            sub_145361ab0(v5, local_48, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32), *(float_u *)(v2 + 684) - v8, v2);
        }
    }
    sub_1452f1170(v2 + 32, v5);
    sub_1452f1180(v2);
    *(uint32_u *)(v2 + 1676) = a3;
    *(uint32_u *)(v2 + 16) = 0;
    v11 = v2 + 1664;
    *(uint64_u *)v11 = (*(uint64_u *)v11 & 0xfffffffebfe9ffbf) + ((((uint8_t)a3 & 8) == 0 ? (uint64_t)0x100000000 : 0x100000) | ((a3 >> 2) & 0x40) | ((a3 << 10) & 0x20000) | ((~a3 << 23) & 0x40000000)) + 0x40000;
    v12 = *(uint32_u *)v1;
    if (v12 != 0x1ffff) {
        *(uint32_u *)(v2 + 1660) = v12;
    }
    sub_140681530(*(uint64_u *)&g_14924f9a0 + 32, v2); return;
}
