#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6fe0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_140168c50.h"
#include "americas/src/sub_story/game/physics/physics_140168e20.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_14040cd60.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/peds/peds_1404359c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0470.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0870.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407955f0.h"
#include "americas/src/sub_story/game/network/network_14079d0a0.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e4a0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/scene/scene_140958250.h"
#include "americas/src/sub_story/game/animation/animation_140a20460.h"
#include "americas/src/sub_story/game/system/system_140b09d50.h"
#include "americas/src/sub_story/game/camera/camera_140b947a0.h"
#include "americas/src/sub_story/game/physics/physics_140bfcab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16880.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/audio/audio_14105d9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6380.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f8420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417953f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795410.h"
#include "americas/src/sub_story/game/script/script_14183deb0.h"
#include "americas/src/sub_story/game/animation/animation_1418f8d40.h"
#include "americas/src/sub_story/game/camera/camera_141950e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aadfb0.h"
#include "americas/src/sub_story/game/scene/scene_141b55c90.h"
#include "americas/src/sub_story/game/audio/audio_141d0e940.h"
#include "americas/src/sub_story/game/animation/animation_141db86a0.h"
#include "americas/src/sub_story/game/animation/animation_141db8750.h"
#include "americas/src/sub_story/game/physics/physics_141dc89c0.h"
#include "americas/src/sub_story/game/scene/scene_141dd15e0.h"
#include "americas/src/sub_story/game/scene/scene_141e45a90.h"
#include "americas/src/sub_story/game/scene/scene_141e481c0.h"
#include "americas/src/sub_story/game/scene/scene_141e48d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa640.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb740.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eef30.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145829080.h"
#include "americas/src/sub_story/game/renderer/renderer_145aaff80.h"
#include "americas/src/sub_story/game/streaming/streaming_145bedf90.h"
#include "americas/src/sub_story/game/scene/scene_145c4a090.h"
#include "americas/src/sub_story/game/scene/scene_145c4a440.h"

void sub_1430e64f0(void)
{
    sub_1416f85f0(((struct s_1404750c0_0 *)(&g_147f0aa60))); return;
}

void sub_1430e6500(void)
{
    *(uint64_u *)&g_147f0ab70 = 50;
    return;
}

void sub_1430e6510(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147f0ac48;
    v2 = *(uint32_u *)&g_147f0ac40;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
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
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147f0ac44 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147f0ac40 = 0;
    *(uint64_u *)&g_147f0ac48 = 0;
    return;
}

int32_t sub_1430e6650(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1430e6650_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147f0ac58;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1430e6650_32 *)(*(ptr_u *)(*(uint64_u *)&g_147f0ac50 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1430e6650_32 *)v4->f0x30_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147f0ac58;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147f0ac50;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147f0ac50 = 0;
    *(uint32_u *)&g_147f0ac60 = 0;
    *(uint32_u *)&g_147f0ac58 = 0;
    return 0;
}

void sub_1430e66d0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a0245f0))->dtor(); return;
}

void sub_1430e66e0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147f0acb0))->dtor(); return;
}

void sub_1430e66f0(void)
{
    sub_1430eef30(); return;
}

void sub_1430e6700(void)
{
    sub_1430ec4a0(((struct s_1430ec4a0_0 *)(&g_14a951c90))); return;
}

uint64_t sub_1430e6710(void)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v2;

    sub_142e09cb0(((struct s_1400056a0_0 *)(&g_147f0bb00)));
    v1 = *(uint64_u *)&g_147f0bb10;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147f0bb20)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147f0bb10 = 0;
    v2 = *(uint32_u *)&g_147f0b670;
    if (v2 == 0) {
        v3 = v2;
        *(uint64_u *)&g_147f0b670 = 8;
        return v3;
    }
    v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
    v4 = 0;
    do {
        v5 = v4 + (uint64_t)g_147f0b680;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v4 + (uint64_t)g_147f0b681;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v4 + (uint64_t)g_147f0b682;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v4 + (uint64_t)g_147f0b683;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v4 + (uint64_t)g_147f0b684;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v4 + (uint64_t)g_147f0b685;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v4 + (uint64_t)g_147f0b686;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v4 + (uint64_t)g_147f0b687;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v4 + (uint64_t)g_147f0b688;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v4 + (uint64_t)g_147f0b689;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v4 + (uint64_t)g_147f0b68a;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v4 + (uint64_t)g_147f0b68b;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v4 + (uint64_t)g_147f0b68c;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v4 + (uint64_t)g_147f0b68d;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v4 + (uint64_t)g_147f0b68e;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v4 + (uint64_t)g_147f0b68f;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
    } while (v3 != v4);
    *(uint64_u *)&g_147f0b670 = 8;
    return v3;
}

void sub_1430e6870(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_147f0d31c = 0;
    v1 = *(uint64_u *)&g_147f0d320;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f0d318 = 0;
    *(uint64_u *)&g_147f0d320 = 0;
    *(uint32_u *)&g_147f0c954 = 0;
    v2 = *(uint64_u *)&g_147f0c958;
    if (__builtin_expect(!!(v2 != (uint64_t)&g_147f0c960 && v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147f0c950 = 300;
    *(uint64_u *)&g_147f0c958 = 0;
    *(uint32_u *)&g_147f0bfe4 = 0;
    v3 = *(uint64_u *)&g_147f0bfe8;
    if (__builtin_expect(!!(v3 != (uint64_t)&g_147f0bff0 && v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_147f0bfe0 = 300;
    *(uint64_u *)&g_147f0bfe8 = 0;
    return;
}

void sub_1430e6920(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe68b4 = 0;
    v1 = *(uint64_u *)&g_148fe68b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe68b0 = 0;
    *(uint64_u *)&g_148fe68b8 = 0;
    return;
}

uint64_t sub_1430e6960(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147f0de28))->dtor();
}

void sub_1430e6970(void)
{
    sub_1430ebf90(); return;
}

void sub_1430e6980(void)
{
    *(uint64_u *)&g_14a4a0450 = 512;
    *(uint64_u *)&g_14a4a0c58 = 512;
    *(v256_u *)&g_14a4a1460 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4a1474 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14a4a1498 = 0x1f47f;
    *(uint64_u *)&g_14a4a14a0 = 0x1f47f;
    *(v256_u *)&g_14a4a14b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a4a14a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a4a14d0 = 56;
    *(uint64_u *)&g_14a4a29e0 = 0;
    *(uint64_u *)(((char *)((void *)&g_14a4a29e0)) + 8) = 0xbf80000000000000;
    *(uint16_u *)&g_14a4a29f0 = 0;
    return;
}

int32_t sub_1430e6a00(void)
{
    return sub_1430ebbf0();
}

void sub_1430e6a10(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = *(ptr_u *)&g_14a210c40;
    v2 = *(uint32_u *)&g_14a210c38;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 3344 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 64;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b6;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 28) = 0;
                v8 = ((char *)(v6)) - 16;
                v9 = *(ptr_u *)v8;
                if (__builtin_expect(!!(((v9 == NULL) | (v6 == v9)) == 0), 0)) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(((char *)(v6)) - 32) = 10;
                *(uint64_u *)v8 = 0;
            continue_b6:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 208;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 3344;
            v4 = ((char *)(v4)) + 3344;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14a210c40;
    }
    *(uint32_u *)&g_14a210c3c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a210c38 = 0;
    *(uint64_u *)&g_14a210c40 = 0;
    return;
}

uint64_t sub_1430e6b00(void)
{
    uint64_t v1, v2;

    v1 = 0x3bfa8;
    for (;;) {
        *(uint16_u *)(g_147f0e0a0 + v1) = 8;
        v2 = v1 - 120;
        if (v1 != 32) {
            v1 = v2;
        } else {
            break;
        }
    }
    return v2;
}

void sub_1430e6b20(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_147f4a0a0)));
    v1 = *(uint64_u *)&g_147f4a0a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147f4a0a8 = 0;
    return;
}

void sub_1430e6b60(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    *(uint32_u *)&g_147f4a124 = 0;
    v1 = *(uint64_u *)&g_147f4a128;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f4a120 = 0;
    *(uint64_u *)&g_147f4a128 = 0;
    *(uint32_u *)&g_147f4a114 = 0;
    v2 = *(uint64_u *)&g_147f4a118;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147f4a110 = 0;
    *(uint64_u *)&g_147f4a118 = 0;
    *(uint32_u *)&g_147f4a104 = 0;
    v3 = *(uint64_u *)&g_147f4a108;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_147f4a100 = 0;
    *(uint64_u *)&g_147f4a108 = 0;
    *(uint32_u *)&g_147f4a0f4 = 0;
    v4 = *(uint64_u *)&g_147f4a0f8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_147f4a0f0 = 0;
    *(uint64_u *)&g_147f4a0f8 = 0;
    *(uint32_u *)&g_147f4a0e4 = 0;
    v5 = *(uint64_u *)&g_147f4a0e8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_147f4a0e0 = 0;
    *(uint64_u *)&g_147f4a0e8 = 0;
    *(uint32_u *)&g_147f4a0d4 = 0;
    v6 = *(uint64_u *)&g_147f4a0d8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_147f4a0d0 = 0;
    *(uint64_u *)&g_147f4a0d8 = 0;
    *(uint32_u *)&g_147f4a0c4 = 0;
    v7 = *(uint64_u *)&g_147f4a0c8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_147f4a0c0 = 0;
    *(uint64_u *)&g_147f4a0c8 = 0;
    *(uint32_u *)&g_147f4a0b4 = 0;
    v8 = *(uint64_u *)&g_147f4a0b8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_147f4a0b0 = 0;
    *(uint64_u *)&g_147f4a0b8 = 0;
    return;
}

