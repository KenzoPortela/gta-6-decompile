#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_140225110.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_141534680.h"
#include "americas/src/sub_story/game/system/system_141534720.h"
#include "americas/src/sub_story/game/system/system_141534790.h"
#include "americas/src/sub_story/game/system/system_142219540.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1445d8f70(struct s_1445d92d0_0 *a1, struct s_1445d92d0_1 *a2)
{
    sub_1445d92d0(a1, a2); return;
}

void sub_1445d8f80(struct s_1445d8f80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v4;

    v1 = atomic_add32((uint64_t)a1, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v2);
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, a1); return;
}

struct class_14663bcf0 *class_14663bcf0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_14663bcf0__vf2(void)
{
    sub_1445d9020();
    return (uint64_t)&g_146d32df0;
}

void sub_1445d9020(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149e306d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e306d0);
        if (*(uint32_u *)&g_149e306d0 == -1) {
            sub_1455db934(&g_149e306d0); return;
        }
    }
    return;
}

uint64_t sub_1445d9070(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

int8_t sub_1445d9080(struct s_1445d9080_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1445d9110(((struct s_140007210_32 *)(a1->f0x8_64))) ^ 1;
    return v1;
}

int32_t sub_1445d90a0(struct s_1445d90a0_0 *a1)
{
    return sub_1445d90d0(((struct s_14031f560_33 *)(a1->f0x8_64)));
}

int8_t sub_1445d90b0(void *a1)
{
    sub_1404333e0(((struct class_14663bd90 *)(((char *)(a1)) - 24)));
    return 1;
}

int32_t sub_1445d90d0(struct s_1445d90e0_0 *a1)
{
    return sub_1445d90e0(a1);
}

int32_t sub_1445d90e0(struct s_1445d90e0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_142219540(((void *)(a1->f0x0_64)));
    if ((uint8_t)v1 != 0) {
        a1->f0x8_64 = sub_144e73670();
        v2 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_1445d9110(struct s_1445d9120_0 *a1)
{
    return sub_1445d9120(a1);
}

int8_t sub_1445d9120(struct s_1445d9120_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1445d9150(a1->f0x8_64) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144e73670();
        v1 = v2 != a1->f0x8_64;
    }
    return v1;
}

int8_t sub_1445d9150(uint64_t a1)
{
    return a1 == -1;
}

struct class_14663bd90 *class_14663bd90::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int8_t class_14663bd90::vf1()
{
    return sub_1445d9150(*(uint64_u *)(this->f0x20_64 + 8));
}

uint64_t class_14663bd90::vf2()
{
    return sub_1445d91b0(((struct s_140007210_32 *)(this->f0x20_64)), this);
}

uint64_t sub_1445d91b0(struct s_1445d91b0_0 *a1, struct class_14663bd90 *a2)
{
    uint64_t v1;

    v1 = a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 24;
    if ((uint8_t)sub_1445d9150(a1->f0x8_64) != 0) {
        v1 = (uint8_t)sub_1445d9120(a1) == 0 ? (uint64_t)a1 + 24 : v1;
    }
    return v1;
}

void sub_1445d91f0(struct s_1445d91f0_0 *a1)
{
    void *v1, *v5, *v9, *v10;
    uint64_t v2, v4, v7, v8;
    struct s_1445d91f0_32 *v3, *v12;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v11;
    uint32_t local_24;

    v1 = ((char *)((void *)a1)) + 32;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x10_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    if (v2 != 1) {
        v3 = (struct s_1445d91f0_32 *)a1->f0x8_64;
        v4 = (v2 >> 2) + v2;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_24 = 2;
            v5 = (void *)v6->vt->vf10__purecall(v6, ((v4 << 4) + 240) & 0xffffffffffffff00, &local_24);
        }
        v7 = 0;
        v8 = v2;
        do {
            v9 = ((char *)(v5)) + v7;
            if (v9 != NULL) {
                *(uint128_u *)v9 = *(uint128_u *)(((char *)((void *)v3)) + v7);
            }
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        v10 = ((char *)(v5)) + 8;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v10)) - 8))(*(uint64_u *)v10);
            v10 = ((char *)(v10)) + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, v5);
    } else {
        v12 = (struct s_1445d91f0_32 *)a1->f0x8_64;
        ((fn_t)v12->f0x0_64)(v12->f0x8_64);
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_1445d92d0(struct s_1445d92d0_0 *a1, struct s_1445d92d0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = *(uint32_u *)(a2->f0x20_64 + 16);
    if (v1 == 0) {
        return;
    }
    v2 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
    v3 = v1;
    do {
        sub_1404333e0(a2);
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_140225110(((void *)(a1->f0x0_64)), 0xffffffff);
    v4 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    v5 = v1;
    do {
        sub_1404333d0(((struct s_1401851d0_1 *)(a2->f0x20_64)));
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
