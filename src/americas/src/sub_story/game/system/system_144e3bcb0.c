#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3bcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/camera/camera_142760130.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/system/system_144e3c060.h"
#include "americas/src/sub_story/game/system/system_144e3c0e0.h"
#include "americas/src/sub_story/game/system/system_145565710.h"

struct s_144e3bcb0_0 *sub_144e3bcb0(struct s_144e3bcb0_0 *a1, struct s_144e3bcb0_1 *a2, void *a3)
{
    struct s_144e3bcb0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v7;
    uint64_t v6;
    float v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];

    v1 = *(ptr_u *)&g_1498d79a8;
    a1->f0x0_32 = 0x1ffff;
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = a2->f0x2c_32;
    if (__builtin_expect(!!(*(uint32_u *)&g_14ab56fa4 != 0), 0)) {
        sub_144da3570(local_98);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_98[8]) == 0) {
            v5 = 0;
        } else if (*(uint8_t *)&g_14ab57700 != 1) {
            v5 = 0;
        } else {
            local_a8 = v3;
            v5 = sub_145565710(&local_a8, v4, &g_14ab56fd0, 0, 0);
        }
    } else {
        v5 = 0;
    }
    v6 = sub_144e3be30(a2->f0x0_8, a2->f0x40_64);
    v7 = *(uint128_t *)a3;
    if ((uint8_t)v6 != 0) {
        sub_140036d30(local_88, a2);
        local_b8 = v7;
        v8 = as_f32((uint32_t)sub_140037100(local_88, &local_b8));
    } else {
        local_c8 = v3;
        local_d8 = v7;
        v8 = as_f32((uint32_t)sub_144e3be40(&local_c8, v4, &local_d8));
    }
    a1->f0x4_f32 = f32_max_x86(as_f32((uint32_t)v5), v8);
    return a1;
}

int8_t sub_144e3be30(uint8_t a1, struct s_144e3be30_1 *a2)
{
    if ((a1 & 0x40) != 0) {
        return a2->f0x13_8 & 1;
    }
    return 0;
}

float sub_144e3be40(void *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10;
    uint64_t v6, v7;
    float v11, v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    local_68 = ((uint64_t)(v1 >> 64) << 32) | ((uint64_t)v1 >> 32);
    if (__builtin_expect(!!((uint8_t)sub_144e3bf50((uint32_t)v1, &local_68, a2) != 0), 0)) {
        v3 = (uint32_t)a2;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = v_shuffle32x4(v1, v4, 0, 1, 2, 7);
        local_58 = v_fadd32x4(v4, v5);
        local_48 = v_fsub32x4(v5, v4);
        v6 = sub_144e3c0e0(&local_48, &local_58);
        v7 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    } else {
        v7 = 0;
    }
    v8 = v_fsub32x4(v1, v2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    return sub_144e3c060(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32), v7);
}
