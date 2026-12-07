#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c6860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_14042de50.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14050b860.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14619fa10::sub_1456c6860(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint8_t v3;
    struct class_1461a50e0 *v4;
    uint8_t local_4d;
    uint32_t local_4c;

    v1 = a5;
    local_4d = 0;
    sub_14050b860(&local_4c, a2, &local_4d);
    v2 = local_4c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = local_4d;
        v4 = (struct class_1461a50e0 *)sub_144f97130(88);
        if (v3 == 1) {
            if (v4 == NULL) {
                sub_14050ad60(this, v4); return;
            }
            ((struct class_1461a50e0 *)(v4))->ctor(((struct s_14042cf90_0 *)(((char *)((void *)this)) + 48)), v2, a3, a4, v1);
            sub_14050ad60(this, v4); return;
        }
        if (v4 == NULL) {
            sub_14050ad60(this, v4); return;
        }
    } else {
        v4 = (struct class_1461a50e0 *)sub_144f97130(88);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            sub_14050ad60(this, v4); return;
        }
    }
    ((struct class_1461a50e0 *)(v4))->ctor_2(((struct s_14042cf90_0 *)(((char *)((void *)this)) + 48)), a2, a3, a4, v1);
    sub_14050ad60(this, v4); return;
}

struct class_1461a50e0 *class_1461a50e0::ctor_2(struct s_14042cf90_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a5;
    v2 = a6;
    this->vt = ((struct class_1461a50e0_vtbl *)((void *)&g_1461a4f80));
    this->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_16 = 0;
    }
    this->f0x14_32 = 0;
    v3 = (this->f0x54_8 & 0xfc) + 1;
    this->f0x18_8 = (this->f0x18_8 & 0xfc) | 2;
    this->vt = ((struct class_1461a50e0_vtbl *)((void *)&g_1461a51a0));
    this->f0x20_8 = a2->f0xf4_8 & 1;
    this->vt = ((struct class_1461a50e0_vtbl *)((void *)&g_1461a5140));
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x3c_32 = a4;
    this->f0x40_32 = v1;
    this->f0x44_32 = 0;
    this->f0x48_8 = 0;
    this->f0x4c_32 = v2;
    this->f0x50_32 = 0;
    this->f0x54_8 = v3;
    this->f0x38_32 = (uint32_t)a3 - (uint32_t)(((uint64_t)((uint32_t)a3 >> 5) * 0xa7c5ac5) >> 39) * 0x186a0;
    if (__builtin_expect(!!((a2->f0x92_8 & 0x20) != 0), 0)) {
        sub_14042de50(((struct s_14042cf90_0 *)(this->f0x8_64)), 0);
    }
    this->vt = ((struct class_1461a50e0_vtbl *)((void *)&g_1461a50e0));
    return this;
}
