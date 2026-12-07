#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141559380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1416b0c40.h"
#include "americas/src/sub_story/game/physics/physics_144c8c560.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

struct s_14062a410_0 *class_1466ff390::vf16()
{
    uint64_t rdx;
    void *v1, *v3;
    uint64_t v2;
    struct s_14062a410_0 *v4;
    struct s_14062a410_0 *v5;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[32];

    v1 = (void *)this->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, rdx, this);
    }
    this->sub_1415594b0(0, 0);
    v2 = this->f0xa0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        local_48 = v2;
        *(ptr_u *)local_38 = &local_48;
        *(ptr_u *)&local_38[8] = (void *)sub_144c8d8a0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_40);
        sub_140242550(local_38);
    }
    v3 = ((char *)((void *)this)) + 80;
    if (__builtin_expect(!!((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 2) == 0), 0)) {
        v4 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_48);
        v4 = (struct s_14062a410_0 *)local_48;
    }
    v5 = (struct s_14062a410_0 *)sub_14062a3f0(this, v4);
    this->f0xa0_64 = 0;
    this->f0xa8_8 = this->f0xa8_8 & 0xf3;
    return v5;
}

void sub_141559460(struct class_1466ff2f0 *a1)
{
    ((struct class_1466ff2f0 *)(a1))->vf3(); return;
}

void class_1466ff2f0::vf3()
{
    struct s_1416b0c40_0 *v1;

    v1 = (struct s_1416b0c40_0 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1416b0c40(v1);
        this->f0x8_64 = 0;
    }
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    return;
}

void class_1466ff390::sub_1415594b0(uint8_t a2, uint64_t a3)
{
    void *v1;
    struct s_141191450_0 *v2;
    uint32_t v3;
    struct s_1415594b0_32 *v4;
    struct s_141559590_0 *v5;
    uint64_t local_30;

    if (__builtin_expect(!!((this->f0xa8_8 & 1) != 0), 0)) {
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
            v2 = NULL;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_30);
            v2 = (struct s_141191450_0 *)local_30;
        }
        a3 = (uint32_t)a3;
        if (a2 == 0) {
            sub_141191450(v2, this);
        }
    }
    v3 = this->f0xa8_32;
    this->f0xa8_32 = v3 & 0xfffffffe;
    if (((uint8_t)v3 & 2) != 0 && (uint8_t)a3 == 0) {
        v4 = (struct s_1415594b0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_141559590_0 *)sub_144fdf400(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_141559590(v5);
            }
        }
    }
    this->f0xa8_8 = this->f0xa8_8 & 0xfd;
    if (__builtin_expect(!!(this->f0xac_32 != 0x1ffff), 0)) {
        sub_141307ff0(((char *)((void *)this)) + 172); return;
    }
    return;
}

void sub_141559590(struct s_141559590_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    bool v3;

    v1 = a1->f0x18_32;
    for (;;) {
        if ((uint32_t)v1 == 0) break;
        v2 = atomic_cas32((uint64_t)&a1->f0x18_32, (uint32_t)v1, (uint32_t)(v1 - 1));
        v3 = (uint32_t)v1 == v2;
        if ((uint32_t)v1 != v2) {
            v1 = v3 ? v1 : (uint64_t)v2;
        } else {
            break;
        }
    }
    return;
}