uint64_t sub_1430e6cc0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_147f4a140;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_147f4a140 = 32;
        return v2;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_147f4a150;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_147f4a151;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_147f4a152;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_147f4a153;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_147f4a154;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_147f4a155;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_147f4a156;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_147f4a157;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_147f4a158;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_147f4a159;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_147f4a15a;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_147f4a15b;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_147f4a15c;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_147f4a15d;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_147f4a15e;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_147f4a15f;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 80;
    } while (v2 != v3);
    *(uint64_u *)&g_147f4a140 = 32;
    return v2;
}

void sub_1430e6dd0(void)
{
    *(uint64_u *)&g_147f4ab50 = 30;
    return;
}

void sub_1430e6de0(void)
{
    uint64_t v1, v2, v3, v6, v7, v25, v26, v27, v28, v31, v33, v36, v37, v40, v42, v45, v46, v49, v50,
        v56, v57, v61, v62, v63;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v29, *v35, *v38, *v44, *v52, *v53, *v59, *v60;
    uint32_t v5, v24, v30, v39, v48, v55;
    struct s_1430e6de0_32 *v32, *v34;
    struct s_1430e6de0_33 *v41, *v43;
    struct s_1430e6de0_34 *v47, *v51;
    struct s_1430e6de0_35 *v54, *v58;

    sub_1430e93d0(((struct s_140003fc0_0 *)(&g_14a210c10)));
    v1 = *(uint64_u *)&g_14a210c18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a210c10 = 0;
    *(uint64_u *)&g_14a210c18 = 0;
    sub_1430e9900(((struct s_142880f10_0 *)(&g_14a210c00)));
    v2 = *(uint64_u *)&g_14a210c08;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a210c00 = 0;
    *(uint64_u *)&g_14a210c08 = 0;
    *(uint32_u *)&g_14a210bdc = 0;
    v3 = *(uint64_u *)&g_14a210be0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14a210bd8 = 0;
    *(uint64_u *)&g_14a210be0 = 0;
    v4 = *(ptr_u *)&g_14a210bd0;
    v5 = *(uint32_u *)&g_14a210bc8;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 272;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 272;
        } while (v6 != v7);
        v4 = *(ptr_u *)&g_14a210bd0;
    }
    *(uint32_u *)&g_14a210bcc = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint32_u *)&g_14a210bc8 = 0;
    *(uint64_u *)&g_14a210bd0 = 0;
    v24 = *(uint32_u *)&g_14a1f22b4;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = (uint64_t)v24 * 2504;
        v26 = 0;
        do {
            *(uint64_u *)(g_14a1f2c38 + v26) = 16;
            *(uint32_u *)(g_14a1f22cc + v26) = 0;
            v27 = v26 + (uint64_t)g_14a1f22d0;
            v28 = *(uint64_u *)v27;
            if (__builtin_expect(!!(v26 + (uint64_t)&g_14a1f22d8 != v28 && v28 != 0), 0)) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(g_14a1f22c8 + v26) = 300;
            *(uint64_u *)v27 = 0;
            v26 = v26 + 2504;
        } while (v25 != v26);
    }
    *(uint64_u *)&g_14a1f22b0 = 50;
    v29 = *(ptr_u *)&g_14a1f22a8;
    v30 = *(uint32_u *)&g_14a1f22a0;
    if (v30 != 0) {
        v31 = (uint64_t)v30 * 784 + (uint64_t)v29;
        v32 = ((struct s_140054850_0 *)(((char *)(v29)) + 24));
        do {
            v33 = 0;
            v34 = v32;
            do {
                v35 = ((char *)(v29)) + v33;
                if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b54;
                *(uint8_t *)v35 = 128;
                v34->f0x14_32 = 0;
                v36 = v34->f0x18_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v34->f0x10_32 = 0;
                v34->f0x18_64 = 0;
                sub_140c7bd70(v34);
                v37 = v34->f0x8_64;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                v34->f0x0_32 = 0;
                v34->f0x8_64 = 0;
            continue_b54:
                v33 = v33 + 1;
                v34 = ((struct s_140054850_0 *)(((char *)((void *)v34)) + 48));
            } while (v33 != 16);
            v29 = ((char *)(v29)) + 784;
            v32 = ((struct s_140054850_0 *)(((char *)((void *)v32)) + 784));
        } while ((uint64_t)v29 != v31);
        v29 = *(ptr_u *)&g_14a1f22a8;
    }
    *(uint32_u *)&g_14a1f22a4 = 0;
    if (v29 != NULL) {
        sub_144d9c130(((uint64_t)(v29)));
    }
    *(uint32_u *)&g_14a1f22a0 = 0;
    *(uint64_u *)&g_14a1f22a8 = 0;
    v38 = *(ptr_u *)&g_14a1f2298;
    v39 = *(uint32_u *)&g_14a1f2290;
    if (v39 != 0) {
        v40 = (uint64_t)v39 * 784 + (uint64_t)v38;
        v41 = ((struct s_140054850_0 *)(((char *)(v38)) + 24));
        do {
            v42 = 0;
            v43 = v41;
            do {
                v44 = ((char *)(v38)) + v42;
                if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b68;
                *(uint8_t *)v44 = 128;
                v43->f0x14_32 = 0;
                v45 = v43->f0x18_64;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                v43->f0x10_32 = 0;
                v43->f0x18_64 = 0;
                sub_140c7bd70(v43);
                v46 = v43->f0x8_64;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                v43->f0x0_32 = 0;
                v43->f0x8_64 = 0;
            continue_b68:
                v42 = v42 + 1;
                v43 = ((struct s_140054850_0 *)(((char *)((void *)v43)) + 48));
            } while (v42 != 16);
            v38 = ((char *)(v38)) + 784;
            v41 = ((struct s_140054850_0 *)(((char *)((void *)v41)) + 784));
        } while ((uint64_t)v38 != v40);
        v38 = *(ptr_u *)&g_14a1f2298;
    }
    *(uint32_u *)&g_14a1f2294 = 0;
    if (v38 != NULL) {
        sub_144d9c130(((uint64_t)(v38)));
    }
    *(uint32_u *)&g_14a1f2290 = 0;
    *(uint64_u *)&g_14a1f2298 = 0;
    v47 = ((struct s_1430e6de0_34 *)(*(ptr_u *)&g_14a1f2288));
    v48 = *(uint32_u *)&g_14a1f2280;
    if (v48 != 0) {
        v49 = (uint64_t)v48 * 0x9d90 + (uint64_t)v47;
        do {
            v50 = 0;
            v51 = v47;
            do {
                v52 = ((char *)((void *)v47)) + v50;
                if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b79;
                *(uint8_t *)v52 = 128;
                v51->f0x9a0_64 = 16;
                v51->f0x34_32 = 0;
                v53 = (void *)v51->f0x38_64;
                if ((uint64_t)v51 + 64 != (uint64_t)v53 && v53 != NULL) {
                    sub_144d9c130(((uint64_t)(v53)));
                }
                v51->f0x30_32 = 300;
                v51->f0x38_64 = 0;
            continue_b79:
                v50 = v50 + 1;
                v51 = ((struct s_1430e6de0_34 *)(((char *)((void *)v51)) + 2520));
            } while (v50 != 16);
            v47 = ((struct s_1430e6de0_34 *)(((char *)((void *)v47)) + 0x9d90));
        } while ((uint64_t)v47 != v49);
        v47 = ((struct s_1430e6de0_34 *)(*(ptr_u *)&g_14a1f2288));
    }
    *(uint32_u *)&g_14a1f2284 = 0;
    if (__builtin_expect(!!(v47 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    *(uint32_u *)&g_14a1f2280 = 0;
    *(uint64_u *)&g_14a1f2288 = 0;
    v54 = ((struct s_1430e6de0_34 *)(*(ptr_u *)&g_14a1f2278));
    v55 = *(uint32_u *)&g_14a1f2270;
    if (v55 != 0) {
        v56 = (uint64_t)v55 * 0x9d90 + (uint64_t)v54;
        do {
            v57 = 0;
            v58 = v54;
            do {
                v59 = ((char *)((void *)v54)) + v57;
                if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b92;
                *(uint8_t *)v59 = 128;
                v58->f0x9a0_64 = 16;
                v58->f0x34_32 = 0;
                v60 = (void *)v58->f0x38_64;
                if (__builtin_expect(!!((uint64_t)v58 + 64 != (uint64_t)v60 && v60 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v60)));
                }
                v58->f0x30_32 = 300;
                v58->f0x38_64 = 0;
            continue_b92:
                v57 = v57 + 1;
                v58 = ((struct s_1430e6de0_34 *)(((char *)((void *)v58)) + 2520));
            } while (v57 != 16);
            v54 = ((struct s_1430e6de0_34 *)(((char *)((void *)v54)) + 0x9d90));
        } while ((uint64_t)v54 != v56);
        v54 = ((struct s_1430e6de0_34 *)(*(ptr_u *)&g_14a1f2278));
    }
    *(uint32_u *)&g_14a1f2274 = 0;
    if (v54 != NULL) {
        sub_144d9c130(((uint64_t)(v54)));
    }
    *(uint32_u *)&g_14a1f2270 = 0;
    *(uint64_u *)&g_14a1f2278 = 0;
    sub_1458291a0(((struct s_140003fc0_0 *)(&g_14a1f2260)));
    v61 = *(uint64_u *)&g_14a1f2268;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    *(uint64_u *)&g_14a1f2268 = 0;
    *(uint32_u *)&g_14a1f18f4 = 0;
    v62 = *(uint64_u *)&g_14a1f18f8;
    if (__builtin_expect(!!(v62 != (uint64_t)&g_14a1f1900 && v62 != 0), 0)) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&g_14a1f18f0 = 300;
    *(uint64_u *)&g_14a1f18f8 = 0;
    *(uint32_u *)&g_14a1f0f84 = 0;
    v63 = *(uint64_u *)&g_14a1f0f88;
    if (__builtin_expect(!!(v63 != (uint64_t)&g_14a1f0f90 && v63 != 0), 1)) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&g_14a1f0f80 = 300;
    *(uint64_u *)&g_14a1f0f88 = 0;
    return;
}

void sub_1430e7430(void)
{
    void *v1, *v2, *v7;
    uint64_t v3, v5, v6;
    struct s_1430e7430_32 *v4;

    v1 = *(ptr_u *)&g_147f4ac60;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) - 16;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        sub_140108890(v2); return;
    }
    v4 = ((struct s_1400bd5f0_0 *)(((char *)(v1)) + v3 * 432 - 176));
    v5 = v3 * 0xfffffffffffffe50;
    do {
        v6 = v4->f0x98_64;
        if (v6 != 0) {
            ((fn_t)v6)(v4);
        }
        v7 = ((char *)((void *)v4)) - 256;
        *(uint16_u *)(((char *)((void *)v4)) - 120) = 8;
        sub_141102d60(((struct s_14075c920_0 *)(((char *)((void *)v4)) - 244)));
        sub_141102d60(((struct s_14075c920_0 *)(v7)));
        v4 = ((struct s_1400bd5f0_0 *)(((char *)((void *)v4)) - 432));
        v5 = v5 + 432;
    } while (v5 != 0);
    sub_140108890(v2); return;
}

