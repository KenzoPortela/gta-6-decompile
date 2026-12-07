#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a4310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1443a4310(void)
{
    uint64_t v1, v2, v4, v5, v7, v9, v11, v13;
    struct s_1443a4310_35 *v3, *v6;
    struct s_1443a4310_37 *v8;
    struct s_1443a4310_39 *v10;
    struct s_1443a4310_41 *v12;
    void *v14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_149dd6f38;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x12320_64 != v1) {
        v3->f0x12320_64 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v4 = v3->f0x12190_32;
    v5 = v4 << 2;
    *(uint32_u *)(g_149ab3b80 + v5) = 1;
    *(uint32_u *)(g_149ab3be0 + v5) = 3;
    v3->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v4 << 3)) = sub_14517a290(v3, 3, 24, g_149ab3bb0 + v5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    v7 = ((uint64_t)v6->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v8 = *(ptr_u *)v7;
    *(ptr_u *)v7 = (void *)v8 + 24;
    v8->f0x0_64 = 0x3f800000bf800000;
    v8->f0x8_64 = 0xffffffff00000000;
    v8->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    v9 = ((uint64_t)v6->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v10 = *(ptr_u *)v9;
    *(ptr_u *)v9 = (void *)v10 + 24;
    v10->f0x0_64 = 0x3f80000040400000;
    v10->f0x8_64 = 0xffffffff00000000;
    v10->f0x10_64 = 0x40000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    v11 = ((uint64_t)v6->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v12 = *(ptr_u *)v11;
    *(ptr_u *)v11 = (void *)v12 + 24;
    v12->f0x0_64 = 0xc0400000bf800000;
    v12->f0x8_64 = 0xffffffff00000000;
    v12->f0x10_64 = 0x4000000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v2;
    }
    v13 = (uint64_t)v6->f0x12190_32 << 2;
    sub_144f54050(v6, *(uint32_u *)(g_149ab3be0 + v13), *(uint32_u *)(g_149ab3b80 + v13), *(uint32_u *)(g_149ab3bb0 + v13));
    if ((*(uint32_u *)v6->f0x12198_64 & 0xc000000) != 0) {
        sub_14517a220(v6); return;
    }
    if ((uint8_t)sub_144e88f60(v6) == 0) {
        sub_14517a220(v6); return;
    }
    v14 = (void *)v6->f0x12198_64;
    while ((*(uint32_u *)v14 & 0xe000000) != 0x2000000) {
        sub_140037a50(v14, 0, 1);
    }
    sub_140056cb0(v6, __noarg, __noarg);
    sub_14517a220(v6); return;
}
