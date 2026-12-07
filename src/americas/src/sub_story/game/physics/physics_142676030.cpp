#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031e30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/task/ai_1403d60f0.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/scene/scene_14043a7c0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/physics/physics_14044b6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140624ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/scene/scene_140a82330.h"
#include "americas/src/sub_story/game/task/ai_140ac3f30.h"
#include "americas/src/sub_story/game/peds/peds_140ca4970.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140d9ffa0.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9220.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/network/network_141d27eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/physics/physics_141f95e40.h"
#include "americas/src/sub_story/game/peds/peds_141f95ff0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/task/ai_142670f20.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed20.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/peds/peds_144ed7ea0.h"
#include "americas/src/sub_story/game/audio/audio_144eea9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/physics/physics_1454c5c30.h"
#include "americas/src/sub_story/game/physics/physics_1455b08c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1456eb0c0.h"
#include "americas/src/sub_story/game/physics/physics_145cbfba0.h"

uint64_t sub_142676030(void)
{
    *(ptr_u *)&g_148efa108 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_148efa108)))));
}

void sub_1426760c0(void)
{
    sub_1421b9400(((struct class_146628a10 *)(&g_1476d5c98))); return;
}

void sub_1426760d0(void)
{
    uint32_t v1;
    struct s_1426760d0_32 *v2;
    uint64_t v3, v4, v8, v10;
    void *v5, *v6, *v7, *v9;

    v1 = *(uint32_u *)&g_1476d5cd4;
    if (v1 == 0) {
        *(uint64_u *)&g_1476d5cd0 = 0x2717;
        return;
    }
    v2 = (struct s_1426760d0_32 *)&g_1476d5d08;
    v3 = (uint64_t)v1 * 88;
    do {
        if (v2->f0x22_16 != 0) {
            v4 = v2->f0x18_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        *(uint32_u *)(((char *)((void *)v2)) - 12) = 0;
        v5 = ((char *)((void *)v2)) - 8;
        v6 = *(ptr_u *)v5;
        if (((v6 == NULL) | (v2 == v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(uint32_u *)(((char *)((void *)v2)) - 16) = 1;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(((char *)((void *)v2)) - 28) = 0;
        v7 = ((char *)((void *)v2)) - 24;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(((char *)((void *)v2)) - 32) = 0;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(((char *)((void *)v2)) - 44) = 0;
        v9 = ((char *)((void *)v2)) - 40;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(((char *)((void *)v2)) - 48) = 0;
        *(uint64_u *)v9 = 0;
        v2 = ((struct s_140788170_33 *)(((char *)((void *)v2)) + 88));
        v3 = v3 - 88;
    } while (v3 != 0);
    *(uint64_u *)&g_1476d5cd0 = 0x2717;
    return;
}

void sub_1426761a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477accc4 = 0;
    v1 = *(uint64_u *)&g_1477accc8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477accc0 = 0;
    *(uint64_u *)&g_1477accc8 = 0;
    return;
}

uint128_t sub_1426761e0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1477accd8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1477accd8 = 0;
    return 0;
}

uint128_t sub_142676210(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1477acce8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1477acce8 = 0;
    return 0;
}

void sub_142676240(void)
{
    uint64_t rcx;
    uint16_t v1, v4, v10, v13, v15;
    uint32_t v2, v5, v11, v16, v18;
    void *v3, *v12, *v14, *v17;
    uint64_t v6, v7, v8, v19, v20, v21;
    bool v9, v22;

    v1 = *(uint16_u *)&g_1477acd12;
    for (;;) {
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(uint32_u *)&g_1477acd0c;
            v3 = *(ptr_u *)&g_1477acd00;
            v4 = *(uint16_u *)(*(uint64_u *)&g_1477acd18 + ((uint64_t)v1 << 1));
            v5 = v2 * v1;
            v6 = (uint64_t)(uint16_t)(v5 / v2) << 32;
            v7 = *(uint64_u *)&g_1477accf8;
            for (;;) {
                *(uint16_u *)(((char *)(v3)) + v5) = (uint16_t)(v7 >> 32);
                v8 = atomic_cas64((uint64_t)&g_1477accf8, v7, (uint32_t)(v7 + 1) | v6 | ((v7 & 0xffff000000000000) + 0x1000000000000));
                v9 = v7 == v8;
                if (v7 != v8) {
                    v7 = v9 ? v7 : v8;
                } else {
                    v1 = v4;
                    rcx = v5;
                    break;
                }
            }
        } else {
            v10 = atomic_xchg16((uint64_t)&g_1477acd10, 0xffff);
            v11 = (rcx & 0xffffffffffff0000) | v10;
            if (__builtin_expect(!!(v10 == 0xffff), 1)) {
                *(uint64_u *)&g_1477acd00 = 0;
                return;
            }
            v12 = *(ptr_u *)&g_1477acd18;
            v13 = 0xffff;
            for (;;) {
                v14 = ((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 1);
                v15 = *(uint16_u *)v14;
                *(uint16_u *)v14 = v13;
                if (v15 != 0xffff) {
                    v13 = v11;
                    v11 = v15;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1477acd12 = v11;
            v16 = *(uint32_u *)&g_1477acd0c;
            v1 = *(uint16_u *)v14;
            v17 = *(ptr_u *)&g_1477acd00;
            v18 = (uint16_t)v11 * v16;
            v19 = (uint64_t)(uint16_t)(v18 / v16) << 32;
            v20 = *(uint64_u *)&g_1477accf8;
            for (;;) {
                *(uint16_u *)(((char *)(v17)) + v18) = (uint16_t)(v20 >> 32);
                v21 = atomic_cas64((uint64_t)&g_1477accf8, v20, (uint32_t)(v20 + 1) | v19 | ((v20 & 0xffff000000000000) + 0x1000000000000));
                v22 = v20 == v21;
                v20 = v22 ? v20 : v21;
                if (v22) {
                    rcx = v18;
                    break;
                }
            }
        }
        *(uint16_u *)&g_1477acd12 = v1;
    }
}

void sub_142676390(void)
{
    uint64_t rcx;
    uint16_t v1, v4, v10, v13, v15;
    uint32_t v2, v5, v11, v16, v18;
    void *v3, *v12, *v14, *v17;
    uint64_t v6, v7, v8, v19, v20, v21;
    bool v9, v22;

    v1 = *(uint16_u *)&g_1477ad742;
    for (;;) {
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(uint32_u *)&g_1477ad73c;
            v3 = *(ptr_u *)&g_1477ad730;
            v4 = *(uint16_u *)(*(uint64_u *)&g_1477ad748 + ((uint64_t)v1 << 1));
            v5 = v2 * v1;
            v6 = (uint64_t)(uint16_t)(v5 / v2) << 32;
            v7 = *(uint64_u *)&g_1477ad728;
            for (;;) {
                *(uint16_u *)(((char *)(v3)) + v5) = (uint16_t)(v7 >> 32);
                v8 = atomic_cas64((uint64_t)&g_1477ad728, v7, (uint32_t)(v7 + 1) | v6 | ((v7 & 0xffff000000000000) + 0x1000000000000));
                v9 = v7 == v8;
                if (v7 != v8) {
                    v7 = v9 ? v7 : v8;
                } else {
                    v1 = v4;
                    rcx = v5;
                    break;
                }
            }
        } else {
            v10 = atomic_xchg16((uint64_t)&g_1477ad740, 0xffff);
            v11 = (rcx & 0xffffffffffff0000) | v10;
            if (__builtin_expect(!!(v10 == 0xffff), 1)) {
                *(uint64_u *)&g_1477ad730 = 0;
                return;
            }
            v12 = *(ptr_u *)&g_1477ad748;
            v13 = 0xffff;
            for (;;) {
                v14 = ((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 1);
                v15 = *(uint16_u *)v14;
                *(uint16_u *)v14 = v13;
                if (v15 != 0xffff) {
                    v13 = v11;
                    v11 = v15;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1477ad742 = v11;
            v16 = *(uint32_u *)&g_1477ad73c;
            v1 = *(uint16_u *)v14;
            v17 = *(ptr_u *)&g_1477ad730;
            v18 = (uint16_t)v11 * v16;
            v19 = (uint64_t)(uint16_t)(v18 / v16) << 32;
            v20 = *(uint64_u *)&g_1477ad728;
            for (;;) {
                *(uint16_u *)(((char *)(v17)) + v18) = (uint16_t)(v20 >> 32);
                v21 = atomic_cas64((uint64_t)&g_1477ad728, v20, (uint32_t)(v20 + 1) | v19 | ((v20 & 0xffff000000000000) + 0x1000000000000));
                v22 = v20 == v21;
                v20 = v22 ? v20 : v21;
                if (v22) {
                    rcx = v18;
                    break;
                }
            }
        }
        *(uint16_u *)&g_1477ad742 = v1;
    }
}

void sub_1426764e0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1477ae160;
    v2 = *(uint32_u *)&g_1477ae158;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1477ae15c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1477ae158 = 0;
    *(uint64_u *)&g_1477ae160 = 0;
    return;
}

void sub_142676620(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477ae18c = 0;
    v1 = *(uint64_u *)&g_1477ae190;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477ae188 = 0;
    *(uint64_u *)&g_1477ae190 = 0;
    return;
}

void sub_142676660(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1477ae19c = 0;
    v1 = *(uint64_u *)&g_1477ae1a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1477ae198 = 0;
    *(uint64_u *)&g_1477ae1a0 = 0;
    return;
}

void sub_1426766a0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1477ae1b8;
    v2 = *(uint32_u *)&g_1477ae1b0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1477ae1b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1477ae1b0 = 0;
    *(uint64_u *)&g_1477ae1b8 = 0;
    return;
}

void sub_1426767e0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1477ae2c8 != 0) {
        v1 = *(uint64_u *)&g_1477ae2b8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142676800(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1477ae2e0 != 0) {
        v1 = *(uint64_u *)&g_1477ae2d0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142676820(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_1477ae3d8)));
    v1 = *(uint64_u *)&g_1477ae3e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1477ae3e0 = 0;
    return;
}

void sub_142676860(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_1477ae3e8)));
    v1 = *(uint64_u *)&g_1477ae3f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1477ae3f0 = 0;
    return;
}

