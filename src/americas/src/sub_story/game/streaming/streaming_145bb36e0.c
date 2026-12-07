#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb36e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141d02080.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/audio/audio_144273180.h"
#include "americas/src/sub_story/game/camera/camera_144606f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145a782a0.h"

void sub_145bb36e0(void)
{
    *(uint32_u *)&g_1476d4a40 = 1;
    sub_145bb3970();
    sub_145bb3740();
    sub_145bb3880();
    sub_145bb37a0();
    *(uint64_u *)&g_1476d4da0 = 0;
    *(uint128_t *)&g_1476d4d90 = 0;
    *(uint32_u *)&g_1476d4e10 = 0;
    *(uint32_u *)&g_1476d4e13 = 0;
    *(uint128_u *)&g_1476d4e18 = 0;
    return;
}

void sub_145bb3740(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146161240;
    *(v256_u *)&g_1476d4baa = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d4ba0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1476d4b90 = (void *)&g_146205ea0;
    *(v256_u *)&g_1476d4bd0 = v1;
    *(uint64_u *)&g_1476d4bf0 = 0x40c90fdb3f800000;
    *(uint32_u *)&g_1476d4bf8 = 0x3fc90fdb;
    *(uint8_t *)&g_1476d4bfc = 0;
    return;
}

void sub_145bb37a0(void)
{
    *(v256_u *)&g_1476d4cea = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d4ce0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1476d4cd0 = (void *)&g_146205e40;
    *(uint128_t *)&g_1476d4d10 = 0;
    *(uint128_u *)&g_1476d4d1c = 0;
    *(uint64_u *)&g_1476d4d2c = 3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&g_1476d4d34 = 0;
    }
    *(uint8_t *)&g_1476d4d40 = 0;
    *(uint128_t *)&g_1476d4d50 = 0;
    *(uint64_u *)&g_1476d4d60 = 0x500000000;
    *(uint16_u *)&g_1476d4d68 = 0;
    *(uint64_u *)&g_1476d4d6c = 0x1ffff0001ffff;
    *(uint128_u *)&g_1476d4d74 = 0;
    return;
}

void sub_145bb3880(void)
{
    *(v256_u *)&g_1476d4c1a = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d4c10 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1476d4c00 = (void *)&g_146205e60;
    *(uint64_u *)&g_1476d4c50 = 0;
    *(uint128_t *)&g_1476d4c40 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&g_1476d4c58 = 0;
    }
    *(uint8_t *)&g_1476d4c60 = 0;
    *(uint8_t *)&g_1476d4c61 = 0;
    *(uint32_u *)&g_1476d4c80 = 0;
    *(uint64_u *)&g_1476d4ca0 = 0;
    *(uint128_u *)&g_1476d4c88 = 0;
    *(uint32_u *)&g_1476d4c98 = 0;
    *(uint64_u *)&g_1476d4ca8 = 0x740e00000;
    *(uint128_t *)&g_1476d4cb0 = 0;
    *(uint64_u *)&g_1476d4cc4 = 0x3fc90fdb40c90fdb;
    *(uint32_u *)&g_1476d4cc0 = 0;
    return;
}

void sub_145bb3970(void)
{
    *(v256_u *)&g_1476d4a6a = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476d4a60 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_1476d4a50 = (void *)&g_146205e80;
    *(uint32_u *)&g_1476d4ab0 = 0;
    *(uint128_t *)&g_1476d4a90 = 0;
    *(uint128_u *)&g_1476d4a9d = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&g_1476d4ab4 = 0;
    }
    *(uint64_u *)&g_1476d4ab8 = 0;
    *(uint64_u *)&g_1476d4ac0 = 0x3f800000;
    *(uint64_u *)((void *)&g_1476d4ac0 + 8) = 0;
    *(uint64_u *)&g_1476d4ad0 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_1476d4ad0 + 8) = 0;
    *(uint64_u *)&g_1476d4ae0 = 0;
    *(uint64_u *)((void *)&g_1476d4ae0 + 8) = 0x3f800000;
    *(uint32_u *)&g_1476d4b10 = 0;
    *(uint16_u *)&g_1476d4b20 = 0;
    *(uint64_u *)&g_1476d4b00 = 0;
    *(uint128_t *)&g_1476d4af0 = 0;
    *(uint128_t *)&g_1476d4b30 = 0;
    *(uint64_u *)&g_1476d4b3d = 0;
    *(v256_u *)&g_1476d4b48 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_1476d4b68 = 0;
    *(uint128_t *)&g_1476d4b70 = 0;
    *(uint128_u *)&g_1476d4b7a = 0;
    return;
}
