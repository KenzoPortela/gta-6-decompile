#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bc5f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140632ff0.h"
#include "americas/src/sub_story/game/audio/audio_1406331b0.h"
#include "americas/src/sub_story/game/audio/audio_14067eed0.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/network/network_144c71b20.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146703e10 *sub_140bc5f70(uint64_t a1, void *a2)
{
    struct class_146703e10 *v1;

    v1 = ((struct class_146703e10 *)(*(ptr_u *)a2));
    ((struct class_146703e10 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 704;
    ((struct class_146703e10 *)(v1))->sub_140bc5fb0(a2);
    return v1;
}

void class_146703e10::sub_140bc5fb0(void *a2)
{
    struct s_140bc5fb0_32 *v1;
    uint16_t v2, v3;
    uint64_t v4, v6, v9;
    void *v5, *v10;
    uint32_t v7, v8;

    ((struct class_146705a30 *)(this))->sub_140632ff0();
    v1 = (struct s_140bc5fb0_32 *)this->f0x8_64;
    v2 = v1->f0x170_16;
    if (__builtin_expect(!!(this->f0x200_32 < v2), 0)) {
        sub_144c71b60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 512)), v2);
        v1 = (struct s_140bc5fb0_32 *)this->f0x8_64;
        v3 = v1->f0x170_16;
    } else {
        v3 = v2;
    }
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v1->f0x168_64 + (v4 << 3));
        if (v5 == NULL) goto continue_b6;
        v6 = VCALL(v5, 3)(v5, a2);
        v7 = this->f0x204_32;
        if (v7 == this->f0x200_32) {
            v8 = v7 >> 1;
            ((void (*)(FD_ANYARGS))sub_144c71b60)(((char *)((void *)this)) + 512, (v7 > 1 ? v8 : 1) + v7, (uint8_t)v8);
            v9 = this->f0x204_32;
        } else {
            v9 = v7;
        }
        v10 = (void *)this->f0x208_64;
        this->f0x204_32 = v9 + 1;
        *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v6;
        v1 = (struct s_140bc5fb0_32 *)this->f0x8_64;
    continue_b6:
        v4 = v4 + 1;
    } while (v4 < v1->f0x170_16);
    return;
}

uint64_t class_14671cc10__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba10;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de64f0 + 104));
        *(uint64_u *)&g_14abbba10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146703e10 *class_146703e10::ctor(uint64_t a2)
{
    struct class_146703e10 *self = this;
    uint64_t v1, v2;

    ((struct class_146712b10 *)((struct class_146712b10 *)self))->ctor(a2);
    *(uint128_u *)(((char *)((void *)self)) + 344) = 0;
    self->f0x168_64 = 0;
    self->f0x170_64 = (uint64_t)&g_146688308;
    self->f0x178_64 = 0;
    self->f0x180_8 = 0;
    self->f0x188_64 = (uint64_t)&g_146711978;
    self->f0x190_64 = 0;
    self->f0x198_8 = 0;
    self->f0x1a0_64 = (uint64_t)&g_146711978;
    self->f0x1a8_64 = 0;
    self->f0x1b0_8 = 0;
    self->f0x1b8_64 = (uint64_t)&g_146688308;
    self->f0x1c0_64 = 0;
    self->f0x1c8_8 = 0;
    self->vt = ((struct class_146703e10_vtbl *)((void *)&g_146703e10));
    self->f0x1d0_16 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x1d4_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x1d8_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)self)) + 480) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 488) = 0xbf80000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 496) = 0;
    self->f0x208_64 = (uint64_t)self + 528;
    self->f0x200_64 = 6;
    ((struct class_1462feb60 *)((struct class_1462feb60 *)&self->f0x240_64))->ctor_3();
    self->f0x240_64 = (uint64_t)&g_1462feb60;
    ((struct class_1462feb60 *)((struct class_1462feb60 *)&self->f0x258_64))->ctor_3();
    self->f0x258_64 = (uint64_t)&g_1462feb60;
    self->f0x278_32 = 0;
    self->f0x270_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 656) = v256(0, 0, 0, 0);
    self->f0x2b0_32 = 0x1ffff;
    return self;
}
