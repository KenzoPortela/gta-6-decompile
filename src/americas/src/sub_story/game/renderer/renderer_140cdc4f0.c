#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145098260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/physics/physics_14525bd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140cdc4f0(uint64_t a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_140cdc4f0_37 *v4;
    uint64_t local_18;

    sub_140205be0(__noarg, __noarg, a3);
    sub_1450cd1f0();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_1450cc410(*(uint64_u *)v3, v1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v3);
    v4 = *(ptr_u *)&g_149188b50;
    local_18 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v4->f0x8_64 + 56), (uint64_t)(((uint32_t)v4->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    ((uint64_t (*)(FD_ANYARGS))sub_145004770)(&local_18, 1);
    sub_145338ca0(1);
    sub_1450cc930();
    sub_1450ccb70();
    sub_145098260(*(uint64_u *)(*(uint64_u *)&g_148d59bd8 + 40));
    sub_1401d9910();
    sub_1401d9810();
    sub_140cdc6d0();
    sub_14041cd30();
    sub_1450ccd40();
    sub_1401d9a70();
    sub_1450cc400();
    sub_1450cc660();
    sub_1450cc3c0(0);
    sub_1450d0960(1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_14525bd60(*(uint64_u *)v3);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_140205e60(sub_144e6b090(*(uint64_u *)v3));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_1450cde90(*(uint64_u *)v3);
    sub_1450ccc50();
    sub_1451a5ad0();
    sub_1450ce3f0();
    return 1;
}

void sub_140cdc6d0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_140cdc720(sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))); return;
}

void sub_140cdc720(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;

    v1 = (int64_t)*(int32_u *)&g_1492acac0 << 3;
    v2 = *(ptr_u *)(g_1492acaa0 + v1);
    v3 = *(ptr_u *)(g_1492acab0 + v1);
    v4 = *(uint64_u *)(*(uint64_u *)(v2 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v2 + 8) + 40);
    v5 = *(uint64_u *)(*(uint64_u *)(v3 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v3 + 8) + 40);
    VCALL(a1, 19)(a1, *(uint16_u *)&g_14849b3fe, &g_148492dd0);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b432, v5);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b416, *(uint64_u *)(*(uint64_u *)&g_148fcfc48 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b402, v4);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b380, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849bab0 + 8) + 40)); return;
}