void sub_1430e74d0(void)
{
    *(uint64_u *)&g_147f4ac78 = 5;
    return;
}

void sub_1430e74e0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147f4acb0;
    v2 = *(uint32_u *)&g_147f4aca8;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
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
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147f4acac = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147f4aca8 = 0;
    *(uint64_u *)&g_147f4acb0 = 0;
    return;
}

uint64_t sub_1430e7610(void)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v2;

    sub_142e09cb0(((struct s_1400056a0_0 *)(&g_147f4b170)));
    v1 = *(uint64_u *)&g_147f4b180;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147f4b190)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147f4b180 = 0;
    v2 = *(uint32_u *)&g_147f4ace0;
    if (v2 == 0) {
        v3 = v2;
        *(uint64_u *)&g_147f4ace0 = 8;
        return v3;
    }
    v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
    v4 = 0;
    do {
        v5 = v4 + (uint64_t)g_147f4acf0;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v4 + (uint64_t)g_147f4acf1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v4 + (uint64_t)g_147f4acf2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v4 + (uint64_t)g_147f4acf3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v4 + (uint64_t)g_147f4acf4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v4 + (uint64_t)g_147f4acf5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v4 + (uint64_t)g_147f4acf6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v4 + (uint64_t)g_147f4acf7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v4 + (uint64_t)g_147f4acf8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v4 + (uint64_t)g_147f4acf9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v4 + (uint64_t)g_147f4acfa;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v4 + (uint64_t)g_147f4acfb;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v4 + (uint64_t)g_147f4acfc;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v4 + (uint64_t)g_147f4acfd;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v4 + (uint64_t)g_147f4acfe;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v4 + (uint64_t)g_147f4acff;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
    } while (v3 != v4);
    *(uint64_u *)&g_147f4ace0 = 8;
    return v3;
}

void sub_1430e7770(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f4b624 = 0;
    v1 = *(uint64_u *)&g_147f4b628;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f4b620 = 0;
    *(uint64_u *)&g_147f4b628 = 0;
    return;
}

void sub_1430e77b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f4b634 = 0;
    v1 = *(uint64_u *)&g_147f4b638;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f4b630 = 0;
    *(uint64_u *)&g_147f4b638 = 0;
    return;
}

void sub_1430e77f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f4b644 = 0;
    v1 = *(uint64_u *)&g_147f4b648;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f4b640 = 0;
    *(uint64_u *)&g_147f4b648 = 0;
    return;
}

void sub_1430e7830(void)
{
    sub_1430eb740(((struct s_1400056a0_0 *)(&g_14a210df0))); return;
}

void sub_1430e7840(void)
{
    sub_1430eb740(((struct s_1400056a0_0 *)(&g_147f4b670))); return;
}

void sub_1430e7850(void)
{
    sub_1430eb740(((struct s_1400056a0_0 *)(&g_1498e6bd0))); return;
}

void sub_1430e7860(void)
{
    uint32_t v1;
    struct s_144e510e0_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147f55f3c;
    if (v1 != 0) {
        v2 = (struct s_144e510e0_0 *)&g_147f55f48;
        v3 = (uint64_t)v1 * 56;
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 56));
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_147f55f38 = 10;
    return;
}