void sub_1426768a0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1477ae440;
    v2 = *(uint32_u *)&g_1477ae438;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1477ae43c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1477ae438 = 0;
    *(uint64_u *)&g_1477ae440 = 0;
    return;
}

void sub_1426769e0(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_1477ae48a != 0) {
        v1 = *(uint64_u *)&g_1477ae480;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1477ae47a != 0) {
        v2 = *(uint64_u *)&g_1477ae470;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

int32_t sub_142676a30(void)
{
    sub_1406b9940(((struct s_140001550_33 *)(&g_1477ae4a0)));
    return sub_144fefc30(&g_1477ae4a0);
}

void sub_142676a60(void)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    v1 = (void *)&g_1477aeab0;
    v2 = 0xfffffffffffffa00;
    do {
        *(uint32_u *)(((char *)(v1)) - 12) = 0;
        v3 = ((char *)(v1)) - 8;
        v4 = *(ptr_u *)v3;
        if (((v4 == NULL) | (v1 == v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        *(uint32_u *)(((char *)(v1)) - 16) = 4;
        *(uint64_u *)v3 = 0;
        v1 = ((char *)(v1)) - 48;
        v2 = v2 + 48;
    } while (v2 != 0);
    return;
}

uint64_t sub_142676ac0(void)
{
    *(ptr_u *)&g_14788fb58 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_14788fb58)))));
}

uint64_t sub_142676b50(void)
{
    *(ptr_u *)&g_14999efb8 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_14999efb8)))));
}

void sub_142676be0(void)
{
    sub_1428d5050(((struct s_141b505a0_0 *)(&g_14999ef88))); return;
}

uint64_t sub_142676bf0(void)
{
    *(ptr_u *)&g_14999ef50 = (void *)&g_146208540;
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_14003d350_38 *)(&g_14999ef50)))));
}

uint64_t sub_142676c80(void)
{
    *(ptr_u *)&g_1477aead0 = (void *)&g_146208548;
    sub_145cbfba0();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1477aeb28)), ((struct s_14003d350_38 *)(&g_1477aead0)))));
}

uint64_t sub_142676cc0(void)
{
    *(ptr_u *)&g_147894bc8 = (void *)&g_146208548;
    sub_145cbfba0();
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_1477aeb28)), ((struct s_14003d350_38 *)(&g_147894bc8)))));
}

uint64_t sub_142676d00(void)
{
    *(ptr_u *)&g_149dc6248 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_149dc6248)))));
}

