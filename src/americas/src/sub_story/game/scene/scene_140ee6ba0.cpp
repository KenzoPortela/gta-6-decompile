#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ee6ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/physics/physics_1454352a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_140ee6ba0(struct s_140ee6ba0_0 *a1, struct s_140ee6ba0_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6, v7;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = *(uint32_u *)&g_14993b954;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14993b958;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v5)) + 8))(*(uint64_u *)v5);
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != v6);
    }
    v7 = ((struct class_14653e240 *)((struct class_14653e240 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v7;
}

void sub_140ee6c20(struct s_140ee6c20_0 *a1, uint64_t a2)
{
    struct s_140ee6c20_33 *v1;
    struct s_140ee6c20_34 *v2;
    struct s_140ee6c20_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 150) {
        return;
    }
    v1 = ((struct s_140ee6c20_33 *)(*(ptr_u *)(a1->f0x8_64 + 1192)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ee6c20_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab190));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140ee6c20_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

uint64_t class_14653e240::vf2()
{
    struct class_14651c380 *v1;
    void *v2;
    struct s_1451f3820_0 *v3;
    struct s_144e510e0_0 *v4;
    uint8_t v5;
    uint64_t v6, v9;
    struct s_140ee6ce0_32 *v7;
    uint32_t v8, v10;
    uint32_t local_1c;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf2();
    this->f0xb7a_8 = this->f0xb7a_8 | 0x20;
    v1 = (struct class_14651c380 *)this->f0x860_64;
    v2 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if (v1->f0x10_32 != 0) {
            sub_1454352a0(((struct s_14002cd70_0 *)(v1)));
            v1 = (struct class_14651c380 *)this->f0x860_64;
        }
        if (*(uint64_u *)(((char *)(v2)) + 56) == (uint64_t)v1) {
            ((struct class_1461b0c70 *)((struct class_1461b0c70 *)v2))->vf5();
            v1 = (struct class_14651c380 *)this->f0x860_64;
        }
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        this->f0x860_64 = 0;
    }
    v3 = (struct s_1451f3820_0 *)this->f0x920_64;
    if (v3 != NULL) {
        sub_1451f3820(v3, 1);
        this->f0x920_64 = 0;
    }
    v4 = (struct s_144e510e0_0 *)this->f0x968_64;
    if (v4 != NULL) {
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 200)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 160)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 120)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 80)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v4)) + 40)));
        sub_144e510e0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
        this->f0x968_64 = 0;
    }
    this->f0xb48_32 = 0;
    this->f0x9a0_64 = 0xffffffff00000000;
    sub_140dd1bf0(this, 0, 0);
    this->f0xb30_32 = 0x1ffff;
    this->f0xb38_32 = 0x1ffff;
    v5 = *(uint8_t *)(((char *)(v2)) + 48);
    v6 = sub_144dd12a0(v5, *(uint32_u *)(((char *)(v2)) + 156), &local_1c);
    if ((uint8_t)v6 != 0) {
        v7 = ((struct s_140ee6ce0_32 *)(*(ptr_u *)(g_14a951468 + ((uint64_t)v5 << 3))));
        v8 = local_1c;
        v9 = v7->f0x10_64 + ((uint64_t)(v8 >> 5) << 2);
        v10 = atomic_and32(v9, rol32(0xfffffffe, (uint8_t)v8 & 0x1f));
        v6 = v7->f0x8_64;
        *(uint128_t *)(v6 + ((uint64_t)v8 << 4)) = 0;
    }
    return v6;
}
