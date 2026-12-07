#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140eceba0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_146414ec0 *class_146414ec0::ctor_21(struct s_145800d60_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146414ec0_vtbl *)((void *)&g_146414ec0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 321) = 0;
    this->f0x130_64 = (uint64_t)&g_1463545f8;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 344)))->ctor_5();
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0xbf800000;
    this->f0x1f4_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x108;
    if ((*(uint8_t *)&g_14a955031 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 256);
    }
    if ((*(uint8_t *)&g_14a9550b1 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 256);
    }
    sub_145800d60(this, a2);
    return this;
}

void sub_145800d60(struct class_146414ec0 *a1, struct s_145800d60_1 *a2)
{
    struct class_1466e1680 *v1, *v3;
    struct s_145800d60_32 *v2;
    struct s_1450caf90_0 *v4;
    struct s_1450caf90_0 *v5;
    uint64_t v6;

    v1 = (struct class_1466e1680 *)a1->f0x148_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        a1->f0x148_64 = 0;
    }
    if (a1->f0x128_32 != 5) {
        a1->f0x128_32 = 5;
    }
    v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a9e8ad0));
    if (v2->f0xc_32 == v2->f0x10_32) {
        a1->f0x1f4_8 = 1;
    } else {
        v3 = (struct class_1466e1680 *)sub_141711af0();
        if (v3 != NULL) {
            ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v3))->ctor(((struct s_140f21460_2 *)(a2)));
            v3->vt = ((struct class_1466e1680_vtbl *)((void *)&g_1466e1680));
            memcpy(((char *)((void *)v3)) + 784, ((char *)((void *)a2)) + 784, 160);
            v4 = (struct s_1450caf90_0 *)a2->f0x3b0_64;
            v3->f0x3b0_64 = (uint64_t)v4;
            if (v4 != NULL) {
                sub_1450caf90(v4, ((char *)((void *)v3)) + 944);
            }
            v5 = (struct s_1450caf90_0 *)a2->f0x3b8_64;
            v3->f0x3b8_64 = (uint64_t)v5;
            if (v5 != NULL) {
                sub_1450caf90(v5, ((char *)((void *)v3)) + 952);
            }
            v3->f0x3c0_64 = 0;
            v3->f0x3c8_32 = 0;
            sub_140eceba0(((struct s_140123730_33 *)(((char *)((void *)v3)) + 960)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 960)));
            v3->f0x3d8_32 = a2->f0x3d8_32;
            v3->f0x3d0_64 = a2->f0x3d0_64;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v3)) + 992)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 992)));
            *(uint128_t *)(((char *)((void *)v3)) + 1056) = *(uint128_t *)(((char *)((void *)a2)) + 1056);
            v3->f0x430_64 = a2->f0x430_64;
            v3->f0x438_64 = a2->f0x438_64;
            v6 = a2->f0x440_64;
            v3->f0x445_64 = a2->f0x445_64;
            v3->f0x440_64 = v6;
            *(uint128_t *)(((char *)((void *)v3)) + 1104) = *(uint128_t *)(((char *)((void *)a2)) + 1104);
            v3->f0x45f_64 = a2->f0x45f_64;
            v3->f0x468_64 = a2->f0x468_64;
            v3->f0x480_32 = a2->f0x480_32;
            *(uint128_t *)(((char *)((void *)v3)) + 1136) = *(uint128_t *)(((char *)((void *)a2)) + 1136);
        }
        if (a1->f0x148_64 != (uint64_t)v3) {
            a1->f0x148_64 = (uint64_t)v3;
            a1->f0x150_8 = 0;
        }
    }
    return;
}
