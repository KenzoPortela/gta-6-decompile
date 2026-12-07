#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145becc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/audio/audio_141351b30.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/network/network_141de7530.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ebe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145becc90(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 0)) {
        sub_145becce0(); return;
    }
    if (__builtin_expect(!!(a1 != 2), 0)) {
        return;
    }
    sub_145becec0();
    sub_145beccf0(&g_1492dfb50, &g_149eddd88);
    sub_145beccf0(&g_149e714b0, &g_149edddb0); return;
}

void sub_145becce0(void)
{
    if (*(uint16_u *)&g_149eddcb8 == 0) {
        sub_141de7530(); return;
    }
    return;
}

uint64_t sub_145beccf0(struct s_145beccf0_0 *a1, struct s_145beccf0_1 *a2)
{
    struct s_145beccf0_34 *v1;
    uint64_t v2, v4;
    uint32_t v3, v5;
    void *v6;

    if (__builtin_expect(!!(*(int32_u *)&g_147c1f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c1f018);
        if (*(uint32_u *)&g_147c1f018 == -1) {
            *(uint64_u *)&g_147c1f000 = 127;
            *(uint64_u *)&g_147c1eff8 = 0xffffffff00000000;
            *(uint32_u *)&g_147c1f008 = 0;
            *(uint32_u *)&g_147c1f014 = 1000;
            sub_1455db934(&g_147c1f018);
        }
    }
    v1 = (struct s_145beccf0_34 *)sub_144f97130(64);
    *(uint128_t *)&v1->f0x10_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(v256_u *)&v1->f0x20_64 = v256(0, 0, 0, 0);
    *(uint128_t *)v1 = *(uint128_t *)a1;
    v1->f0x10_64 = a1->f0x10_64;
    v2 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&v1->f0x20_64);
    if (-v2 == 0) {
        v1->f0x28_64 = (uint64_t)a2;
        v1->f0x20_64 = (uint64_t)a2;
        v1->f0x30_64 = 1;
    }
    sub_140004b40(&g_147c1eff8);
    v3 = *(uint32_u *)&g_147c1cca4;
    if (v3 != *(uint32_u *)&g_147c1cca0) {
        v4 = v3;
    } else {
        v5 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_145bece60)((v3 > 1 ? v5 : 1) + v3, (uint8_t)v5);
        v4 = *(uint32_u *)&g_147c1cca4;
    }
    v6 = *(ptr_u *)&g_147c1cca8;
    *(uint32_u *)&g_147c1cca4 = v4 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v4 << 3)) = v1;
    return ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_147c1eff8, __noarg);
}

void sub_145bece60(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147c1cca4;
    v3 = *(ptr_u *)&g_147c1cca8;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147c1cca8 = v1;
    *(uint32_u *)&g_147c1cca0 = a1;
    return;
}

void sub_145becec0(void)
{
    struct s_145becec0_32 *v1;
    struct s_145becec0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_145becec0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x4134e050, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 2504);
    }
    v4 = local_10;
    *(ptr_u *)&g_147efff10 = v1;
    sub_144fd9d80(v4);
    return;
}