void sub_1430e78a0(void)
{
    struct s_1430e78a0_32 *v1, *v2;
    bool v3;
    struct s_1430e78a0_33 *v4;
    uint64_t v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30;
    struct s_1430e78a0_37 *v6;
    struct s_1430e78a0_36 *v7;
    struct s_1430e78a0_34 *v8;

    v1 = ((struct s_1430e78a0_32 *)(*(ptr_u *)&g_14a1efc58));
    if (v1 != NULL) {
        v2 = (struct s_1430e78a0_32 *)atomic_cas64((uint64_t)&g_14a1efc58, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = (struct s_1430e78a0_33 *)v1->f0x18_64;
            while (v4 != NULL) {
                v5 = v4->f0x8_64;
                if (((v5 == (uint64_t)&g_14a1efc38) & (v5 != v4->f0x18_64)) == 1) {
                    v4->f0x8_64 = *(uint64_u *)&g_14a1efc48;
                    v4->f0x28_8 = v4->f0x28_8 & 0xfe;
                }
                v4 = (struct s_1430e78a0_33 *)v4->f0x0_64;
            }
            if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_14a1efc38), 0)) {
                v1->f0x0_64 = *(uint64_u *)&g_14a1efc48;
                *(uint64_u *)&g_14a1efc48 = 0;
                v6 = (struct s_1430e78a0_37 *)v1->f0x0_64;
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    v6->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            } else if (v1->f0x8_64 == (uint64_t)&g_14a1efc38) {
                *(uint64_u *)&g_14a1efc50 = 0;
                v1->f0x8_64 = *(uint64_u *)&g_14a1efc50;
                v7 = (struct s_1430e78a0_36 *)v1->f0x8_64;
                if (v7 != NULL) {
                    v7->f0x10_64 = 0;
                }
            } else {
                v8 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14a1efc48));
                *(ptr_u *)(*(uint64_u *)&g_14a1efc50 + 16) = v8;
                v8->f0x18_64 = *(uint64_u *)&g_14a1efc50;
                *(uint128_u *)&g_14a1efc48 = 0;
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    sub_140c99be0(((struct s_14016dd30_0 *)(&g_14a1efc28)));
    v9 = *(uint64_u *)&g_14a1efc30;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_14a1efc30 = 0;
    sub_145c4a440();
    v10 = *(uint64_u *)&g_14a1efc20;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_14a1efc18 = 0;
    *(uint64_u *)&g_14a1efc20 = 0;
    sub_145c4a090();
    v11 = *(uint64_u *)&g_14a1efc10;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_14a1efc08 = 0;
    *(uint64_u *)&g_14a1efc10 = 0;
    *(uint32_u *)&g_14a1ef29c = 0;
    v12 = *(uint64_u *)&g_14a1ef2a0;
    if (__builtin_expect(!!(v12 != (uint64_t)&g_14a1ef2a8 && v12 != 0), 1)) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_14a1ef298 = 300;
    *(uint64_u *)&g_14a1ef2a0 = 0;
    *(uint32_u *)&g_14a1ee92c = 0;
    v13 = *(uint64_u *)&g_14a1ee930;
    if (__builtin_expect(!!(v13 != (uint64_t)&g_14a1ee938 && v13 != 0), 1)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&g_14a1ee928 = 300;
    *(uint64_u *)&g_14a1ee930 = 0;
    *(uint32_u *)&g_14a1edfbc = 0;
    v14 = *(uint64_u *)&g_14a1edfc0;
    if (__builtin_expect(!!(v14 != (uint64_t)&g_14a1edfc8 && v14 != 0), 1)) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&g_14a1edfb8 = 300;
    *(uint64_u *)&g_14a1edfc0 = 0;
    *(uint32_u *)&g_14a1ed64c = 0;
    v15 = *(uint64_u *)&g_14a1ed650;
    if (__builtin_expect(!!(v15 != (uint64_t)&g_14a1ed658 && v15 != 0), 1)) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_14a1ed648 = 300;
    *(uint64_u *)&g_14a1ed650 = 0;
    *(uint32_u *)&g_14a1eccdc = 0;
    v16 = *(uint64_u *)&g_14a1ecce0;
    if (__builtin_expect(!!(v16 != (uint64_t)&g_14a1ecce8 && v16 != 0), 1)) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&g_14a1eccd8 = 300;
    *(uint64_u *)&g_14a1ecce0 = 0;
    *(uint32_u *)&g_14a1ec36c = 0;
    v17 = *(uint64_u *)&g_14a1ec370;
    if (__builtin_expect(!!(v17 != (uint64_t)&g_14a1ec378 && v17 != 0), 1)) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&g_14a1ec368 = 300;
    *(uint64_u *)&g_14a1ec370 = 0;
    *(uint32_u *)&g_14a1eb9fc = 0;
    v18 = *(uint64_u *)&g_14a1eba00;
    if (__builtin_expect(!!(v18 != (uint64_t)&g_14a1eba08 && v18 != 0), 1)) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&g_14a1eb9f8 = 300;
    *(uint64_u *)&g_14a1eba00 = 0;
    *(uint32_u *)&g_14a1eb08c = 0;
    v19 = *(uint64_u *)&g_14a1eb090;
    if (__builtin_expect(!!(v19 != (uint64_t)&g_14a1eb098 && v19 != 0), 1)) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&g_14a1eb088 = 300;
    *(uint64_u *)&g_14a1eb090 = 0;
    *(uint32_u *)&g_14a1ea71c = 0;
    v20 = *(uint64_u *)&g_14a1ea720;
    if (__builtin_expect(!!(v20 != (uint64_t)&g_14a1ea728 && v20 != 0), 1)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&g_14a1ea718 = 300;
    *(uint64_u *)&g_14a1ea720 = 0;
    *(uint32_u *)&g_14a1e9dac = 0;
    v21 = *(uint64_u *)&g_14a1e9db0;
    if (__builtin_expect(!!(v21 != (uint64_t)&g_14a1e9db8 && v21 != 0), 1)) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_14a1e9da8 = 300;
    *(uint64_u *)&g_14a1e9db0 = 0;
    *(uint32_u *)&g_14a1e943c = 0;
    v22 = *(uint64_u *)&g_14a1e9440;
    if (__builtin_expect(!!(v22 != (uint64_t)&g_14a1e9448 && v22 != 0), 1)) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&g_14a1e9438 = 300;
    *(uint64_u *)&g_14a1e9440 = 0;
    *(uint32_u *)&g_14a1e8acc = 0;
    v23 = *(uint64_u *)&g_14a1e8ad0;
    if (__builtin_expect(!!(v23 != (uint64_t)&g_14a1e8ad8 && v23 != 0), 1)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&g_14a1e8ac8 = 300;
    *(uint64_u *)&g_14a1e8ad0 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(&g_14a1e8a90)));
    v24 = *(uint64_u *)&g_14a1e8a98;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint64_u *)&g_14a1e8a98 = 0;
    *(uint32_u *)&g_14a1e8a84 = 0;
    v25 = *(uint64_u *)&g_14a1e8a88;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&g_14a1e8a80 = 0;
    *(uint64_u *)&g_14a1e8a88 = 0;
    *(uint32_u *)&g_14a1e8a5c = 0;
    v26 = *(uint64_u *)&g_14a1e8a60;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&g_14a1e8a58 = 0;
    *(uint64_u *)&g_14a1e8a60 = 0;
    *(uint32_u *)&g_14a1e8a34 = 0;
    v27 = *(uint64_u *)&g_14a1e8a38;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&g_14a1e8a30 = 0;
    *(uint64_u *)&g_14a1e8a38 = 0;
    *(uint32_u *)&g_14a1e8a04 = 0;
    v28 = *(uint64_u *)&g_14a1e8a08;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&g_14a1e8a00 = 0;
    *(uint64_u *)&g_14a1e8a08 = 0;
    *(uint32_u *)&g_14a1e89f4 = 0;
    v29 = *(uint64_u *)&g_14a1e89f8;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&g_14a1e89f0 = 0;
    *(uint64_u *)&g_14a1e89f8 = 0;
    *(uint32_u *)&g_14a1e89e4 = 0;
    v30 = *(uint64_u *)&g_14a1e89e8;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&g_14a1e89e0 = 0;
    *(uint64_u *)&g_14a1e89e8 = 0;
    return;
}

void sub_1430e7ee0(void)
{
    *(uint64_u *)&g_14a4a7a50 = 10;
    return;
}

void sub_1430e7ef0(void)
{
    void *v1, *v5, *v6, *v8, *v10;
    uint32_t v2;
    uint64_t v3, v4, v7, v9, v11;

    v1 = *(ptr_u *)&g_148d7a9f8;
    v2 = *(uint32_u *)&g_148d7a9f4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 44) = 0;
            v6 = ((char *)(v5)) + 48;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 40) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 28) = 0;
            v8 = ((char *)(v5)) + 32;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 24) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v10 = ((char *)(v5)) + 16;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v10 = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_148d7a9f8;
    }
    *(uint32_u *)&g_148d7a9f4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148d7a9f0 = 0;
    *(uint64_u *)&g_148d7a9f8 = 0;
    return;
}

void sub_1430e7fd0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147f566c0;
    v2 = *(uint32_u *)&g_147f566b8;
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
    *(uint32_u *)&g_147f566bc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147f566b8 = 0;
    *(uint64_u *)&g_147f566c0 = 0;
    return;
}

void sub_1430e8110(void)
{
    *(uint64_u *)&g_147f566c8 = 4;
    return;
}

uint64_t sub_1430e8120(void)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_147f566f4;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v3 = 0;
        do {
            *(uint64_u *)(g_147f56700 + v3) = 4;
            v3 = v3 + 80;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_147f566f0 = 4;
    return v2;
}

void sub_1430e8160(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f56844 = 0;
    v1 = *(uint64_u *)&g_147f56848;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f56840 = 0;
    *(uint64_u *)&g_147f56848 = 0;
    return;
}

void sub_1430e81a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f56854 = 0;
    v1 = *(uint64_u *)&g_147f56858;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f56850 = 0;
    *(uint64_u *)&g_147f56858 = 0;
    return;
}

void sub_1430e81e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f56864 = 0;
    v1 = *(uint64_u *)&g_147f56868;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f56860 = 0;
    *(uint64_u *)&g_147f56868 = 0;
    return;
}

void sub_1430e8220(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f56874 = 0;
    v1 = *(uint64_u *)&g_147f56878;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f56870 = 0;
    *(uint64_u *)&g_147f56878 = 0;
    return;
}

void sub_1430e8260(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = *(ptr_u *)&g_147f56888;
    v2 = *(uint32_u *)&g_147f56884;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v6 = ((char *)(v5)) + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147f56888;
    }
    *(uint32_u *)&g_147f56884 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147f56880 = 0;
    *(uint64_u *)&g_147f56888 = 0;
    return;
}

void sub_1430e82f0(void)
{
    ((struct class_1463cd088 *)((struct class_1463cd088 *)&g_147f56e50))->dtor(); return;
}

uint64_t sub_1430e8300(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148001cb0))->dtor();
}