struct class_146208548 *class_146208548::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146208548_vtbl *)((void *)&g_146208548));
    sub_145cbfba0();
    sub_1428d5060(((struct s_141b505a0_0 *)(&g_1477aeb28)), ((struct s_14003d350_38 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_142676de0(void)
{
    sub_1428d5050(((struct s_141b505a0_0 *)(&g_1477aeb28))); return;
}

struct class_146208540 *class_146208540::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146208540_vtbl *)((void *)&g_146208540));
    if (__builtin_expect(!!(*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_14003d350_38 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_142676e90(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14999ef4a != 0) {
        v1 = *(uint64_u *)&g_14999ef40;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void *sub_142676eb0(void *a1)
{
    void *v1, *v2, *v11;
    struct s_142676eb0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_148efa114);
    if (v2 != NULL) {
        return v2;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5be0));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v2 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            *(ptr_u *)v2 = (void *)&g_146208520;
            *(ptr_u *)(((char *)(v2)) + 8) = a1;
            *(uint64_u *)(((char *)(v2)) + 16) = 0x3f800000;
            *(uint64_u *)(((char *)(v2)) + 24) = 0;
            *(uint64_u *)(((char *)(v2)) + 32) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(v2)) + 40) = 0;
            *(uint64_u *)(((char *)(v2)) + 48) = 0;
            *(uint64_u *)(((char *)(v2)) + 56) = 0x3f800000;
            *(uint128_t *)(((char *)(v2)) + 64) = 0;
            sub_145290d80(sub_144e3bfa0(a1), v2);
            return v2;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

struct class_146208520 *class_146208520::vf0(uint32_t a2)
{
    struct s_142676fb0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5be0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_146208520__vf1(void)
{
    return *(uint32_u *)&g_148efa114;
}

void sub_142677090(struct s_142677090_0 *a1)
{
    uint8_t v1;
    int32_t v2, v6, v10, v11, v12, v18, v19, v21, v23, v24;
    struct s_142677090_32 *v3;
    uint64_t v4, v8, v9, v16, v17;
    uint16_t v5;
    void *v7, *v20, *v22;
    bool v13;
    int32_t v14, v15;

    v1 = a1->f0x83_8;
    v2 = a1->f0x78_32;
    if (((v1 != 255) | ((uint32_t)sub_144d9ed20(v1, a1->f0x84_8) != 3)) != 0) {
        return;
    }
    v3 = ((struct s_14011ab90_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_1476d5be8)), v2)));
    if (v3 == NULL) {
        return;
    }
    v4 = sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), a1->f0x58_32);
    v5 = v3->f0x28_16;
    if (v5 == 0) {
        a1->f0x83_8 = 254;
        return;
    }
    v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v4 + 32) + ((uint64_t)a1->f0x82_8 << 2));
    v7 = (void *)v3->f0x20_64;
    v8 = 0;
    v9 = (uint32_t)v5 - 1;
    for (;;) {
        v10 = v8 + v9;
        v11 = v10 >> 1;
        v12 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 2));
        if (v12 == v6) break;
        v13 = v12 < v6;
        v14 = v13 ? (uint32_t)v9 : v11 - 1;
        v15 = v13 ? v11 + 1 : (uint32_t)v8;
        if (v15 > v14) {
            a1->f0x83_8 = 254;
            return;
        }
        v8 = (uint32_t)v15;
        v9 = (uint32_t)v14;
    }
    a1->f0x83_8 = (uint8_t)(v10 >> 1);
    v16 = *(uint64_u *)(v3->f0x30_64 + ((uint64_t)(uint8_t)(v10 >> 1) << 3)) + 16;
    if (*(uint64_u *)v16 == 0) {
        return;
    }
    if ((~v2 & 0x3fffff) == 0) {
        a1->f0x83_8 = 254;
        return;
    }
    a1->f0x83_8 = 253;
    v17 = *(uint64_u *)v16;
    v18 = *(uint32_u *)(*(uint64_u *)&g_148420950 + ((v17 % *(uint32_u *)&g_148420958) << 2));
    if (v18 == -1) {
        v19 = 0x3fffff;
        a1->f0x78_32 = v19;
        return;
    }
    v20 = *(ptr_u *)&g_148420940;
    v21 = v18;
    for (;;) {
        v22 = ((char *)(v20)) + ((uint64_t)v21 << 4);
        if (*(uint64_u *)v22 == v17) break;
        v23 = *(uint32_u *)(((char *)(v22)) + 12);
        if (v23 == -1) {
            v19 = 0x3fffff;
            a1->f0x78_32 = v19;
            return;
        }
        v21 = v23;
    }
    v24 = *(uint32_u *)(((char *)(v22)) + 8);
    if (v24 == -1) {
        v19 = 0x3fffff;
    } else {
        v19 = ((*(uint32_u *)&g_1484208cc & 0x3f) << 22) | (v24 & 0x3fffff);
    }
    a1->f0x78_32 = v19;
    return;
}

void sub_1426771f0(void)
{
    uint32_t v1;
    struct s_1426771f0_32 *v2;
    uint64_t v3, v4, v8, v10, v11, v12, v13;
    void *v5, *v6, *v7, *v9;

    v1 = *(uint32_u *)&g_1476d5cd4;
    if (v1 != 0) {
        v2 = (struct s_1426771f0_32 *)&g_1476d5d08;
        v3 = (uint64_t)v1 * 88;
        do {
            if (v2->f0x22_16 != 0) {
                v4 = v2->f0x18_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
            }
            *(uint32_u *)(((char *)((void *)v2)) - 12) = 0;
            v5 = ((char *)((void *)v2)) - 8;
            v6 = *(ptr_u *)v5;
            if (((v6 == NULL) | (v2 == v6)) == 0) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)(((char *)((void *)v2)) - 16) = 1;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(((char *)((void *)v2)) - 28) = 0;
            v7 = ((char *)((void *)v2)) - 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)((void *)v2)) - 32) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(((char *)((void *)v2)) - 44) = 0;
            v9 = ((char *)((void *)v2)) - 40;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)((void *)v2)) - 48) = 0;
            *(uint64_u *)v9 = 0;
            v2 = ((struct s_140788170_33 *)(((char *)((void *)v2)) + 88));
            v3 = v3 - 88;
        } while (v3 != 0);
    }
    v11 = *(uint64_u *)&g_1477acce8;
    *(uint64_u *)&g_1476d5cd0 = 0x2717;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = *(uint64_u *)&g_1477accd8;
    *(uint128_u *)&g_1477acce8 = 0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_1477accc4 = 0;
    *(uint128_u *)&g_1477accd8 = 0;
    v13 = *(uint64_u *)&g_1477accc8;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_1477accc8 = 0;
    *(uint32_u *)&g_1477accc0 = 0;
    sub_1421b9400(((struct class_146628a10 *)(&g_1476d5c98))); return;
}

void sub_142677340(uint32_t a1)
{
    uint32_t v1, v2, v7, v8, v10, v11;
    bool v3;
    uint64_t v4, v15, v17;
    struct s_142677340_32 *v5;
    uint16_t v6;
    void *v9;
    int32_t v12, v13, v14, v16, v18;

    v1 = *(uint32_u *)&g_1476d5cd4;
    if (v1 == 0) {
        return;
    }
    v2 = a1 & 0x3fffff;
    v3 = v2 != 0x3fffff;
    v4 = (uint64_t)v1 * 88 + (uint64_t)g_1476d5cd8;
    v5 = (struct s_142677340_32 *)g_1476d5cd8;
    do {
        v6 = v5->f0x50_16;
        if (v6 == 0) goto continue_b13;
        v7 = 0;
        v8 = v6;
        do {
            v9 = (void *)v5->f0x48_64;
            v10 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v7 << 4) + 8) & 0x3fffff;
            if ((uint8_t)(v10 != 0x3fffff ? (uint32_t)((v2 == v10) & v3) : (uint32_t)(v2 == 0x3fffff)) != 1) {
                v7 = v7 + 1;
            } else if (v5->f0x40_8 != 1) {
                v11 = v8 - 1;
                v5->f0x50_16 = v11;
                *(uint128_u *)(((char *)(v9)) + ((v7 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v9)) + ((v11 & 0xffff) << 4));
                v8 = v5->f0x50_16;
            } else {
                v12 = (uint16_t)v7;
                v13 = (uint32_t)(uint16_t)v8 - 1;
                if (__builtin_expect(!!(v13 <= v12), 1)) {
                    v8 = v13;
                } else {
                    v14 = (uint16_t)v7;
                    v15 = (uint64_t)(uint32_t)(v12 << 4) + 16;
                    do {
                        v16 = v14 + 1;
                        v17 = v5->f0x48_64 + v15;
                        *(uint128_u *)(v17 - 16) = *(uint128_u *)v17;
                        v18 = (uint32_t)v5->f0x50_16 - 1;
                        v14 = v16;
                        v15 = v15 + 16;
                    } while (v18 > v14);
                    v8 = v18;
                }
                v5->f0x50_16 = v8;
            }
        } while ((int32_t)v7 < (uint16_t)v8);
    continue_b13:
        v5 = ((struct s_141d49650_37 *)(((char *)((void *)v5)) + 88));
    } while ((uint64_t)v5 != v4);
    return;
}

