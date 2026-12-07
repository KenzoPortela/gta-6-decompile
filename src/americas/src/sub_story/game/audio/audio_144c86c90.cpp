#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c86c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/peds/peds_1448d0c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

uint64_t sub_144c86c90(uint64_t a1)
{
    return ((uint64_t)(((struct class_1467009f0 *)((struct class_1467009f0 *)sub_144f97130(200)))->ctor(a1)));
}

struct class_1467009f0 *sub_144c86cc0(uint64_t a1, void *a2)
{
    struct class_1467009f0 *v1;

    v1 = ((struct class_1467009f0 *)(*(ptr_u *)a2));
    ((struct class_1467009f0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_1467009f0 *class_1467009f0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1467009f0_vtbl *)((void *)&g_1467009f0));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    this->f0xb0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    return this;
}

struct class_1467009f0 *class_1467009f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_1467009f0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd67c0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint64_t class_1467009f0::vf40()
{
    struct s_144c86dc0_32 *v1;
    struct s_144c86dc0_33 *v2;
    uint64_t v3, v4;
    uint8_t v5;
    void *v6;

    v1 = (struct s_144c86dc0_32 *)this->f0x8_64;
    if (v1->f0x48_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144c86dc0_33 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    v3 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    if (v3 != 0) {
        v4 = v3;
    } else {
        v4 = *(uint64_u *)&g_14ab56e38;
    }
    v5 = v2 == NULL;
    if (__builtin_expect(!!(((v4 == 0) | v5) != 0), 0)) {
        v1 = (struct s_144c86dc0_32 *)((v3 & 0xffffffffffffff00) | v5);
    } else {
        v1 = (struct s_144c86dc0_32 *)sub_1401b01d0(v2->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v6 = *(ptr_u *)(((char *)((void *)v1)) + 16);
            if (v6 != NULL) {
                return VCALL(v6, 33)(v6, v4, *(uint32_u *)(this->f0x8_64 + 72));
            }
        }
    }
    return (uint64_t)v1;
}

void class_1467009f0::dtor()
{
    this->vt = ((struct class_1467009f0_vtbl *)((void *)&g_1467009f0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