void sub_1430e8310(void)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    struct s_1430e8310_32 *v4;
    void *v7, *v8;

    *(uint32_u *)&g_149296504 = 0;
    v1 = *(uint64_u *)&g_149296508;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_149296510 && v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149296500 = 300;
    *(uint64_u *)&g_149296508 = 0;
    sub_1458291a0(((struct s_140003fc0_0 *)(&g_1492964f0)));
    v2 = *(uint64_u *)&g_1492964f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492964f8 = 0;
    v3 = *(uint32_u *)&g_14928e604;
    if (v3 == 0) {
        *(uint64_u *)&g_14928e600 = 13;
        return;
    }
    v4 = (struct s_1430e8310_32 *)&g_14928ef80;
    v5 = (uint64_t)v3 * 2496;
    do {
        sub_1458291a0(v4);
        v6 = v4->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v4->f0x8_64 = 0;
        *(uint32_u *)(((char *)((void *)v4)) - 2412) = 0;
        v7 = ((char *)((void *)v4)) - 2408;
        v8 = *(ptr_u *)v7;
        if (__builtin_expect(!!((uint64_t)v4 - 2400 != (uint64_t)v8 && v8 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        *(uint32_u *)(((char *)((void *)v4)) - 2416) = 300;
        *(uint64_u *)v7 = 0;
        v4 = ((struct s_140003fc0_0 *)(((char *)((void *)v4)) + 2496));
        v5 = v5 - 2496;
    } while (v5 != 0);
    *(uint64_u *)&g_14928e600 = 13;
    return;
}

void sub_1430e8420(void)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43,
        v44, v47, v50, v51, v54, v56, v58, v60, v61;
    uint32_t v2, v22, v42, v49;
    void *v41, *v45, *v46, *v48, *v52, *v53, *v55, *v57, *v59;

    sub_142e09cb0(((struct s_1400056a0_0 *)(&g_14a1f0ab0)));
    v1 = *(uint64_u *)&g_14a1f0ac0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14a1f0ad0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a1f0ac0 = 0;
    v2 = *(uint32_u *)&g_14a1f0620;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v4 + (uint64_t)g_14a1f0630;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + (uint64_t)g_14a1f0631;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + (uint64_t)g_14a1f0632;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + (uint64_t)g_14a1f0633;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + (uint64_t)g_14a1f0634;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + (uint64_t)g_14a1f0635;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + (uint64_t)g_14a1f0636;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + (uint64_t)g_14a1f0637;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + (uint64_t)g_14a1f0638;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + (uint64_t)g_14a1f0639;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + (uint64_t)g_14a1f063a;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + (uint64_t)g_14a1f063b;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + (uint64_t)g_14a1f063c;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + (uint64_t)g_14a1f063d;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + (uint64_t)g_14a1f063e;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v4 + (uint64_t)g_14a1f063f;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint64_u *)&g_14a1f0620 = 8;
    sub_142e09cb0(((struct s_1400056a0_0 *)(&g_14a1f0170)));
    v21 = *(uint64_u *)&g_14a1f0180;
    if (((v21 == 0) | (v21 == (uint64_t)&g_14a1f0190)) == 0) {
        sub_144d9c130(v21);
    }
    *(uint64_u *)&g_14a1f0180 = 0;
    v22 = *(uint32_u *)&g_14a1efce0;
    if (v22 != 0) {
        v23 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 7);
        v24 = 0;
        do {
            v25 = v24 + (uint64_t)g_14a1efcf0;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v24 + (uint64_t)g_14a1efcf1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v24 + (uint64_t)g_14a1efcf2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v24 + (uint64_t)g_14a1efcf3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v24 + (uint64_t)g_14a1efcf4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v24 + (uint64_t)g_14a1efcf5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v24 + (uint64_t)g_14a1efcf6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v24 + (uint64_t)g_14a1efcf7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v24 + (uint64_t)g_14a1efcf8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v24 + (uint64_t)g_14a1efcf9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v24 + (uint64_t)g_14a1efcfa;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v24 + (uint64_t)g_14a1efcfb;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v24 + (uint64_t)g_14a1efcfc;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v24 + (uint64_t)g_14a1efcfd;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v24 + (uint64_t)g_14a1efcfe;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v24 + (uint64_t)g_14a1efcff;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 144;
        } while (v23 != v24);
    }
    *(uint64_u *)&g_14a1efce0 = 8;
    v41 = *(ptr_u *)&g_14a1efcd8;
    v42 = *(uint32_u *)&g_14a1efcd4;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 112;
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            *(uint32_u *)(((char *)(v45)) + 12) = 0;
            v46 = ((char *)(v45)) + 16;
            v47 = *(uint64_u *)v46;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            *(uint32_u *)(((char *)(v45)) + 8) = 0;
            *(uint64_u *)v46 = 0;
            v44 = v44 + 112;
        } while (v43 != v44);
        v41 = *(ptr_u *)&g_14a1efcd8;
    }
    *(uint32_u *)&g_14a1efcd4 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    *(uint32_u *)&g_14a1efcd0 = 0;
    *(uint64_u *)&g_14a1efcd8 = 0;
    v48 = *(ptr_u *)&g_14a1efcc8;
    v49 = *(uint32_u *)&g_14a1efcc4;
    if (v49 != 0) {
        v50 = (uint64_t)v49 << 8;
        v51 = 0;
        do {
            v52 = ((char *)(v48)) + v51;
            *(uint32_u *)(((char *)(v52)) + 124) = 0;
            v53 = ((char *)(v52)) + 128;
            v54 = *(uint64_u *)v53;
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
            *(uint32_u *)(((char *)(v52)) + 120) = 0;
            *(uint64_u *)v53 = 0;
            *(uint32_u *)(((char *)(v52)) + 76) = 0;
            v55 = ((char *)(v52)) + 80;
            v56 = *(uint64_u *)v55;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            *(uint32_u *)(((char *)(v52)) + 72) = 0;
            *(uint64_u *)v55 = 0;
            *(uint32_u *)(((char *)(v52)) + 60) = 0;
            v57 = ((char *)(v52)) + 64;
            v58 = *(uint64_u *)v57;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
            *(uint32_u *)(((char *)(v52)) + 56) = 0;
            *(uint64_u *)v57 = 0;
            *(uint32_u *)(((char *)(v52)) + 44) = 0;
            v59 = ((char *)(v52)) + 48;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            *(uint32_u *)(((char *)(v52)) + 40) = 0;
            *(uint64_u *)v59 = 0;
            v51 = v51 + 256;
        } while (v50 != v51);
        v48 = *(ptr_u *)&g_14a1efcc8;
    }
    *(uint32_u *)&g_14a1efcc4 = 0;
    if (v48 != NULL) {
        sub_144d9c130(((uint64_t)(v48)));
    }
    *(uint32_u *)&g_14a1efcc0 = 0;
    *(uint64_u *)&g_14a1efcc8 = 0;
    *(uint32_u *)&g_14a1efcb4 = 0;
    v61 = *(uint64_u *)&g_14a1efcb8;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    *(uint32_u *)&g_14a1efcb0 = 0;
    *(uint64_u *)&g_14a1efcb8 = 0;
    return;
}

void sub_1430e88d0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_148001e7c;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 2);
        v3 = 0;
        do {
            *(uint64_u *)(g_148001ea4 + v3) = 6;
            *(uint64_u *)(g_148001e84 + v3) = 6;
            v3 = v3 + 68;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_148001e78 = 4;
    *(uint32_u *)&g_148001e6c = 0;
    v4 = *(uint64_u *)&g_148001e70;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_148001e68 = 0;
    *(uint64_u *)&g_148001e70 = 0;
    return;
}

void sub_1430e8950(void)
{
    ((struct class_1463cd208 *)((struct class_1463cd208 *)&g_14a922bb8))->dtor(); return;
}

void sub_1430e8960(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148002150))->dtor(); return;
}

void sub_1430e8970(void)
{
    sub_1430e9230(((struct s_14058a780_0 *)(&g_1480024f0)));
    sub_1430e9230(((struct s_14058a780_0 *)(&g_148002490)));
    sub_1430e9230(((struct s_14058a780_0 *)(&g_148002430)));
    sub_1430e9230(((struct s_14058a780_0 *)(&g_1480023d0)));
    sub_1430e9230(((struct s_14058a780_0 *)(&g_148002370)));
    sub_1430e9230(((struct s_14058a780_0 *)(&g_148002310)));
    sub_1430e9230(((struct s_14058a780_0 *)(&g_1480022b0)));
    sub_1430e9230(((struct s_14058a780_0 *)(&g_148002250)));
    sub_1430e9230(((struct s_14058a780_0 *)(&g_1480021f0)));
    sub_1430e9230(((struct s_14058a780_0 *)(&g_148002190))); return;
}

void sub_1430e8a00(void)
{
    uint16_t v1, v2;

    v1 = *(uint16_u *)&g_14a4a03ea;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1456d8180(((void *)(*(uint64_u *)&g_14a4a03e0)), v1);
    }
    v2 = *(uint16_u *)&g_14a4a03da;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1456d81e0(((void *)(*(uint64_u *)&g_14a4a03d0)), v2); return;
    }
    return;
}

void sub_1430e8a40(void)
{
    sub_1430e8a50(); return;
}

void sub_1430e8a50(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2, v21, v23, v27;
    uint64_t v3, v4, v22, v26, v28, v29, v30, v31, v32, v33;
    struct s_1430e8a50_32 *v24, *v25;

    v1 = *(ptr_u *)&g_14a4b9950;
    v2 = *(uint32_u *)&g_14a4b9948;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1808;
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
            v4 = v4 + 1808;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14a4b9950;
    }
    *(uint32_u *)&g_14a4b994c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a4b9948 = 0;
    *(uint64_u *)&g_14a4b9950 = 0;
    v21 = *(uint32_u *)&g_14a4b9938;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = ((struct s_1430e8a50_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a4b9930 + (v22 << 3))));
            if (v24 == NULL) goto continue_b43;
            do {
                v25 = (struct s_1430e8a50_32 *)v24->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
                v24 = v25;
            } while (v24 != NULL);
            v23 = *(uint32_u *)&g_14a4b9938;
        continue_b43:
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    v26 = *(uint64_u *)&g_14a4b9930;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint64_u *)&g_14a4b9930 = 0;
    *(uint32_u *)&g_14a4b9940 = 0;
    *(uint32_u *)&g_14a4b9938 = 0;
    v27 = *(uint32_u *)&g_14a4acae4;
    if (v27 != 0) {
        v28 = (uint64_t)v27 * 704;
        v29 = 0;
        do {
            if (*(uint16_u *)(g_14a4acd82 + v29) == 0) goto continue_b51;
            v30 = *(uint64_u *)(g_14a4acd78 + v29);
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
        continue_b51:
            *(uint64_u *)(g_14a4acb38 + v29) = 32;
            v29 = v29 + 704;
        } while (v28 != v29);
    }
    *(uint64_u *)&g_14a4acae0 = 75;
    sub_145bedf90();
    v31 = *(uint64_u *)&g_14a4acad8;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint64_u *)&g_14a4acad8 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(&g_14a4acac0)));
    v32 = *(uint64_u *)&g_14a4acac8;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint64_u *)&g_14a4acac8 = 0;
    sub_1456f7da0();
    v33 = *(uint64_u *)&g_14a4acab8;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint32_u *)&g_14a4acab0 = 0;
    *(uint64_u *)&g_14a4acab8 = 0;
    return;
}