int8_t sub_142677460(struct s_142677460_0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v5, v6, v7, v9;

    v1 = (void *)a1->f0x10_64;
    for (;;) {
        v2 = atomic_add32((uint64_t)v1, 32);
        v3 = v2 + 32;
        v4 = *(uint32_u *)&g_1476d5cd4;
        if (v2 >= v4) break;
        v5 = v4 < v3 ? v4 : v3;
        if (v2 < v5) {
            v6 = v2;
            do {
                sub_145247960(v6);
                v7 = v6 + 1;
                v6 = v7;
            } while (v5 != v6);
        }
        v1 = (void *)a1->f0x10_64;
    }
    v8 = (void *)a1->f0x18_64;
    v9 = atomic_add32((uint64_t)v8, 1);
    return 1;
}

uint64_t class_146505270::vf20(uint32_t a2, struct s_140005030_32 *a3)
{
    struct s_1426774c0_32 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v5;
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint8_t local_14[4];

    sub_144e6ff70(((struct class_1461ced80 *)(this)), a2, a3);
    v1 = (struct s_1426774c0_32 *)sub_144e929d0(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (uint32_t)v1->f0x84_8 & 7;
    if (v2 == 1) {
        v3 = (uint64_t)local_18;
        v4 = *(uint32_u *)&g_14a92e8a8;
        v5 = v1->f0x58_32;
    } else if (v2 == 2) {
        v3 = (uint64_t)local_1c;
        v4 = *(uint32_u *)&g_14a92e7d8;
        v5 = v1->f0x58_32;
    } else {
        if (v2 != 3) {
            return (uint64_t)v1;
        }
        v3 = (uint64_t)local_14;
        v4 = *(uint32_u *)&g_14a92e708;
        v5 = v1->f0x58_32;
    }
    sub_144d9edb0(v4, ((void *)(v3)), v5);
    v6 = a3->f0x4_32;
    if (v6 == a3->f0x0_32) {
        v1 = (struct s_1426774c0_32 *)(uint64_t)v6;
    } else {
        v7 = *(uint32_u *)v3;
        a3->f0x4_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v6 << 2) + 8) = v7;
        v1 = (struct s_1426774c0_32 *)(uint64_t)v6;
    }
    return (uint64_t)v1;
}

void *class_146505270::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v6, v12, v13, v14, v16, v17, v21, v22, v23, v25, v29, v30;
    bool v4;
    uint32_t v5, v10, v11, v15, v19, v20, v24, v27, v28;
    uint8_t v7;
    void *v8, *v9, *v18, *v26;

    v1 = *(uint64_u *)&g_1476d5cb8;
    for (;;) {
        if ((uint32_t)v1 == -2) break;
        v2 = *(uint32_u *)(*(uint64_u *)&g_1476d5c98 + *(uint32_u *)&g_1476d5ca0 * (uint32_t)v1) | (v1 & 0xffffffff00000000);
        v3 = atomic_cas64((uint64_t)&g_1476d5cb8, v1, v2);
        v4 = v1 == v3;
        if (__builtin_expect(!!(v1 == v3), 0)) {
            v5 = atomic_add32((uint64_t)&g_1476d5ca8, 1);
            v6 = *(uint64_u *)&g_1476d5cc0 + ((uint32_t)v1 >> 3);
            v7 = atomic_or8(v6, (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7)));
            v8 = *(ptr_u *)&g_1476d5c98;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + *(uint32_u *)&g_1476d5ca0 * (uint32_t)v1;
            if (*(uint64_u *)&g_1476d5cb0 != 0) {
                sub_14004c030(((struct class_146628a10 *)(&g_1476d5c98)), v9);
            }
            *(uint64_u *)v9 = 0;
            v10 = *(uint32_u *)&g_1476d5cd4;
            v11 = ((this->f0xc_32 & 0x3f) << 22) | ((uint32_t)(((uint64_t)v9 - *(uint64_u *)&g_1476d5c98) / *(uint32_u *)&g_1476d5ca0) & 0x3fffff);
            *(uint32_u *)a2 = v11;
            v12 = a4 % v10 * 88;
            v13 = v12 + (uint64_t)g_1476d5cd8;
            v14 = v12 + (uint64_t)g_1476d5cec;
            v15 = *(uint32_u *)v14;
            v16 = v12 + (uint64_t)g_1476d5ce8;
            if (__builtin_expect(!!(v15 != *(uint32_u *)v16), 0)) {
                v17 = v15;
                v18 = *(ptr_u *)(g_1476d5cf0 + v12);
            } else {
                v19 = (v15 > 1 ? v15 >> 1 : 1) + v15;
                v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
                v20 = *(uint32_u *)v14;
                if (v20 != 0) {
                    memcpy(v18, ((void *)(*(uint64_u *)(g_1476d5cf0 + v12))), (uint64_t)v20 << 2);
                }
                v21 = v12 + (uint64_t)g_1476d5cf0;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(ptr_u *)v21 = v18;
                *(uint32_u *)v16 = v19;
                v17 = *(uint32_u *)v14;
            }
            *(uint32_u *)v14 = v17 + 1;
            *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v11;
            v23 = v12 + (uint64_t)g_1476d5cdc;
            v24 = *(uint32_u *)v23;
            if (v24 != *(uint32_u *)v13) {
                v25 = v24;
                v26 = *(ptr_u *)(g_1476d5ce0 + v12);
            } else {
                v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                v26 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                v28 = *(uint32_u *)v23;
                if (v28 != 0) {
                    memcpy(v26, ((void *)(*(uint64_u *)(g_1476d5ce0 + v12))), (uint64_t)v28 << 3);
                }
                v29 = v12 + (uint64_t)g_1476d5ce0;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(ptr_u *)v29 = v26;
                *(uint32_u *)v13 = v27;
                v25 = *(uint32_u *)v23;
            }
            *(uint32_u *)v23 = v25 + 1;
            *(uint64_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = a4;
            sub_144ed8230(v11);
            return a2;
        }
        v1 = v4 ? v1 : v3;
    }
    __trap("bp");
}

int32_t class_146505270__vf30(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v1 != 0x3fffff), 0)) {
        return ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_1476d5cc0 + (v1 >> 3)) >> (a2 & 7)) & 1;
    }
    return 0;
}

int32_t class_146505270__vf31(void)
{
    return *(uint32_u *)&g_1476d5ca8;
}

