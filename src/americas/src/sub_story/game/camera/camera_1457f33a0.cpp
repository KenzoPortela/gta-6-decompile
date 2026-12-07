#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/animation/animation_141483130.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_1457f36c0.h"

void class_1465addd0::dtor(uint64_t a2)
{
    struct s_1457f33a0_32 *v1;
    struct s_1457f33a0_33 *v2;
    struct class_146719da0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;

    this->vt = ((struct class_1465addd0_vtbl *)((void *)&g_1465addd0));
    sub_1457f36c0(((struct s_1400016d0_33 *)(this)), (a2 & 0xffffffffffffff00) | 1);
    sub_1457f34b0(((struct s_14031ef90_34 *)(this)));
    v1 = (struct s_1457f33a0_32 *)this->f0x288_64;
    if (v1 != NULL) {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        sub_140739230(v2->f0x4_32, ((void *)(v2->f0x8_64)), v1->f0x40_32);
        this->f0x288_64 = 0;
    }
    this->f0x278_64 = 0;
    v3 = (struct class_146719da0 *)this->f0x280_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    this->f0x280_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0x268_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x260_16);
    }
    this->f0x268_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x258_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x250_16);
    }
    this->f0x258_64 = 0;
    sub_1457f35a0(((struct s_141c808c0_0 *)(((char *)((void *)this)) + 488)));
    sub_1457f34f0(((struct s_140070be0_0 *)(((char *)((void *)this)) + 472)));
    ((struct class_1465b8d60 *)((struct class_1465b8d60 *)((uint64_t)this + 408)))->dtor();
    sub_1457f3530(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 384)));
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}

void sub_1457f34b0(struct s_1457f34b0_0 *a1)
{
    struct class_1466c83d0 *v1;

    v1 = (struct class_1466c83d0 *)a1->f0x190_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0(v1, 1);
        a1->f0x190_64 = 0;
    }
    return;
}

void sub_1457f34f0(struct s_1457f34f0_0 *a1)
{
    uint64_t v1;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457f3530(struct s_1457f3530_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457f35a0(struct s_1457f35a0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x4_32 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 32)));
    v1 = a1->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    sub_140357430(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_1465b8d60::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465b8d60_vtbl *)((void *)&g_1465b8d60));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v3 = this->f0x10_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
