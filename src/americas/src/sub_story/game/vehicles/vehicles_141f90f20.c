#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f90f20(void)
{
    float v1, v8, v9, v10, v11, v12;
    uint32_t v2, v4, v5, v6, v15, v16, v17, v19, v20;
    uint64_t v3;
    struct s_141f90f20_33 *v7;
    struct s_141f90f20_35 *v13;
    struct s_141f90f20_36 *v14;
    struct s_141f90f20_37 *v18;
    void *v21;
    struct s_144e6cf90_0 *v22;
    struct s_141f90f20_40 *v23;
    struct s_141f90f20_41 *v24;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint8_t local_10e[6];
    uint8_t local_108[80];

    v1 = *(float_u *)&g_1468bd130;
    v2 = *(uint32_u *)&g_1468bd154;
    v3 = *(uint128_t *)&g_1468bd160;
    v4 = *(uint32_u *)&g_1468bd168;
    v5 = *(uint32_u *)&g_147676710;
    v6 = *(uint32_u *)&g_1468bd170;
    v7 = *(ptr_u *)&g_1485644c0;
    v8 = f32_max_x86(0.0001f, *(float_u *)&g_146b4e140 - v1);
    v9 = *(float_u *)&g_1468bd14c;
    *(uint128_t *)&local_108[64] = *(uint128_t *)&g_147676750;
    local_118 = *(uint32_u *)&g_147676758;
    local_114 = *(uint32_u *)&g_1468bd148;
    v10 = 1.0f / (*(float_u *)&g_1468bd150 - v9);
    local_11c = *(uint32_u *)&g_1468bd158;
    local_120 = as_u32(1.0f / *(float_u *)&g_1468bd174);
    *(uint128_u *)&local_108[12] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)&local_108[32] = 0;
    *(uint128_u *)&local_108[44] = 0;
    *(uint8_t *)&local_108[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = 1.0f / v8;
    v12 = v10 * as_f32(as_u32(v9) ^ 0x80000000);
    v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(v7, local_108) != 0) {
        v14 = (struct s_141f90f20_36 *)v7->f0x0_64;
        v15 = ((uint32_t)v14->f0xc_16 & 0xfff) * v14->f0x8_32;
        *(uint32_u *)&local_108[12] = v15;
        *(uint32_u *)&local_108[8] = v15;
    }
    v16 = local_118;
    v17 = local_11c;
    v18 = *(ptr_u *)local_108;
    v18->f0x0_64 = *(uint128_t *)&local_108[64];
    v18->f0x8_32 = v16;
    v18->f0xc_32 = 0x40000000;
    v18->f0x10_f32 = v10;
    v18->f0x14_f32 = v12;
    v18->f0x18_32 = v2;
    v18->f0x1c_32 = v17;
    v19 = local_120;
    v20 = local_114;
    v18->f0x20_64 = v3;
    v18->f0x28_32 = v4;
    v18->f0x2c_32 = v5;
    v18->f0x30_32 = v6;
    v18->f0x34_32 = v19;
    v18->f0x38_f32 = v1;
    v18->f0x3c_f32 = v11;
    v18->f0x40_64 = 0x3f8000003f800000;
    v18->f0x48_32 = v20;
    v18->f0x4c_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (void *)v13 + 4776;
    sub_144e8abd0(local_108);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v22 = *(ptr_u *)&g_1485644c0;
    v23 = *(ptr_u *)v21;
    v24 = *(ptr_u *)((void *)v22 + ((uint64_t)(uint32_t)sub_144e6cf90(v22) << 3));
    if (v24 != NULL) {
        if ((uint16_t)((uint32_t)v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v23->f0x121a4_8 = 1;
            *(uint32_u *)local_10e = 0xffffffff;
            *(uint16_u *)&local_10e[4] = 0xffff;
            sub_144dbce00(v23, 0, v24, local_10e, 263);
        }
    }
    return;
}
