#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14381aef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140a64950.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/peds/peds_141a07bf0.h"
#include "americas/src/sub_story/game/peds/peds_141a07c20.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146511ec0 *class_146511ec0::ctor(struct s_14006d010_1 *a2)
{
    struct class_146511ec0 *self = this;
    struct s_14381aef0_35 *v1;
    uint32_t v2;
    void *v3, *v7;
    struct s_14381aef0_36 *v4;
    uint64_t v5, v6, v8, v9, v10;
    uint8_t local_28[8];

    ((struct class_146511e90 *)((struct class_146511e90 *)self))->ctor(a2);
    self->vt = ((struct class_146511ec0_vtbl *)((void *)&g_146511ec0));
    ((struct class_14638be60 *)((struct class_14638be60 *)&self->f0x10_64))->ctor();
    self->f0x98_64 = 6;
    self->f0xd4_32 = 0;
    self->f0xe0_64 = 0x3f80000000000000;
    self->f0xef_32 = 0;
    self->f0xe8_64 = 0;
    self->f0xf3_8 = 1;
    sub_144ec2da0(a2, ((struct s_140005030_32 *)(local_28)), 0x74d5e09100000000);
    self->f0xd8_32 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    sub_144ec2da0(a2, ((struct s_140005030_32 *)(local_28)), 0xcf46bc1a00000000);
    self->f0xdc_32 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]);
    if (__builtin_expect(!!(*(int32_u *)&g_148fe6a48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fe6a48);
        if (*(uint32_u *)&g_148fe6a48 == -1) {
            ((struct class_14638be60 *)((struct class_14638be60 *)&g_148fe69c0))->ctor();
            sub_1455db934(&g_148fe6a48);
        }
    }
    v1 = (struct s_14381aef0_35 *)sub_1450486d0(*(uint64_u *)(self->f0x8_64 + 8));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = (void *)&g_148fe69c0;
    } else {
        v4 = (struct s_14381aef0_36 *)v1->f0x8_64;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        for (;;) {
            v6 = ((uint64_t)v4->f0x0_32 << 32) | v4->f0x4_32;
            if (v6 == 0x74d5e091) break;
            if (v5 == 40) {
                v3 = (void *)&g_148fe69c0;
                goto L_b8;
            }
            v4 = ((struct s_14381aef0_36 *)(((char *)((void *)v4)) + 40));
            v5 = v5 - 40;
        }
        v7 = (void *)v4->f0x18_64;
        if (v7 == NULL) {
            v3 = (void *)&g_148fe69c0;
        } else {
            v8 = VCALL(v7, 1)(v7, v6);
            v9 = v4->f0x18_64;
            v3 = (void *)(v8 != *(uint64_u *)&g_146bcad48 ? (uint64_t)&g_148fe69c0 : (v9 == 0 ? (uint64_t)&g_148fe69c0 : v9));
        }
    }
L_b8:
    v10 = VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16);
    sub_14107a070(v3, ((struct class_14659e650 *)(VCALL(v3, 1)(v3))), 0, ((char *)((void *)self)) + 16, v10);
    return self;
}

int8_t class_146511ec0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x5593f2be) | (a2 == 0xad173297);
}

void *class_146511ec0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xad173297;
    return a2;
}

struct class_146511ec0 *class_146511ec0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146511ec0_vtbl *)((void *)&g_146511ec0));
    this->f0x98_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
