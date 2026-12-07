#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054c460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_140673a00.h"
#include "americas/src/sub_story/game/audio/audio_1411a4390.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f8510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14054c460(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1466236e8 *v6;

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
    v6 = (struct class_1466236e8 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1466236e8 *)(*(ptr_u *)a1));
    }
    sub_14054c590(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_14054c590(struct class_1466236e8 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466236e8 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466236e8 *class_1466236e8::ctor(void *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1466236e8_vtbl *)((void *)&g_1466236e8));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 24);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 40);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 56);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 72);
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 88);
    sub_1411a4390(((char *)((void *)this)) + 104);
    sub_140673b10(((char *)((void *)this)) + 112);
    this->f0x78_64 = 0;
    this->f0xa2_8 = 1;
    this->f0xac_32 = 0;
    sub_1454f8510(this);
    return this;
}
