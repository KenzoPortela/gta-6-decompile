#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b93960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"
#include "americas/src/sub_story/game/scene/scene_141da76e0.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145270ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550abd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145b790a0.h"
#include "americas/src/sub_story/game/animation/animation_145b79160.h"
#include "americas/src/sub_story/game/animation/animation_145b792e0.h"
#include "americas/src/sub_story/game/animation/animation_145b793a0.h"

void sub_145b93960(uint32_t a1)
{
    struct s_141da76e0_0 *v1;

    if (a1 != 2) {
        return;
    }
    sub_145b93a30();
    sub_145b939b0();
    v1 = (struct s_141da76e0_0 *)sub_144f97130(376);
    sub_141da76e0(v1);
    *(ptr_u *)&g_14ab7f638 = v1;
    sub_145b93ab0(((struct s_140201750_32 *)(v1))); return;
}

void sub_145b939b0(void)
{
    struct s_145b939b0_32 *v1;
    struct s_145b939b0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b939b0_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0xc785f2a4, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 16);
    }
    v4 = local_10;
    *(ptr_u *)&g_1474558f0 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b93a30(void)
{
    struct s_145b93a30_32 *v1;
    struct s_145b93a30_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, ((uint64_t)(sub_144fc99c0(0, 5))));
    v1 = (struct s_145b93a30_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, 0x5c8e3add, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 64);
    }
    v4 = local_10;
    *(ptr_u *)&g_1474558f8 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_145b93ab0(struct s_145b93ab0_0 *a1)
{
    uint8_t local_28[32];

    sub_145b93b70();
    a1->f0x114_32 = 0x15e00000;
    sub_145b93b90(2, ((uint64_t)(sub_145270ed0)));
    ((void (*)(FD_ANYARGS))sub_145b93bc0)(a1, 208);
    if (*(int32_u *)&g_1474559d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474559d0);
        if (*(uint32_u *)&g_1474559d0 == -1) {
            *(uint64_u *)local_28 = 0;
            *(ptr_u *)&local_28[8] = (void *)sub_142278510;
            *(uint128_u *)&local_28[16] = 0;
            ((struct class_1465b5a10 *)((struct class_1465b5a10 *)&g_147455930))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 1, 0x61acd5c0, ((struct s_1400548c0_2 *)(local_28)));
            atexit(sub_142278520);
            sub_1455db934(&g_1474559d0); return;
        }
    }
    return;
}

void sub_145b93b70(void)
{
    sub_145b93b80(); return;
}

void sub_145b93b80(void)
{
    sub_140075140(); return;
}

void sub_145b93b90(uint16_t a1, uint64_t a2)
{
    *(uint64_u *)(((char *)(sub_144d9eda0())) + ((uint64_t)a1 << 3) + 0x16880) = a2;
    return;
}

void sub_145b93bc0(struct s_145b93bc0_0 *a1)
{
    sub_145520620(((struct s_140003fc0_36 *)(((char *)((void *)a1)) + 280)), *(uint32_u *)&g_14ab3ce08);
    if (a1->f0x124_32 != 0) {
        memset(((void *)(a1->f0x118_64)), 0, (uint64_t)a1->f0x120_32 << 2);
    }
    sub_14550abd0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 296)), *(uint32_u *)&g_14a955188);
    if (a1->f0x132_16 != 0) {
        memset(((void *)(a1->f0x128_64)), 0, (uint32_t)a1->f0x130_16 << 2);
    }
    sub_14550abd0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 312)), *(uint32_u *)&g_1493f3678);
    if (a1->f0x142_16 != 0) {
        memset(((void *)(a1->f0x138_64)), 0, (uint32_t)a1->f0x140_16 << 2);
    }
    sub_145520620(((struct s_140003fc0_36 *)(((char *)((void *)a1)) + 328)), *(uint32_u *)&g_148004820);
    if (a1->f0x154_32 == 0) {
        return;
    }
    memset(((void *)(a1->f0x148_64)), 0, (uint64_t)a1->f0x150_32 << 2); return;
}
