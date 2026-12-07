#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/control/control_140755860.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144e96470.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14005a470(struct s_14005a470_0 *a1, struct s_14005a470_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v10, v12, v13;
    struct s_145003f30_0 *v7;
    struct s_14005a470_37 *v8;
    struct s_14005a470_38 *v9;
    struct s_14005a470_35 *v11;
    uint8_t local_7c8[64];
    uint8_t local_788[32];
    uint8_t local_768[1814];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x178_64;
    v4 = a1->f0xa8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_14005a760(a1, sub_144e6b090(*(uint64_u *)v5), v4, v3, v1, v2);
    sub_1451d17a0(local_768);
    sub_145432060(local_768, a1->f0x20_32, a1->f0x24_32, a1->f0x2c_32, a1->f0x28_32, 0xc4480000, 0x44480000);
    *(uint64_u *)local_7c8 = 0;
    *(uint128_u *)&local_7c8[8] = v_shuffle64x2(v_sitof32x4((uint128_t)a1->f0x0_64), 0x3f80000000000000, 0, 2);
    sub_1451d1b40(local_768, local_7c8);
    if (*(uint8_t *)&local_768[1813] == 0) {
        *(uint64_u *)local_7c8 = 0x3f800000;
        *(uint64_u *)&local_7c8[8] = 0;
        *(uint64_u *)&local_7c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_7c8[24] = 0;
        *(uint64_u *)&local_7c8[32] = 0;
        *(uint64_u *)&local_7c8[40] = 0x3f800000;
        *(uint128_t *)&local_7c8[48] = 0;
        sub_144e3d5c0(local_768, local_7c8, 0);
    }
    *(uint8_t *)&local_768[1813] = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    sub_145003f30(local_768, v6);
    v8 = (struct s_14005a470_37 *)a1->f0xa8_64;
    if (v8 != NULL) {
        v9 = (struct s_14005a470_38 *)v8->f0x8_64;
        if ((uint16_t)((uint32_t)v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_7c8[4] = v8->f0x1c_16;
            *(uint32_u *)local_7c8 = v8->f0x18_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 0, v9, local_7c8, 270);
        }
    }
    sub_14005a930();
    sub_1452d22e0(a2, 24);
    v10 = a1->f0xa8_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)v5;
    *(uint64_u *)local_7c8 = v10;
    sub_144e96470(v11, v10 != 0, local_7c8, 0, 0, 0, 0);
    v12 = *(uint64_u *)&g_147c82238;
    *(uint128_t *)local_788 = *(uint128_u *)&g_147c82240;
    *(uint128_t *)&local_788[16] = 0;
    sub_140755860(4, v6, sub_140004870, v12, local_788);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)v5 + 0x1237c;
    if (*(uint8_t *)v13 == 1) {
        *(uint8_t *)v13 = 0;
    }
    sub_144fa7ab0(a2);
    sub_145003f30(v7, v6);
    return;
}

void sub_14005a760(void *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4, v5;
    void *v3, *v7;
    struct s_14005a760_32 *v6;
    uint64_t v8;
    int32_t v9, v10;

    v1 = a5;
    v2 = a6;
    v3 = a1 + ((uint64_t)(~*(uint32_u *)(a1 + 0x2d2e4) & 1) << 2);
    v4 = f32_to_i32_trunc(*(float_u *)(v3 + 0x2d2b0));
    v5 = f32_to_i32_trunc(*(float_u *)(v3 + 0x2d2b8));
    if (__builtin_expect(!!((v4 | v5) == 0), 1)) {
        return;
    }
    VCALL(a2, 63)(a2, a3, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8221c, a4);
    v6 = *(ptr_u *)&g_147c821b8;
    v7 = (void *)v6->f0xc68_64;
    v8 = *(uint8_t *)(v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 917);
    VCALL(a2, 12)(a2, *(uint64_u *)(v6->f0xc60_64 + (v8 << 3)), v7, 2319);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v9 = -v4;
        VCALL(a2, 14)(a2, (v4 >> 30) & 0xfffffffe, 1, v9 < 0 ? v4 : (uint32_t)v9, v1);
        VCALL(a2, 44)(a2, 1, v2, 1);
        if (v5 == 0) {
            return;
        }
        VCALL(a2, 63)(a2, a3, 5);
    } else if (v5 == 0) {
        return;
    }
    v10 = -v5;
    VCALL(a2, 14)(a2, 1, (v5 >> 30) & 0xfffffffe, v10 < 0 ? v5 : (uint32_t)v10, v2);
    VCALL(a2, 44)(a2, 1, v1, 1); return;
}