uint64_t sub_1426777b0(void)
{
    int64_t v1, v3, v12;
    bool v2, v10;
    void *v4, *v8;
    uint64_t v5, v6;
    uint8_t v7, v9;
    uint32_t v11;

    sub_144fab4b0(16);
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1451f71b0)(16);
    v2 = (uint32_t)v1 == 1;
    if ((uint32_t)v1 != 1) {
    } else {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_142677880)(16);
    }
    if (*(uint8_t *)&g_1477ae170 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_1477ae180;
        v5 = 0;
        v6 = 0;
        v7 = 1;
        do {
            v8 = ((char *)(v4)) + v5;
            v9 = atomic_cas8((uint64_t)v8, 255, (uint8_t)v2);
            v10 = v9 == 255;
            if ((~v10 & ((uint8_t)(v10 ? ((uint64_t)v1 & 0xffffffffffffff00) | 255 : ((uint64_t)v1 & 0xffffffffffffff00) | v9) != (uint8_t)v2)) == 0) {
                sub_144eea9a0(((struct s_140005030_32 *)(*(uint64_u *)&g_1477ae178 + v6)));
                v7 = *(uint8_t *)&g_1477ae170;
                v4 = *(ptr_u *)&g_1477ae180;
            }
            v11 = (v7 & 1) != 0 ? (uint32_t)28 : 0;
            v5 = v5 + 1;
            v1 = v11;
            v6 = v6 + 64;
        } while (v11 > (uint32_t)v5);
        v3 = v11;
    }
    while (v3 >= 1) {
        v12 = v3 - 1;
        if (*(uint8_t *)(*(uint64_u *)&g_1477ae180 + v3 - 1) != (uint8_t)v2) {
            sub_144eea9a0(((struct s_140005030_32 *)((v12 << 6) + *(uint64_u *)&g_1477ae178)));
            break;
        }
        v3 = v12;
    }
    sfence();
    return ((uint64_t)(sub_144da28d0(16)));
}

uint64_t sub_142677880(void)
{
    uint32_t v1, v2, v5, v6, v7, v10, v13;
    uint64_t v3, v9;
    void *v4, *v8, *v12;
    struct s_142677880_32 *v11;

    v1 = atomic_add32((uint64_t)&g_1477ae1a8, 1);
    v2 = v1;
    v3 = (uint64_t)*(uint8_t *)&g_1477ae1c0 * 5;
    for (;;) {
        if (v2 >= (uint32_t)v3) break;
        v4 = *(ptr_u *)&g_1477ae1a0;
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v2 << 2));
        v6 = *(uint32_u *)(((char *)(v4)) + ((int64_t)(int32_t)v2 << 2) + 4);
        if (v6 <= v5) goto continue_b8;
        v7 = *(uint32_u *)&g_1477ae494;
        v8 = *(ptr_u *)&g_1477ae190;
        v9 = v5;
        v10 = v6 - v5;
        do {
            v11 = ((struct s_1400095a0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
            v12 = (void *)v11->f0x28_64;
            if (v12 != NULL) {
                VCALL(v12, 3)(v12, v11, v7);
                v8 = *(ptr_u *)&g_1477ae190;
            }
            v9 = v9 + 1;
            v10 = v10 - 1;
        } while (v10 != 0);
        v3 = (uint64_t)*(uint8_t *)&g_1477ae1c0 * 5;
    continue_b8:
        v13 = atomic_add32((uint64_t)&g_1477ae1a8, 1);
        v2 = v13;
    }
    return v3;
}

void sub_142677910(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v7, v9, v12, v13, v30, v41;
    void *v2, *v4, *v6, *v8, *v11, *v18, *v21, *v24;
    uint32_t v5, v10, v14, v15, v17, v19, v20, v23, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40;
    uint8_t v16;
    uint128_t v22;
    uint64_t local_60;

    v1 = a2 - (uint64_t)a1;
    if (*(uint32_u *)&g_1477ae188 >= (uint32_t)(v1 >> 5)) {
        if ((uint32_t)(v1 >> 5) == 0) {
            v2 = *(ptr_u *)&g_1477ae190;
            v3 = *(uint32_u *)&g_1477ae18c;
            sub_142677c00(v2, ((char *)(v2)) + (v3 << 3), v3); return;
        }
    } else {
        v4 = (void *)sub_144d9c140(8, (v1 >> 2) & 0x7fffffff8);
        v5 = *(uint32_u *)&g_1477ae18c;
        v6 = *(ptr_u *)&g_1477ae190;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v4, v6, (uint64_t)v5 << 3);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        *(ptr_u *)&g_1477ae190 = v4;
        *(uint32_u *)&g_1477ae188 = (uint32_t)(v1 >> 5);
    }
    v7 = 0;
    do {
        v8 = ((char *)(a1)) + (v7 << 5);
        if ((*(uint8_t *)(((char *)(v8)) + 12) & 1) == 0) {
            v9 = 0;
        } else {
            v9 = *(uint64_u *)v8;
        }
        v11 = *(ptr_u *)&g_1477ae190;
        v10 = *(uint32_u *)&g_1477ae18c;
        *(uint32_u *)&g_1477ae18c = v10 + 1;
        *(uint64_u *)(((char *)(v11)) + ((uint64_t)v10 << 3)) = v9;
        v12 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
        v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
        v14 = (v13 >> 33) ^ v13;
        v15 = v14 >> 7;
        v16 = (uint8_t)v14 & 0x7f;
        for (;;) {
            v17 = *(uint32_u *)&g_1477ae1b0;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                v18 = *(ptr_u *)&g_1477ae1b8;
                v19 = v17 - 1;
                v20 = v15 & v19;
                for (;;) {
                    v21 = ((char *)(v18)) + (uint64_t)v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = ((char *)(v21)) + 16;
                        local_60 = (uint64_t)v24;
                        v25 = (uint16_t)v23;
                        for (;;) {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(((char *)(v24)) + (v26 << 4)) == v9) {
                                v27 = v17 << 4;
                                v28 = v26 | (v20 << 4);
                                if (v28 == v27) goto break_b29;
                                v29 = v27 - 1;
                                v30 = v28;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)((uint32_t)v30 >> 4) * 272 + ((uint32_t)v30 & 0xf)))) goto break_b29;
                                    if (v29 == (uint32_t)v30) goto break_b29;
                                    v30 = (uint32_t)(v30 + 1);
                                }
                            }
                            v31 = (v25 - 1) & v25;
                            if (v31 == 0) break;
                            v25 = v31;
                        }
                    }
                    v32 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v32 != 0) break;
                    v20 = (v20 + 1) & v19;
                }
                v33 = *(uint32_u *)&g_1477ae1b4;
                if (v33 == v17 * 1392 / 100) {
                    v34 = v33;
                    goto continue_b21;
                }
                v35 = ctz32(v32);
                v36 = v17 << 4;
                v37 = (v20 << 4) | v35;
                *(uint8_t *)(((char *)(v21)) + v35) = v16;
                *(uint32_u *)&g_1477ae1b4 = v33 + 1;
                if (v37 == v36) {
                    v38 = v36;
                } else {
                    v39 = v37;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) {
                            v38 = v39;
                            goto L_b28;
                        }
                        v40 = v39 + 1;
                        v39 = v40;
                    } while (v36 != v39);
                    v38 = v36;
                }
            L_b28:
                v41 = ((v38 & 0xf) << 4) + ((uint64_t)v18 + (uint64_t)(v38 >> 4) * 272);
                *(uint64_u *)(v41 + 16) = v9;
                *(uint32_u *)(v41 + 24) = 0;
                break;
            }
            v34 = 0;
        continue_b21:
            sub_141f95e40(v34 << 1);
        }
    break_b29:
        v7 = v7 + 1;
    } while (v7 != (uint32_t)(v1 >> 5));
    v2 = *(ptr_u *)&g_1477ae190;
    v3 = *(uint32_u *)&g_1477ae18c;
    sub_142677c00(v2, ((char *)(v2)) + (v3 << 3), v3); return;
}

