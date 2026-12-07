#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_143f57ff0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409d2b10(struct s_1409d2b10_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5;
    uint8_t v6;
    void *v7;
    struct s_1409d2b10_32 *v8;

    v1 = (uint32_t)a2 & 4;
    v2 = (uint32_t)a3 & 4;
    if (v1 != v2) {
        v3 = a1->f0x8_64;
        sub_140a87630(v3, ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v2 != 0));
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if (v2 != 0) {
            a1->f0x64_8 = a1->f0x64_8 | 1;
        }
    }
    v4 = (uint32_t)a3 & 2;
    if (((uint32_t)a2 & 2) != v4) {
        a1->f0x28_32 = 0x3f000000;
        v5 = a1->f0x8_64;
        sub_1409c73c0(v5, v4 != 0);
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
    }
    v6 = (uint32_t)a3 ^ (uint32_t)a2;
    if ((v6 & 1) != 0) {
        v7 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v8 = (struct s_1409d2b10_32 *)sub_144fdf400(*(uint32_u *)(v7 + 156));
        if (v8 != NULL) {
            v8->f0x5de0_32 = 0;
            v8->f0x5d1c_32 = 0;
        }
        sub_1409d2c60(*(uint64_u *)&g_14a9b3db0, v7);
    }
    if ((v6 & 0x10) != 0) {
        sub_1409d2c20(*(uint64_u *)&g_14a9b3db0, a1->f0x8_64 & 0xfffffffffffffff0); return;
    }
    return;
}

void sub_1409d2c20(void *a1, struct s_1409d2c20_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)(sub_144e371c0(a2->f0x9c_32) + 16);
    v2 = (uint8_t)sub_144def740(v1, 16) ^ 1;
    sub_1409d2ca0(a1 + 16, a2, v2); return;
}

void sub_1409d2c60(void *a1, struct s_1409d2c60_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)(sub_144e371c0(a2->f0x9c_32) + 16);
    v2 = (uint8_t)sub_144def740(v1, 1) ^ 1;
    sub_1409d2ca0(a1 + 56, a2, v2); return;
}

void sub_1409d2ca0(struct s_1409d2ca0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1409d2ca0_35 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v11, v12;
    uint64_t v3;
    int32_t v10;
    uint8_t local_50[17];
    uint8_t local_38[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
        v3 = a1->f0x10_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2);
        v4 = *(uint32_u *)v3;
        v5 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        if (a3 == 0) {
            if ((v4 & v5) == 0) {
                return;
            }
            v6 = v2 & 0x1f;
            v7 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v7 & ~shl32(1, v6);
            if (!(lshr32(v7, v6) & 1)) {
                return;
            }
            v8 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
        } else {
            if ((v4 & v5) != 0) {
                return;
            }
            v9 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
            v10 = v9 + 1;
            if (v10 > (int32_t)a1->f0x24_32) {
                v11 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
                return;
            }
            v12 = atomic_or32(v3, v5);
        }
        sub_144e98dd0(a1, v2, 0); return;
    }
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)local_38 = local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_143f57ff0;
    *(ptr_u *)&local_50[8] = a2;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(uint8_t *)&local_50[16] = a3;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return;
}