void sub_1430e8cd0(uint64_t a1, struct s_1430e8cd0_1 *a2)
{
    uint64_t v1, v4, v5, v7, v8, v11, v12, v14;
    uint16_t v2, v9;
    void *v3, *v6, *v10, *v13;

    if (a2->f0x2a_16 != 0) {
        v1 = a2->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x1a_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x10_64;
        v4 = (uint32_t)v2 << 6;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 58) != 0) {
                v7 = *(uint64_u *)(((char *)(v6)) + 48);
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            if (*(uint16_u *)(((char *)(v6)) + 42) == 0) goto continue_b11;
            v8 = *(uint64_u *)(((char *)(v6)) + 32);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        continue_b11:
            v5 = v5 + 64;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v9 = a2->f0xa_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a2->f0x0_64;
    v11 = (uint64_t)v9 * 96;
    v12 = 0;
    do {
        v13 = ((char *)(v10)) + v12;
        if (*(uint16_u *)(((char *)(v13)) + 90) == 0) goto continue_b19;
        v14 = *(uint64_u *)(((char *)(v13)) + 80);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    continue_b19:
        v12 = v12 + 96;
    } while (v11 != v12);
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

struct class_14659e650 *sub_1430e8da0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab8e80));
}

struct s_1430e8db0_16 *sub_1430e8db0(void)
{
    struct s_1430e8db0_16 *v1;

    v1 = (struct s_1430e8db0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0xffffffff;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 16) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 28) = 0;
    }
    return v1;
}

uint128_t sub_1430e8df0(uint128_t a1, struct s_1430e8df0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0xffffffff;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 28) = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1430e8e10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab8c80));
}

struct s_1430e8e20_16 *sub_1430e8e20(void)
{
    struct s_1430e8e20_16 *v1;
    uint128_t v2;

    v1 = (struct s_1430e8e20_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)v1 = v_eq32x4(v2, v2);
        v1->f0x38_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->f0x2f_64 = 0;
        *(uint128_t *)(((char *)((void *)v1)) + 64) = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 76) = 0;
    }
    return v1;
}

uint128_t sub_1430e8e70(uint128_t a1, struct s_1430e8e70_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = v_eq32x4(a1, a1);
        a2->f0x38_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->f0x2f_64 = 0;
        *(uint128_t *)(((char *)((void *)a2)) + 64) = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 76) = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1430e8eb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab8868));
}

struct class_14659e650 *sub_1430e8ec0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab87a0));
}

struct class_14659e650 *sub_1430e8ed0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab86a8));
}

struct s_1430e8ee0_16 *sub_1430e8ee0(void)
{
    struct s_1430e8ee0_16 *v1;

    v1 = (struct s_1430e8ee0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->f0x20_8 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_1430e8f10(uint128_t a1, struct s_1430e8f10_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_8 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1430e8f30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab84e8));
}

struct s_1430e8f40_16 *sub_1430e8f40(void)
{
    struct s_1430e8f40_16 *v1;

    v1 = (struct s_1430e8f40_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        v1->f0x34_64 = 0;
        v1->f0x3c_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x1e_64 = 0;
    }
    return v1;
}

uint128_t sub_1430e8f80(uint128_t a1, struct s_1430e8f80_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x28_64 = 0;
        a2->f0x34_64 = 0;
        a2->f0x3c_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x1e_64 = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1430e8fb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab8298));
}

void *sub_1430e8fc0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0xffffffff;
        *(uint128_t *)(((char *)(v1)) + 16) = 0;
    }
    return v1;
}

uint128_t sub_1430e8ff0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0xffffffff;
        *(uint128_t *)(((char *)(a2)) + 16) = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1430e9010(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab81c8));
}

struct s_1430e9020_16 *sub_1430e9020(void)
{
    struct s_1430e9020_16 *v1;
    uint128_t v2;

    v1 = (struct s_1430e9020_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)v1 = v_eq32x4(v2, v2);
        v1->f0x10_32 = 0x10000;
        v1->f0x14_16 = 0;
    }
    return v1;
}

uint128_t sub_1430e9060(uint128_t a1, struct s_1430e9060_1 *a2)
{
    if (a2 != NULL) {
        a1 = v_eq32x4(a1, a1);
        *(uint128_u *)a2 = a1;
        a2->f0x10_32 = 0x10000;
        a2->f0x14_16 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1430e9080(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab7ff8));
}

struct s_1430e9090_16 *sub_1430e9090(void)
{
    struct s_1430e9090_16 *v1;

    v1 = (struct s_1430e9090_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x4_8 = 0;
    }
    return v1;
}

void sub_1430e90c0(uint64_t a1, struct s_1430e90c0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x4_8 = 0;
    }
    return;
}

struct class_14659e650 *sub_1430e90d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab7f30));
}

struct s_1430e90e0_16 *sub_1430e90e0(void)
{
    struct s_1430e90e0_16 *v1;

    v1 = (struct s_1430e90e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x30_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 12) = v256(0, 0, 0, 0);
        v1->f0x34_64 = 0x3f80000041000000;
        v1->f0x3c_32 = 0x40000000;
    }
    return v1;
}

uint128_t sub_1430e9130(uint128_t a1, struct s_1430e9130_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x30_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 12) = v256(0, 0, 0, 0);
        a2->f0x34_64 = 0x3f80000041000000;
        a2->f0x3c_32 = 0x40000000;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_1430e9160(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab7ae0));
}

struct s_1430e9170_16 *sub_1430e9170(void)
{
    struct s_1430e9170_16 *v1;

    v1 = (struct s_1430e9170_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x1c_32 = 0;
    }
    return v1;
}

uint128_t sub_1430e91b0(uint128_t a1, struct s_1430e91b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 8) = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)a2)) + 16) = 0;
        a2->f0x1c_32 = 0;
        a1 = 0xffffffff00000000;
    }
    return a1;
}

struct class_14659e650 *sub_1430e91d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab78c0));
}

struct class_14659e650 *sub_1430e91e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab77d0));
}

void sub_1430e91f0(uint64_t a1, struct s_1430e91f0_1 *a2)
{
    uint16_t v1, v2;

    v1 = a2->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1456d8180(((void *)(a2->f0x10_64)), v1);
    }
    v2 = a2->f0xa_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_1456d81e0(((void *)(a2->f0x0_64)), v2); return;
    }
    return;
}

void sub_1430e9230(struct s_1430e9230_0 *a1)
{
    a1->f0x58_8 = 0;
    return;
}

void class_1463cd208::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463cd208_vtbl *)((void *)&g_1463cd208));
    sub_1430e9280(this);
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1430e9280(struct s_1430e9280_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_1430e9280_32 *v4;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        a1->f0x10_16 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_1430e9280_32 *)(*(ptr_u *)(a1->f0x8_64 + (v2 << 3))));
        if (v4 == NULL) goto continue_b10;
        v4->f0x50_64 = (uint64_t)&g_1466c3510;
        v4->f0xcc_64 = 16;
        sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)v4)) + 144)));
        v4->f0x50_64 = (uint64_t)&g_146302d80;
        if (v4->f0x5d_8 == 1) {
            sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)v4)) + 80)));
        }
        v4->f0x2c_32 = 0;
        v5 = v4->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v4->f0x28_32 = 0;
        v4->f0x30_64 = 0;
        v4->f0x1c_32 = 0;
        v6 = v4->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
        v3 = a1->f0x10_16;
    continue_b10:
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x10_16 = 0;
    return;
}

struct class_1463cd208 *class_1463cd208::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_1430e9380(uint64_t a1, struct s_1430e9380_1 *a2)
{
    uint64_t v1, v2;

