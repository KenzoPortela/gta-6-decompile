#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445aff80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int32_t class_146637640::vf66(struct s_140089a50_32 *a2, struct s_1445b3040_2 *a3)
{
    uint64_t v1;

    v1 = sub_1445b3160(((struct class_1466357b0 *)(this)), ((void *)(this->f0x90_64)), a2, a3->f0x24_8, a3->f0x10_64);
    a3->f0x0_64 = v1;
    return (uint32_t)(v1 == 0) + 1;
}

uint64_t class_146637640::vf67()
{
    return this->f0x90_64;
}

int8_t class_146637640::vf73(uint8_t a2)
{
    uint8_t v1;

    v1 = this->f0x188_8 & 0xfd;
    this->f0x188_8 = (a2 << 1) | v1;
    return v1;
}

uint64_t class_146637640::vf87(struct class_146638da8 *a2)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2;
    uint64_t v3;

    this->f0x138_32 = a2->f0x18_32;
    this->f0x130_64 = a2->f0x10_64;
    *(uint128_u *)(((char *)((void *)this)) + 320) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    this->f0x150_64 = a2->f0x30_64;
    this->f0x158_32 = a2->f0x38_32;
    this->f0x15c_32 = a2->f0x3c_32;
    this->f0x160_32 = a2->f0x40_32;
    v1 = (struct s_14503e5b0_0 *)a2->f0x48_64;
    if (v1 != NULL) {
        sub_14503e5b0(v1);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x168_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    this->f0x168_64 = a2->f0x48_64;
    v3 = a2->f0x55_64;
    this->f0x170_64 = a2->f0x50_64;
    this->f0x175_64 = v3;
    return sub_1445b0700(this);
}

uint64_t sub_1445b3160(struct class_1466357b0 *a1, void *a2, struct s_14538ddc0_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_1445b3160_32 *v1;
    void *v2, *v4, *v5, *v8, *v9;
    uint8_t v3, v7;
    struct s_1445b3160_33 *v6;
    uint64_t v10;
    uint8_t local_28[8];

    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf60)(a1)   == 0) {
        return 0;
    }
    sub_1445b2130(((struct class_14663d2d0 *)(a1)), ((struct s_140008a30_3 *)(local_28)), a3, 1);
    if (__builtin_expect(!!(a1->f0x68_16 != 0), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2, local_28, 1, a1)   == 0) {
        return 0;
    }
    v1 = (struct s_1445b3160_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a5;
    if (a4 != 0) {
        do {
            if ((v1->f0x6b_8 & 4) == 0) {
                return 0;
            }
            if (v1 != v2) {
                return (uint64_t)v1;
            }
            v1 = (struct s_1445b3160_32 *)v1->f0x38_64;
        } while (v1 != NULL);
        return 0;
    }
    do {
        if ((v1->f0x6b_8 & 4) == 0) {
            return 0;
        }
        v3 = v1->f0x6d_8;
        if (v3 != 0) {
            v4 = ((char *)((void *)v1)) + ((uint64_t)v3 << 2);
            v5 = (void *)VCALL(v4, 1)(v4);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5)   != 0), 0)) {
                if (v1 == v2) goto continue_b20;
                return (uint64_t)v1;
            }
        }
        if (VCALL(v1, 123)(v1)   == 0) goto continue_b20;
        v6 = (struct s_1445b3160_33 *)VCALL(v1, 123)(v1);
        v7 = v6->f0x6d_8;
        if (v7 == 0) goto continue_b20;
        v8 = ((char *)((void *)v6)) + ((uint64_t)v7 << 2);
        v9 = (void *)VCALL(v8, 1)(v8, v7);
        v10 = VCALL(v9, 12)(v9);
        if (__builtin_expect(!!(v1 != v2 && (uint8_t)v10 != 0), 1)) {
            return (uint64_t)v1;
        }
    continue_b20:
        v1 = (struct s_1445b3160_32 *)v1->f0x38_64;
    } while (v1 != NULL);
    return 0;
}