void sub_142677c00(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v29, v33, v35, v38, v39, v40, v41, v45, v48, v53, v57, v63, v71, v72,
        v73, v76, v77, v79, v80, v82, v83, v84, v88;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v36, *v42, *v49, *v51, *v55, *v59, *v66, *v67, *v68, *v69,
        *v74, *v78, *v81, *v85, *v86, *v90, *v91;
    int64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    struct s_142677c00_43 *v7;
    struct s_142677c00_46 *v12;
    struct s_142677c00_32 *v13, *v27, *v28, *v30, *v32, *v34, *v37, *v43, *v44, *v56, *v58, *v70, *v75,
        *v87, *v89;
    struct s_142677c00_49 *v23;
    struct s_142677c00_33 *v46;
    struct s_142677c00_34 *v47, *v50;
    struct s_142677c00_35 *v52;
    struct s_142677c00_36 *v54;
    struct s_142677c00_37 *v60;
    struct s_142677c00_38 *v61;
    struct s_142677c00_39 *v62;
    struct s_142677c00_40 *v64;
    struct s_142677c00_41 *v65;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint64_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 40) < *(uint64_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 40)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(a1)) + (v11 << 3))));
                            if (v12->f0x28_64 >= v7->f0x28_64) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v13 = ((struct s_14002eb40_36 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 3;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = ((char *)(a1)) + (v19 << 4);
                            if (*(uint64_u *)(*(uint64_u *)(((char *)(v20)) + 16) + 40) < *(uint64_u *)(*(uint64_u *)(((char *)(v20)) + 8) + 40)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v18 << 3));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 8) == 0 && v18 == v17) {
                        *(uint64_u *)(((char *)(a1)) + (v17 << 3)) = *(uint64_u *)(((char *)(a1)) + (v15 << 3) - 8);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b108;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(a1)) + (v22 << 3))));
                        if (v23->f0x28_64 >= v13->f0x28_64) break;
                        *(ptr_u *)(((char *)(a1)) + (v18 << 3)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b108:
                    *(ptr_u *)(((char *)(a1)) + (v18 << 3)) = v13;
                    if (v14 <= 8) {
                        return;
                    }
                }
            }
            v24 = ((char *)(a2)) - 8;
            v25 = ((char *)(a1)) + (v3 << 3);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 3;
            if (v26 < 41) {
                v27 = ((struct s_14002eb40_36 *)(*(ptr_u *)v25));
                v28 = ((struct s_14002eb40_36 *)(*(ptr_u *)a1));
                v29 = v27->f0x28_64;
                if (v29 < v28->f0x28_64) {
                    *(ptr_u *)v25 = v28;
                    *(ptr_u *)a1 = v27;
                    v27 = ((struct s_14002eb40_36 *)(*(ptr_u *)v25));
                    v29 = v27->f0x28_64;
                }
                v30 = ((struct s_14002eb40_36 *)(*(ptr_u *)v24));
                if (v30->f0x28_64 >= v29) {
                    v31 = v25;
                } else {
                    *(ptr_u *)v24 = v27;
                    *(ptr_u *)v25 = v30;
                    v32 = ((struct s_14002eb40_36 *)(*(ptr_u *)a1));
                    if (v30->f0x28_64 >= v32->f0x28_64) {
                        v31 = v25;
                    } else {
                        *(ptr_u *)a1 = v30;
                        *(ptr_u *)v25 = v32;
                        v31 = v25;
                    }
                }
            } else {
                v33 = v26 + 1;
                v34 = ((struct s_14002eb40_36 *)(*(ptr_u *)a1));
                v35 = v33 & 0xfffffffffffffff8;
                v36 = ((char *)(a1)) + v35;
                v37 = ((struct s_14002eb40_36 *)(*(ptr_u *)v36));
                v38 = v33 >> 3;
                v39 = v37->f0x28_64;
                if (v39 < v34->f0x28_64) {
                    *(ptr_u *)a1 = v37;
                    *(ptr_u *)v36 = v34;
                    v37 = ((struct s_14002eb40_36 *)(*(ptr_u *)v36));
                    v39 = v37->f0x28_64;
                }
                v40 = v38 << 1;
                v41 = v38 << 4;
                v42 = ((char *)(a1)) + v41;
                v43 = ((struct s_14002eb40_36 *)(*(ptr_u *)v42));
                if (v43->f0x28_64 < v39) {
                    *(ptr_u *)v42 = v37;
                    *(ptr_u *)v36 = v43;
                    v44 = ((struct s_14002eb40_36 *)(*(ptr_u *)a1));
                    if (v43->f0x28_64 < v44->f0x28_64) {
                        *(ptr_u *)v36 = v44;
                        *(ptr_u *)a1 = v43;
                    }
                }
                v45 = -v38;
                v46 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v25)) - v35)));
                v47 = ((struct s_14002eb40_36 *)(*(ptr_u *)v25));
                v48 = v47->f0x28_64;
                if (v48 < v46->f0x28_64) {
                    *(ptr_u *)v25 = v46;
                    *(ptr_u *)(((char *)(v25)) + (v45 << 3)) = v47;
                    v47 = ((struct s_14002eb40_36 *)(*(ptr_u *)v25));
                    v48 = v47->f0x28_64;
                }
                v49 = ((char *)(v25)) + v35;
                v50 = ((struct s_14002eb40_36 *)(*(ptr_u *)v49));
                if (v50->f0x28_64 < v48) {
                    *(ptr_u *)v49 = v47;
                    *(ptr_u *)v25 = v50;
                    v51 = ((char *)(v25)) + (v45 << 3);
                    v52 = ((struct s_14002eb40_36 *)(*(ptr_u *)v51));
                    if (v50->f0x28_64 < v52->f0x28_64) {
                        *(ptr_u *)v25 = v52;
                        *(ptr_u *)v51 = v50;
                    }
                }
                v53 = -v40;
                v54 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v24)) - v41)));
                v55 = ((char *)(v24)) + (v45 << 3);
                v56 = ((struct s_14002eb40_36 *)(*(ptr_u *)v55));
                v57 = v56->f0x28_64;
                if (v57 < v54->f0x28_64) {
                    *(ptr_u *)v55 = v54;
                    *(ptr_u *)(((char *)(v24)) + (v53 << 3)) = v56;
                    v56 = ((struct s_14002eb40_36 *)(*(ptr_u *)v55));
                    v57 = v56->f0x28_64;
                }
                v58 = ((struct s_14002eb40_36 *)(*(ptr_u *)v24));
                if (v58->f0x28_64 < v57) {
                    *(ptr_u *)v24 = v56;
                    *(ptr_u *)v55 = v58;
                    v59 = ((char *)(v24)) + (v53 << 3);
                    v60 = ((struct s_14002eb40_36 *)(*(ptr_u *)v59));
                    if (v58->f0x28_64 < v60->f0x28_64) {
                        *(ptr_u *)v55 = v60;
                        *(ptr_u *)v59 = v58;
                    }
                }
                v61 = ((struct s_14002eb40_36 *)(*(ptr_u *)v25));
                v62 = ((struct s_14002eb40_36 *)(*(ptr_u *)v36));
                v63 = v61->f0x28_64;
                if (v63 < v62->f0x28_64) {
                    *(ptr_u *)v25 = v62;
                    *(ptr_u *)v36 = v61;
                    v61 = ((struct s_14002eb40_36 *)(*(ptr_u *)v25));
                    v63 = v61->f0x28_64;
                }
                v64 = ((struct s_14002eb40_36 *)(*(ptr_u *)v55));
                if (v64->f0x28_64 >= v63) {
                    v31 = v25;
                } else {
                    *(ptr_u *)v55 = v61;
                    *(ptr_u *)v25 = v64;
                    v65 = ((struct s_14002eb40_36 *)(*(ptr_u *)v36));
                    if (v64->f0x28_64 >= v65->f0x28_64) {
                        v31 = v25;
                    } else {
                        *(ptr_u *)v25 = v65;
                        *(ptr_u *)v36 = v64;
                        v31 = v25;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v66 = ((char *)(v31)) - 8;
                if (*(uint64_u *)(*(uint64_u *)v31 + 40) != *(uint64_u *)(*(uint64_u *)v66 + 40)) break;
                v31 = v66;
            }
            v67 = ((char *)(v25)) + 8;
            while ((uint64_t)v67 < (uint64_t)a2) {
                if (*(uint64_u *)(*(uint64_u *)v31 + 40) != *(uint64_u *)(*(uint64_u *)v67 + 40)) break;
                v67 = ((char *)(v67)) + 8;
            }
            v68 = v67;
            v69 = v31;
            for (;;) {
                if ((uint64_t)v67 < (uint64_t)a2) {
                    v70 = ((struct s_14002eb40_36 *)(*(ptr_u *)v67));
                    v71 = *(uint64_u *)(*(uint64_u *)v31 + 40);
                    v72 = v70->f0x28_64;
                    if (v71 >= v72) {
                        if (v71 > v72) goto L_b42;
                        if (v67 != v68) {
                            v73 = *(uint64_u *)v68;
                            *(ptr_u *)v68 = v70;
                            *(uint64_u *)v67 = v73;
                        }
                        v68 = ((char *)(v68)) + 8;
                    }
                    v67 = ((char *)(v67)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v69 <= (uint64_t)a1) {
                    v74 = v69;
                } else {
                    do {
                        v74 = ((char *)(v69)) - 8;
                        v75 = ((struct s_14002eb40_36 *)(*(ptr_u *)v74));
                        v76 = *(uint64_u *)(*(uint64_u *)v31 + 40);
                        v77 = v75->f0x28_64;
                        if (v77 >= v76) {
                            if (v77 > v76) {
                                v74 = v69;
                                goto L_b52;
                            }
                            v78 = ((char *)(v31)) - 8;
                            if (v69 == v31) {
                                v31 = v78;
                            } else {
                                v79 = *(uint64_u *)v78;
                                *(ptr_u *)v78 = v75;
                                *(uint64_u *)v74 = v79;
                                v31 = v78;
                            }
                        }
                        v69 = v74;
                    } while ((uint64_t)v69 > (uint64_t)a1);
                }
            L_b52:
                if (v67 == a2 && v74 == a1) break;
                if (v74 == a1) {
                    v80 = *(uint64_u *)v31;
                    if (v68 != v67) {
                        *(uint64_u *)v31 = *(uint64_u *)v68;
                        *(uint64_u *)v68 = v80;
                        v80 = *(uint64_u *)v31;
                    }
                    *(uint64_u *)v31 = *(uint64_u *)v67;
                    *(uint64_u *)v67 = v80;
                    v67 = ((char *)(v67)) + 8;
                    v31 = ((char *)(v31)) + 8;
                    v68 = ((char *)(v68)) + 8;
                    v69 = v74;
                } else {
                    v69 = ((char *)(v74)) - 8;
                    if (v67 == a2) {
                        v81 = ((char *)(v31)) - 8;
                        v82 = *(uint64_u *)v81;
                        if (v74 != v31) {
                            v83 = *(uint64_u *)v69;
                            *(uint64_u *)v69 = v82;
                            *(uint64_u *)v81 = v83;
                            v82 = v83;
                        }
                        v68 = ((char *)(v68)) - 8;
                        *(uint64_u *)v81 = *(uint64_u *)v68;
                        *(uint64_u *)v68 = v82;
                        v31 = v81;
                    } else {
                        v84 = *(uint64_u *)v67;
                        *(uint64_u *)v67 = *(uint64_u *)v69;
                        *(uint64_u *)v69 = v84;
                        v67 = ((char *)(v67)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v68))) {
                sub_142677c00(a1, v31, a3);
                v2 = a2;
                a1 = v68;
            } else {
                sub_142677c00(v68, a2, a3);
                v2 = v31;
                a2 = v31;
                v68 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v68;
    }
    if (a1 == a2) {
        return;
    }
    v85 = ((char *)(a1)) + 8;
    if (v85 == a2) {
        return;
    }
    v86 = a1;
    do {
        v87 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v86)) + 8)));
        v88 = v87->f0x28_64;
        if (__builtin_expect(!!(v88 >= *(uint64_u *)(*(uint64_u *)a1 + 40)), 0)) {
            v89 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v85)) - 8)));
            v90 = v85;
            while (v88 < v89->f0x28_64) {
                *(ptr_u *)v90 = v89;
                v88 = v87->f0x28_64;
                v89 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v90)) - 16)));
                v90 = ((char *)(v90)) - 8;
            }
        } else {
            sub_14503ae80(a1, v85, ((char *)(v86)) + 16);
            v90 = a1;
        }
        *(ptr_u *)v90 = v87;
        v91 = ((char *)(v85)) + 8;
        v86 = v85;
        v85 = v91;
    } while (v85 != a2);
    return;
}