    sub_1430e93d0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_1430e9900(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct s_1430e93d0_0 *sub_1430e93d0(struct s_1430e93d0_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v18, *v19, *v20, *v22, *v23, *v24, *v26,
        *v27, *v28, *v30, *v31, *v32, *v34, *v35, *v36, *v38, *v39, *v40, *v42, *v43, *v44, *v46, *v47,
        *v48, *v50, *v51, *v52, *v54, *v55, *v56, *v58, *v59, *v60, *v62, *v63, *v64, *v66, *v67, *v68,
        *v70, *v71, *v72, *v74, *v75, *v76, *v78, *v79;
    uint64_t v3, v5, v12, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69, v73,
        v77, v80;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 656 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b77;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 40;
            v8 = ((char *)(v7)) + 32;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 24;
            v11 = *(uint32_u *)v10;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (uint64_t)v11 * 400;
                v13 = 0;
                do {
                    v14 = ((char *)(v9)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        v15 = ((char *)(v14)) + 24;
                        *(uint8_t *)v14 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v15)));
                        v16 = ((char *)(v14)) + 32;
                        v17 = *(uint64_u *)v16;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        *(uint32_u *)v15 = 0;
                        *(uint64_u *)v16 = 0;
                    }
                    v18 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        v19 = ((char *)(v14)) + 48;
                        *(uint8_t *)v18 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v19)));
                        v20 = ((char *)(v14)) + 56;
                        v21 = *(uint64_u *)v20;
                        if (v21 != 0) {
                            sub_144d9c130(v21);
                        }
                        *(uint32_u *)v19 = 0;
                        *(uint64_u *)v20 = 0;
                    }
                    v22 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        v23 = ((char *)(v14)) + 72;
                        *(uint8_t *)v22 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v23)));
                        v24 = ((char *)(v14)) + 80;
                        v25 = *(uint64_u *)v24;
                        if (v25 != 0) {
                            sub_144d9c130(v25);
                        }
                        *(uint32_u *)v23 = 0;
                        *(uint64_u *)v24 = 0;
                    }
                    v26 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        v27 = ((char *)(v14)) + 96;
                        *(uint8_t *)v26 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v27)));
                        v28 = ((char *)(v14)) + 104;
                        v29 = *(uint64_u *)v28;
                        if (v29 != 0) {
                            sub_144d9c130(v29);
                        }
                        *(uint32_u *)v27 = 0;
                        *(uint64_u *)v28 = 0;
                    }
                    v30 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        v31 = ((char *)(v14)) + 120;
                        *(uint8_t *)v30 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v31)));
                        v32 = ((char *)(v14)) + 128;
                        v33 = *(uint64_u *)v32;
                        if (v33 != 0) {
                            sub_144d9c130(v33);
                        }
                        *(uint32_u *)v31 = 0;
                        *(uint64_u *)v32 = 0;
                    }
                    v34 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        v35 = ((char *)(v14)) + 144;
                        *(uint8_t *)v34 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v35)));
                        v36 = ((char *)(v14)) + 152;
                        v37 = *(uint64_u *)v36;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        *(uint32_u *)v35 = 0;
                        *(uint64_u *)v36 = 0;
                    }
                    v38 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        v39 = ((char *)(v14)) + 168;
                        *(uint8_t *)v38 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v39)));
                        v40 = ((char *)(v14)) + 176;
                        v41 = *(uint64_u *)v40;
                        if (v41 != 0) {
                            sub_144d9c130(v41);
                        }
                        *(uint32_u *)v39 = 0;
                        *(uint64_u *)v40 = 0;
                    }
                    v42 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        v43 = ((char *)(v14)) + 192;
                        *(uint8_t *)v42 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v43)));
                        v44 = ((char *)(v14)) + 200;
                        v45 = *(uint64_u *)v44;
                        if (v45 != 0) {
                            sub_144d9c130(v45);
                        }
                        *(uint32_u *)v43 = 0;
                        *(uint64_u *)v44 = 0;
                    }
                    v46 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        v47 = ((char *)(v14)) + 216;
                        *(uint8_t *)v46 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v47)));
                        v48 = ((char *)(v14)) + 224;
                        v49 = *(uint64_u *)v48;
                        if (v49 != 0) {
                            sub_144d9c130(v49);
                        }
                        *(uint32_u *)v47 = 0;
                        *(uint64_u *)v48 = 0;
                    }
                    v50 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        v51 = ((char *)(v14)) + 240;
                        *(uint8_t *)v50 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v51)));
                        v52 = ((char *)(v14)) + 248;
                        v53 = *(uint64_u *)v52;
                        if (v53 != 0) {
                            sub_144d9c130(v53);
                        }
                        *(uint32_u *)v51 = 0;
                        *(uint64_u *)v52 = 0;
                    }
                    v54 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        v55 = ((char *)(v14)) + 264;
                        *(uint8_t *)v54 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v55)));
                        v56 = ((char *)(v14)) + 272;
                        v57 = *(uint64_u *)v56;
                        if (v57 != 0) {
                            sub_144d9c130(v57);
                        }
                        *(uint32_u *)v55 = 0;
                        *(uint64_u *)v56 = 0;
                    }
                    v58 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        v59 = ((char *)(v14)) + 288;
                        *(uint8_t *)v58 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v59)));
                        v60 = ((char *)(v14)) + 296;
                        v61 = *(uint64_u *)v60;
                        if (v61 != 0) {
                            sub_144d9c130(v61);
                        }
                        *(uint32_u *)v59 = 0;
                        *(uint64_u *)v60 = 0;
                    }
                    v62 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        v63 = ((char *)(v14)) + 312;
                        *(uint8_t *)v62 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v63)));
                        v64 = ((char *)(v14)) + 320;
                        v65 = *(uint64_u *)v64;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                        *(uint32_u *)v63 = 0;
                        *(uint64_u *)v64 = 0;
                    }
                    v66 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        v67 = ((char *)(v14)) + 336;
                        *(uint8_t *)v66 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v67)));
                        v68 = ((char *)(v14)) + 344;
                        v69 = *(uint64_u *)v68;
                        if (v69 != 0) {
                            sub_144d9c130(v69);
                        }
                        *(uint32_u *)v67 = 0;
                        *(uint64_u *)v68 = 0;
                    }
                    v70 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        v71 = ((char *)(v14)) + 360;
                        *(uint8_t *)v70 = 128;
                        sub_1430e9e70(((struct s_140054850_0 *)(v71)));
                        v72 = ((char *)(v14)) + 368;
                        v73 = *(uint64_u *)v72;
                        if (v73 != 0) {
                            sub_144d9c130(v73);
                        }
                        *(uint32_u *)v71 = 0;
                        *(uint64_u *)v72 = 0;
                    }
                    v74 = ((char *)(v14)) + 15;
                    if (sub_overflow_s8(0, *(uint8_t *)v74)) goto continue_b70;
                    v75 = ((char *)(v14)) + 384;
                    *(uint8_t *)v74 = 128;
                    sub_1430e9e70(((struct s_140054850_0 *)(v75)));
                    v76 = ((char *)(v14)) + 392;
                    v77 = *(uint64_u *)v76;
                    if (v77 != 0) {
                        sub_144d9c130(v77);
                    }
                    *(uint32_u *)v75 = 0;
                    *(uint64_u *)v76 = 0;
                continue_b70:
                    v13 = v13 + 400;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 28) = 0;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v78 = ((char *)(v7)) + 8;
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
            sub_1430e9e70(((struct s_140054850_0 *)(v78)));
            v79 = ((char *)(v7)) + 16;
            v80 = *(uint64_u *)v79;
            if (__builtin_expect(!!(v80 != 0), 0)) {
                sub_144d9c130(v80);
            }
            *(uint32_u *)v78 = 0;
            *(uint64_u *)v79 = 0;
        continue_b77:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 656;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

void sub_1430e9900(struct s_1430e9900_0 *a1)
{
    uint32_t v1, v14;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32;
    uint64_t v3, v5, v10, v15, v16;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 656 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b45;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 40;
            v8 = ((char *)(v7)) + 24;
            sub_1430e9ac0(((struct s_140005570_0 *)(v8)));
            v9 = ((char *)(v7)) + 32;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v8 = 0;
            *(uint64_u *)v9 = 0;
            v11 = ((char *)(v7)) + 16;
            v12 = *(ptr_u *)v11;
            v13 = ((char *)(v7)) + 8;
            v14 = *(uint32_u *)v13;
            if (v14 != 0) {
                v15 = (uint64_t)v14 * 400;
                v16 = 0;
                do {
                    v17 = ((char *)(v12)) + v16;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v17)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v17)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v17)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v17)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v17)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v17)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v17)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v17)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v17)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v17)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v17)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v17)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v17)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v17)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v17)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v16 = v16 + 400;
                } while (v15 != v16);
                v12 = *(ptr_u *)v11;
            }
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
            *(uint32_u *)v13 = 0;
            *(uint64_u *)v11 = 0;
        continue_b45:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 656;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_1430e9ac0(struct s_1430e9ac0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 24)));
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
        }
        v8 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 48)));
            v9 = ((char *)(v5)) + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
        }
        v11 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 72)));
            v12 = ((char *)(v5)) + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
        }
        v14 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 96)));
            v15 = ((char *)(v5)) + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
        }
        v17 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 120)));
            v18 = ((char *)(v5)) + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint64_u *)v18 = 0;
        }
        v20 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 144)));
            v21 = ((char *)(v5)) + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint64_u *)v21 = 0;
        }
        v23 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 168)));
            v24 = ((char *)(v5)) + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint64_u *)v24 = 0;
        }
        v26 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 192)));
            v27 = ((char *)(v5)) + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint64_u *)v27 = 0;
        }
        v29 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 216)));
            v30 = ((char *)(v5)) + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint64_u *)v30 = 0;
        }
        v32 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 240)));
            v33 = ((char *)(v5)) + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint64_u *)v33 = 0;
        }
        v35 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 264)));
            v36 = ((char *)(v5)) + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint64_u *)v36 = 0;
        }
        v38 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 288)));
            v39 = ((char *)(v5)) + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint64_u *)v39 = 0;
        }
        v41 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 312)));
            v42 = ((char *)(v5)) + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint64_u *)v42 = 0;
        }
        v44 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 336)));
            v45 = ((char *)(v5)) + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint64_u *)v45 = 0;
        }
        v47 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 360)));
            v48 = ((char *)(v5)) + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint64_u *)v48 = 0;
        }
        v50 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
        *(uint8_t *)v50 = 128;
        sub_140005570(((struct s_140005570_0 *)(((char *)(v5)) + 384)));
        v51 = ((char *)(v5)) + 392;
        v52 = *(uint64_u *)v51;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint64_u *)v51 = 0;
    continue_b66:
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

