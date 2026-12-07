#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144e98920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_141a44110.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_143cfe940.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e98920(struct s_144e98920_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 80);
    if (v1 != (uint64_t)class_146545240__vf10) {
        ((fn_t)v1)(a1); return;
    }
    class_146545240__vf10((struct class_146545240 *)a1); return;
}

void class_146545240__vf10(struct class_146545240 *self)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint8_t v3, v10;
    uint128_t v7;
    struct s_144e98940_35 *v9;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = self->f0x8_64;
    if (__builtin_expect(!!((self->f0x4d0_8 & 0x10) != 0), 0)) {
        sub_143cfe940(self);
        self->f0x4d0_8 = self->f0x4d0_8 & 0xef;
        v5 = self->f0x8_64;
    } else {
        v5 = v4;
    }
    v6 = v4 & 0xfffffffffffffff0;
    v7 = insert128(u128(0xfffffe7ffffffe7f, 0xfffffe7ffffffe7f), *(uint32_u *)&g_1492e1464, 32, 32);
    self->f0x224_64 = (uint128_t)self->f0x224_64 & v7;
    self->f0x444_32 = 0xbf800000;
    v8 = sub_144e98ab0(v5);
    if (__builtin_expect(!!(self->f0x261_8 != (uint8_t)(v8 != 0)), 0)) {
        sub_141a44210(((struct class_14653e240 *)(self)));
    }
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf10();
    v9 = ((struct s_14002d130_34 *)(*(ptr_u *)(v6 + 56)));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = (v9->f0x156_8 == 1) << 6;
    }
    self->f0x4d0_8 = (self->f0x4d0_8 & 0xbf) | v10;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}
