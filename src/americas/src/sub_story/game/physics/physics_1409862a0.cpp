#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409862a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_1402a4e60.h"
#include "americas/src/sub_story/game/task/ai_140f14a90.h"
#include "americas/src/sub_story/game/peds/peds_144ad8d60.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466d16f8 *class_1466d16f8::ctor(void *a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466d16f8_vtbl *)((void *)&g_1466d16f8));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 8);
    if (this->f0x10_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140986300(((void *)(this->f0x8_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < this->f0x10_16);
    }
    return this;
}

void sub_140986300(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_140986430_0 *v6;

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
    v6 = (struct s_140986430_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct s_140006c10_32 *)(*(ptr_u *)a1));
    }
    sub_140986430(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_140986430(struct s_140986430_0 *a1, void *a2)
{
    if (a1->f0xc_32 == 0) {
        sub_140986440(((struct class_1466d1590 *)(a1)), a2); return;
    }
    return;
}

void sub_140986440(struct class_1466d1590 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d1590 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d1590 *class_1466d1590::ctor(void *a2)
{
    ((struct class_1466d1530 *)((struct class_1466d1530 *)this))->ctor();
    this->vt = ((struct class_1466d1590_vtbl *)((void *)&g_1466d1590));
    sub_144e774d0(((char *)((void *)this)) + 64, ((void *)(*(uint64_u *)a2)));
    sub_144e774d0(((char *)((void *)this)) + 72, ((void *)(*(uint64_u *)a2)));
    sub_1402a4e60(((char *)((void *)this)) + 80);
    sub_1402a4e60(((char *)((void *)this)) + 88);
    sub_140f14a90(((char *)((void *)this)) + 96);
    this->f0x84_32 = 0x3f800000;
    return this;
}