void sub_1430e9e70(struct s_1430e9e70_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 24)));
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
        }
        v8 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 48)));
            v9 = ((char *)(v5)) + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
        }
        v11 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 72)));
            v12 = ((char *)(v5)) + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
        }
        v14 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 96)));
            v15 = ((char *)(v5)) + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
        }
        v17 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 120)));
            v18 = ((char *)(v5)) + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint64_u *)v18 = 0;
        }
        v20 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 144)));
            v21 = ((char *)(v5)) + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint64_u *)v21 = 0;
        }
        v23 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 168)));
            v24 = ((char *)(v5)) + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint64_u *)v24 = 0;
        }
        v26 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 192)));
            v27 = ((char *)(v5)) + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint64_u *)v27 = 0;
        }
        v29 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 216)));
            v30 = ((char *)(v5)) + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint64_u *)v30 = 0;
        }
        v32 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 240)));
            v33 = ((char *)(v5)) + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint64_u *)v33 = 0;
        }
        v35 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 264)));
            v36 = ((char *)(v5)) + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint64_u *)v36 = 0;
        }
        v38 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 288)));
            v39 = ((char *)(v5)) + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint64_u *)v39 = 0;
        }
        v41 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 312)));
            v42 = ((char *)(v5)) + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint64_u *)v42 = 0;
        }
        v44 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 336)));
            v45 = ((char *)(v5)) + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint64_u *)v45 = 0;
        }
        v47 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 360)));
            v48 = ((char *)(v5)) + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint64_u *)v48 = 0;
        }
        v50 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
        *(uint8_t *)v50 = 128;
        sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 384)));
        v51 = ((char *)(v5)) + 392;
        v52 = *(uint64_u *)v51;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint64_u *)v51 = 0;
    continue_b66:
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct class_14659e650 *sub_1430ea220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab7488));
}

void sub_1430ea230(uint64_t a1, struct s_1430ea230_1 *a2)
{
    void *v1, *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v15, *v17, *v18, *v19, *v21, *v22, *v23, *v25,
        *v26, *v27, *v29, *v30, *v31, *v33, *v34, *v35, *v37, *v38, *v39, *v41, *v42, *v43, *v45, *v46,
        *v47, *v49, *v50, *v51, *v53, *v54, *v55, *v57, *v58, *v59, *v61, *v62, *v63, *v65, *v66, *v67;
    uint32_t v2;
    uint64_t v3, v4, v8, v12, v16, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v60, v64, v68, v69;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x10_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                v6 = ((char *)(v5)) + 24;
                *(uint8_t *)v5 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v6)));
                v7 = ((char *)(v5)) + 32;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v7 = 0;
            }
            v9 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                v10 = ((char *)(v5)) + 48;
                *(uint8_t *)v9 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v10)));
                v11 = ((char *)(v5)) + 56;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                v14 = ((char *)(v5)) + 72;
                *(uint8_t *)v13 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v14)));
                v15 = ((char *)(v5)) + 80;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                v18 = ((char *)(v5)) + 96;
                *(uint8_t *)v17 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v18)));
                v19 = ((char *)(v5)) + 104;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)v18 = 0;
                *(uint64_u *)v19 = 0;
            }
            v21 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                v22 = ((char *)(v5)) + 120;
                *(uint8_t *)v21 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v22)));
                v23 = ((char *)(v5)) + 128;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)v22 = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                v26 = ((char *)(v5)) + 144;
                *(uint8_t *)v25 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v26)));
                v27 = ((char *)(v5)) + 152;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)v26 = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                v30 = ((char *)(v5)) + 168;
                *(uint8_t *)v29 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v30)));
                v31 = ((char *)(v5)) + 176;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)v30 = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                v34 = ((char *)(v5)) + 192;
                *(uint8_t *)v33 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v34)));
                v35 = ((char *)(v5)) + 200;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)v34 = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                v38 = ((char *)(v5)) + 216;
                *(uint8_t *)v37 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v38)));
                v39 = ((char *)(v5)) + 224;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)v38 = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                v42 = ((char *)(v5)) + 240;
                *(uint8_t *)v41 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v42)));
                v43 = ((char *)(v5)) + 248;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)v42 = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                v46 = ((char *)(v5)) + 264;
                *(uint8_t *)v45 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v46)));
                v47 = ((char *)(v5)) + 272;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)v46 = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                v50 = ((char *)(v5)) + 288;
                *(uint8_t *)v49 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v50)));
                v51 = ((char *)(v5)) + 296;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)v50 = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                v54 = ((char *)(v5)) + 312;
                *(uint8_t *)v53 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v54)));
                v55 = ((char *)(v5)) + 320;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)v54 = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                v58 = ((char *)(v5)) + 336;
                *(uint8_t *)v57 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v58)));
                v59 = ((char *)(v5)) + 344;
                v60 = *(uint64_u *)v59;
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                *(uint32_u *)v58 = 0;
                *(uint64_u *)v59 = 0;
            }
            v61 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                v62 = ((char *)(v5)) + 360;
                *(uint8_t *)v61 = 128;
                sub_1430e9e70(((struct s_140054850_0 *)(v62)));
                v63 = ((char *)(v5)) + 368;
                v64 = *(uint64_u *)v63;
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                *(uint32_u *)v62 = 0;
                *(uint64_u *)v63 = 0;
            }
            v65 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b66;
            v66 = ((char *)(v5)) + 384;
            *(uint8_t *)v65 = 128;
            sub_1430e9e70(((struct s_140054850_0 *)(v66)));
            v67 = ((char *)(v5)) + 392;
            v68 = *(uint64_u *)v67;
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
            *(uint32_u *)v66 = 0;
            *(uint64_u *)v67 = 0;
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_1430e9e70(a2);
    v69 = a2->f0x8_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1430ea660(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab71d0));
}

void sub_1430ea670(uint64_t a1, struct s_1430ea670_1 *a2)
{
    uint64_t v1, v2;

    sub_1430e9ac0(((struct s_140005570_0 *)(((char *)((void *)a2)) + 16)));
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_140005570(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1430ea6c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6fe0));
}

struct s_14063f740_0 *sub_1430ea6d0(void)
{
    struct s_14063f740_0 *v1;

    v1 = (struct s_14063f740_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_14063f740(v1);
    }
    return v1;
}

void sub_1430ea700(uint64_t a1, struct s_1416a9eb0_0 *a2)
{
    sub_1416a9eb0(a2); return;
}

struct class_14659e650 *sub_1430ea710(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6cc0));
}

struct class_1463cd800 *sub_1430ea720(void)
{
    struct class_1463cd800 *v1;

    v1 = (struct class_1463cd800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140c3f6a0(((char *)((void *)v1)) + 8);
        v1->vt = ((struct class_1463cd800_vtbl *)((void *)&g_1463cd800));
        sub_145aaff80(((char *)((void *)v1)) + 16);
    }
    return v1;
}

struct class_14659e650 *sub_1430ea770(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6a48));
}

void *sub_1430ea780(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145aaff80(v1);
    }
    return v1;
}

void sub_1430ea7b0(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145aaff80(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1430ea7c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6960));
}

void *sub_1430ea7d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1417953f0(v1);
    }
    return v1;
}

void sub_1430ea800(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417953f0(a2); return;
}

struct class_14659e650 *sub_1430ea810(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab68a8));
}

struct s_141795410_0 *sub_1430ea820(void)
{
    struct s_141795410_0 *v1;

    v1 = (struct s_141795410_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_141795410(v1);
    }
    return v1;
}

void sub_1430ea850(uint64_t a1, struct s_141795410_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141795410(a2); return;
}

struct class_14659e650 *sub_1430ea860(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6798));
}

void class_1463cd088::dtor()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23, *v25, *v26;
    uint32_t v2, v22;
    uint64_t v3, v4, v21, v24;

    this->vt = ((struct class_1463cd088_vtbl *)((void *)&g_1463cd088));
    this->f0xaae38_64 = 3;
    this->f0xaad40_64 = 48;
    v1 = (void *)this->f0xaad38_64;
    v2 = this->f0xaad30_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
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
            v4 = v4 + 528;
        } while (v3 != v4);
        v1 = (void *)this->f0xaad38_64;
    }
    this->f0xaad34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xaad30_32 = 0;
    this->f0xaad38_64 = 0;
    this->f0xaad24_32 = 0;
    v21 = this->f0xaad28_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0xaad20_32 = 0;
    this->f0xaad28_64 = 0;
    v22 = this->f0x14_32;
    if (v22 == 0) {
        this->f0x10_64 = 48;
        return;
    }
    v23 = ((char *)((void *)this)) + 128;
    v24 = (uint64_t)v22 * 0x38f0;
    do {
        *(uint32_u *)(((char *)(v23)) - 28) = 0;
        v25 = ((char *)(v23)) - 16;
        v26 = *(ptr_u *)v25;
        if (__builtin_expect(!!(v23 != v26 && v26 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        *(uint32_u *)(((char *)(v23)) - 32) = 300;
        *(uint64_u *)v25 = 0;
        v23 = ((char *)(v23)) + 0x38f0;
        v24 = v24 - 0x38f0;
    } while (v24 != 0);
    this->f0x10_64 = 48;
    return;
}

struct class_1463cd088 *class_1463cd088::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