void sub_142678190(void)
{
    uint32_t v1, v5, v6, v9, v10;
    void *v2, *v4;
    uint64_t v3, v7, v8, v11;

    v1 = *(uint32_u *)&g_1477ae18c;
    v2 = *(ptr_u *)&g_1477ae1a0;
    if (__builtin_expect(!!(*(uint8_t *)&g_1477ae1c0 != 1), 1)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_1477ae190;
        v5 = v1 - 1;
        v6 = v1 / 5;
        v7 = 0;
        v8 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + (v8 << 2)) = v7;
            v9 = (uint32_t)v7 + v6;
            v10 = v9 >= v5 ? v5 : v9;
            if (v10 == 0) {
                v7 = 0;
            } else {
                if (v10 >= v1) {
                    v7 = v10;
                } else {
                    v11 = *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v10 - 1) << 3)) + 40);
                    v7 = v10;
                    while (*(uint64_u *)(*(uint64_u *)(((char *)(v4)) + (v7 << 3)) + 40) == v11) {
                        v7 = v7 + 1;
                        if (v1 == v7) {
                            v7 = v1;
                            break;
                        }
                    }
                }
                if (v8 == 4) break;
                v6 = (v1 - (uint32_t)v7) / (4 - (uint32_t)v8);
            }
            v8 = v8 + 1;
        } while (v8 != 5);
        v3 = 5;
    }
    *(uint32_u *)(((char *)(v2)) + (v3 << 2)) = v1;
    *(uint32_u *)&g_1477ae1a8 = 0;
    return;
}

