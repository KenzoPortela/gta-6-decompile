#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140caac80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_140ca80c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_140caac80(struct s_140caac80_0 *a1, struct s_140caac80_1 *a2)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6, v9, v10;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = *(uint32_u *)&g_149955034;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149955038;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v5)) + 8))(*(uint64_u *)v5);
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != v6);
    }
    v7 = *(uint32_u *)&g_14993b954;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14993b958;
        v9 = ((uint64_t)v7 << 4) + (uint64_t)v8;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v8)) + 8))(*(uint64_u *)v8);
            v8 = ((char *)(v8)) + 16;
        } while ((uint64_t)v8 != v9);
    }
    v10 = ((struct class_1465431d0 *)((struct class_1465431d0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v10;
}

uint64_t class_1465431d0::vf2()
{
    uint64_t v1, v2;
    struct s_140caad30_32 *v3;
    uint32_t v4;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)(sub_144faf160(*(uint32_u *)(v1 + 156))));
        if (v2 != 0) {
            sub_140ca80c0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 48))), ((void *)(v2)));
        }
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad98));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    ((void (*)(FD_ANYARGS))sub_140caada0)(v4, __noarg);
    return ((struct class_146545240 *)((struct class_146545240 *)this))->vf2();
}

void sub_140caada0(uint32_t a1)
{
    struct s_140caada0_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;

    v1 = ((struct s_140caada0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v2 = (uint16_t)a1;
    v3 = v1->f0x518_64 + ((uint64_t)(v2 >> 5) << 2);
    v4 = v2 & 0x1f;
    if (__builtin_expect(!!(lshr32(*(uint32_u *)v3, v4) & 1), 0)) {
        v5 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v5 & ~shl32(1, v4);
        if (lshr32(v5, v4) & 1) {
            v6 = atomic_add32((uint64_t)&v1->f0x528_32, 0xffffffff);
            sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)v1)) + 1288)), a1, 0); return;
        }
    }
    return;
}

void sub_140caadf0(struct s_140caadf0_0 *a1, uint64_t a2)
{
    struct s_140caadf0_33 *v1;
    struct s_140caadf0_34 *v2;
    struct s_140caadf0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 178) {
        return;
    }
    v1 = ((struct s_140caadf0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1416)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140caadf0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad98));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140caadf0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_140caaeb0(struct s_140caaeb0_0 *a1, uint64_t a2)
{
    struct s_140caaeb0_33 *v1;
    struct s_140caaeb0_34 *v2;
    struct s_140caaeb0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 177) {
        return;
    }
    v1 = ((struct s_140caaeb0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1408)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140caaeb0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad98));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140caaeb0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

uint64_t class_146545240::vf2()
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4, v7;
    struct s_140caaf70_32 *v5;
    uint32_t v6, v8;
    uint32_t local_1c;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf2();
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((this->f0x4d0_8 & 8) == 0), 0)) {
        if ((uint8_t)sub_1451e64e0(*(uint32_u *)(((char *)(v1)) + 156)) != 0) {
            sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 21, 1, 1, 5);
        }
    }
    v2 = (void *)this->f0x4a8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        this->f0x4a8_64 = 0;
    }
    VCALL(v1, 41)(v1, 1, 1, 6);
    v3 = *(uint8_t *)(((char *)(v1)) + 48);
    v4 = sub_144dd12a0(v3, *(uint32_u *)(((char *)(v1)) + 156), &local_1c);
    if ((uint8_t)v4 != 0) {
        v5 = ((struct s_140002c80_32 *)(*(ptr_u *)(g_14a951468 + ((uint64_t)v3 << 3))));
        v6 = local_1c;
        v7 = v5->f0x10_64 + ((uint64_t)(v6 >> 5) << 2);
        v8 = atomic_and32(v7, rol32(0xfffffffe, (uint8_t)v6 & 0x1f));
        v4 = v5->f0x8_64;
        *(uint128_t *)(v4 + ((uint64_t)v6 << 4)) = 0;
    }
    return v4;
}
