#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044e500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14044e500(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1466227b0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1466227b0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1466227b0 *)(*(ptr_u *)a1));
    }
    sub_14044e630(v6); return;
}

void sub_14044e630(struct class_1466227b0 *a1)
{
    sub_14044e640(a1); return;
}

void sub_14044e640(struct class_1466227b0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        ((struct class_146622850 *)((struct class_146622850 *)a1))->ctor(); return;
    }
    if (v1 == 1) {
        ((struct class_1466227b0 *)(a1))->ctor(); return;
    }
    if (v1 == 0) {
        ((struct class_1466e1f70 *)((struct class_1466e1f70 *)a1))->ctor(); return;
    }
    return;
}

struct class_146622850 *class_146622850::ctor()
{
    ((struct class_1466227b0 *)((struct class_1466227b0 *)this))->ctor();
    this->vt = ((struct class_146622850_vtbl *)((void *)&g_146622850));
    return this;
}

struct class_1466227b0 *class_1466227b0::ctor()
{
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)this))->ctor();
    this->vt = ((struct class_1466227b0_vtbl *)((void *)&g_1466227b0));
    return this;
}

struct class_1466e1f70 *class_1466e1f70::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1466e1f70_vtbl *)((void *)&g_1466e1f70));
    sub_144e65220(((char *)((void *)this)) + 24);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        if (this->f0x20_64 != 0) {
            sub_145034b60(((char *)((void *)this)) + 32);
        }
    } else {
        this->f0x20_64 = 0;
    }
    return this;
}
