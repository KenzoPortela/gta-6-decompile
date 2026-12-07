#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_141760cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428ed280(struct s_1428ed280_0 *a1, struct s_1428ed280_1 *a2)
{
    float v1;
    uint128_t v2;
    void *v3;
    struct s_1428ed280_34 *v4;
    struct s_1428ed280_35 *v5, *v6;
    uint64_t v7, v8, v9, v10;
    struct s_1428ed280_38 *v11;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[80];

    v1 = a2->f0xc_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = *(uint128_t *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(ptr_u *)v3;
    local_d0 = (uint64_t)a1;
    v5 = (struct s_1428ed280_35 *)v4->f0x12a8_64;
    sub_144fc6a50(v5, 1, &local_d0, 1);
    sub_144fc69b0(v5, 0, 1, 0);
    v5->f0x1237c_8 = 1;
    v5->f0x12522_8 = v5->f0x12522_8 | 0x40;
    v5->f0x121a4_8 = 1;
    sub_1450a5e80(v5, 0, 0, 0, 255);
    sub_142494a40(sub_141760cb0(*(uint64_u *)&g_147b94470, *(uint64_u *)&g_147b94478, a1->f0x13_8));
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    *(v256_u *)&local_a8[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[76] = 0;
    local_b8 = 0;
    local_c8 = v_shuffle32x4(v2, (uint128_t)as_u32(v1), 0, 1, 2, 4);
    sub_1425d7680(local_a8, &local_c8, &local_b8);
    sub_140b39840(local_a8, 15, *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40));
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct s_1428ed280_35 *)v4->f0x12a8_64;
    v7 = *(uint64_u *)&g_149dd6f38;
    if (v6->f0x12320_64 != v7) {
        v6->f0x12320_64 = v7;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x80;
    }
    if (v6->f0x1237d_8 != 17) {
        v6->f0x1237d_8 = 17;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123fd_8 != 17) << 18) | (v6->f0x12520_64 & 0xfffffffffffbffff);
    }
    v8 = v6->f0x12190_32;
    v9 = v8 << 2;
    *(uint32_u *)(g_149ab3b80 + v9) = 1;
    *(uint32_u *)(g_149ab3be0 + v9) = 3;
    v6->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v8 << 3)) = sub_14517a290(v6, 3, 24, g_149ab3bb0 + v9);
    v10 = ((uint64_t)v6->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v11 = *(ptr_u *)v10;
    v11->f0x0_64 = 0x3f800000bf800000;
    v11->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v11 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)v11 + 24) = 0xbf800000bf800000;
    v11->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v10 = (void *)v11 + 72;
    *(uint64_u *)((void *)v11 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v11 + 48) = 0xbf8000003f800000;
    v11->f0x38_64 = 0xffffffff00000000;
    v11->f0x40_64 = 0x3f80000000000000;
    sub_1402aacf0(v6);
    sub_141f8e960(local_a8);
    v5->f0x1237c_8 = 0;
    sub_144fc6a50(v5, 0, 0, 0);
    sub_144fc69b0(v5, 0, 0, 0);
    sub_142494a60();
    return;
}