int8_t sub_142678250(void)
{
    sub_144e4b670(((void *)(*(uint64_u *)&g_1477ae318)), *(uint32_u *)&g_1477ae348);
    sub_144e4b670(((void *)(*(uint64_u *)&g_1477ae320)), *(uint32_u *)&g_1477ae350);
    sub_144e4b670(((void *)(*(uint64_u *)&g_1477ae328)), *(uint32_u *)&g_1477ae358);
    sub_144e4b670(((void *)(*(uint64_u *)&g_1477ae390)), *(uint64_u *)&g_1477ae398);
    sub_14044b6a0();
    return 1;
}

void sub_1426782b0(void)
{
    uint16_t v1, v4, v6, v9, v11, v14;
    void *v2, *v5, *v7, *v10, *v12, *v15;
    uint64_t v3, v8, v13, v16, v17;

    v1 = *(uint16_u *)&g_1477ae2d8;
    v2 = *(ptr_u *)&g_1477ae2d0;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = *(uint16_u *)&g_1477ae2d8;
                v2 = *(ptr_u *)&g_1477ae2d0;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_1477ae2d0 = 0;
    *(uint16_u *)&g_1477ae2d8 = 0;
    *(uint16_u *)&g_1477ae2e0 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(&g_1477ae4a0)));
    v6 = *(uint16_u *)&g_1477ae478;
    v7 = *(ptr_u *)&g_1477ae470;
    *(v256_u *)&g_1477ae240 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477ae230 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477ae210 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477ae1f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1477ae1d0 = v256(0, 0, 0, 0);
    if (v6 != 0) {
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 14)(v10, 1);
                v9 = *(uint16_u *)&g_1477ae478;
                v7 = *(ptr_u *)&g_1477ae470;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    *(uint64_u *)&g_1477ae470 = 0;
    *(uint32_u *)&g_1477ae478 = 0;
    v11 = *(uint16_u *)&g_1477ae488;
    v12 = *(ptr_u *)&g_1477ae480;
    if (v11 != 0) {
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(ptr_u *)(((char *)(v12)) + (v13 << 3));
            if (v15 != NULL) {
                VCALL(v15, 14)(v15, 1);
                v14 = *(uint16_u *)&g_1477ae488;
                v12 = *(ptr_u *)&g_1477ae480;
            }
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    v16 = *(uint64_u *)&g_1477ae178;
    *(uint64_u *)&g_1477ae480 = 0;
    *(uint32_u *)&g_1477ae488 = 0;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = *(uint64_u *)&g_1477ae180;
    *(uint64_u *)&g_1477ae178 = 0;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)&g_1477ae180 = 0;
    return;
}

void sub_142678480(void)
{
    sub_1426784b0();
    *(uint32_u *)&g_1477ae494 = *(uint32_u *)&g_1477ae494 + 3;
    sub_1456eb0c0();
    sub_1454c5c30();
    sub_1455b08c0();
    *(uint8_t *)&g_1477ae3a3 = 0;
    return;
}

void sub_1426784b0(void)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10;
    v256_t v4;
    uint128_t v8;

    v1 = ((uint32_t)*(uint8_t *)&g_1477ae304 + 1) % *(uint32_u *)&g_1477ae280;
    *(uint8_t *)&g_1477ae304 = v1;
    *(uint64_u *)&g_1477ae310 = *(uint64_u *)(g_1477ae1d0 + ((uint64_t)(v1 & 0xff) << 3));
    v2 = ((uint32_t)*(uint8_t *)&g_1477ae305 + 1) % *(uint32_u *)&g_1477ae284;
    *(uint8_t *)&g_1477ae305 = v2;
    *(uint64_u *)&g_1477ae318 = *(uint64_u *)(g_1477ae1e8 + ((uint64_t)(v2 & 0xff) << 3));
    v3 = ((uint32_t)*(uint8_t *)&g_1477ae306 + 1) % *(uint32_u *)&g_1477ae288;
    v4 = v_zext32to64x4(*(uint128_u *)&g_1477ae260);
    *(uint8_t *)&g_1477ae306 = v3;
    *(uint64_u *)&g_1477ae320 = *(uint64_u *)(g_1477ae200 + ((uint64_t)(v3 & 0xff) << 3));
    v5 = *(uint8_t *)&g_1477ae307;
    *(v256_t *)&g_1477ae340 = v_shl64x4(v4, 32);
    v6 = (v5 + 1) % *(uint32_u *)&g_1477ae28c;
    *(uint8_t *)&g_1477ae307 = v6;
    *(uint64_u *)&g_1477ae328 = *(uint64_u *)(g_1477ae218 + ((uint64_t)(v6 & 0xff) << 3));
    v7 = ((uint32_t)*(uint8_t *)&g_1477ae308 + 1) % *(uint32_u *)&g_1477ae290;
    v8 = v_zext32to64x2(*(uint64_u *)&g_1477ae270);
    *(uint8_t *)&g_1477ae308 = v7;
    *(uint64_u *)&g_1477ae330 = *(uint64_u *)(g_1477ae230 + ((uint64_t)(v7 & 0xff) << 3));
    v9 = *(uint8_t *)&g_1477ae309;
    *(uint128_t *)&g_1477ae360 = v_shl64x2(v8, 32);
    v10 = (v9 + 1) % *(uint32_u *)&g_1477ae294;
    *(uint8_t *)&g_1477ae309 = v10;
    *(uint64_u *)&g_1477ae338 = *(uint64_u *)(g_1477ae248 + ((uint64_t)(v10 & 0xff) << 3));
    return;
}

void sub_1426785e0(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_1426785e0_32 *v5;

    v1 = *(uint16_u *)&g_1477ae2d8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1477ae2d0;
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = ((struct s_1426785e0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = v5->f0x10_64;
        if (v6 > (uint64_t)a1) goto continue_14267861a;
        if (v6 + v5->f0x28_64 * v5->f0x18_64 > (uint64_t)a1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1477ae3f8)));
            sub_144ea5b80(((struct class_14618dfd0 *)(*(uint64_u *)(*(uint64_u *)&g_1477ae2d0 + v4))), a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1477ae3f8))); return;
        }
    continue_14267861a:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

void sub_142678660(void *a1, void *a2)
{
    struct s_142678660_32 *v1;
    uint64_t v2;
    struct s_142678660_33 *v3;
    void *v4;

    if (a1 == a2) {
        return;
    }
    v1 = ((struct s_140268fb0_1 *)(((char *)(a1)) + 32));
    for (;;) {
        if ((uint64_t)v1 < (uint64_t)a2) {
            v2 = v1->f0x0_64;
            if (((v2 == 0) | ((v1->f0xc_8 & 1) == 0)) == 0) {
                prefetch_nta(v2 + 32);
            }
        }
        if ((*(uint8_t *)(((char *)((void *)v1)) - 20) & 1) == 0) {
            v3 = NULL;
        } else {
            v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)(((char *)((void *)v1)) - 32)));
        }
        v4 = (void *)v3->f0x28_64;
        VCALL(v4, 4)(v4, v3);
        if (v1 != a2) {
            v1 = ((struct s_140268fb0_1 *)(((char *)((void *)v1)) + 32));
        } else {
            break;
        }
    }
    return;
}

void sub_1426786c0(void)
{
    sub_1426784b0();
    *(uint32_u *)&g_1477ae494 = *(uint32_u *)&g_1477ae494 + 1;
    (void)(atomic_xchg8((uint64_t)&g_1477ae3a4, 1));
    return;
}
