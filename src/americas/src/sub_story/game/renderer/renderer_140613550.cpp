#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140613550.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146677bc0 *class_146677bc0::vf0(uint32_t a2)
{
    sub_140613580(((struct class_14668b560 *)(this)));
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(this))->sub_140062e00();
    }
    return this;
}

void sub_140613580(struct class_14668b560 *a1)
{
    struct s_140613580_32 *v1;
    uint32_t v2, v4;
    struct s_140613580_33 *v3;

    ((struct class_146677bc0 *)((struct class_146677bc0 *)a1))->vf1();
    v1 = (struct s_140613580_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_140613580_33 *)a1->f0x40_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_14668b560 *)(a1))->ctor_3(); return;
}

void class_146677bc0::vf1()
{
    struct s_1406135e0_32 *v1;
    uint32_t v2, v4;
    struct s_1406135e0_33 *v3;

    v1 = (struct s_1406135e0_32 *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x40_64 = 0;
    }
    this->f0x50_8 = 0;
    v3 = (struct s_1406135e0_33 *)this->f0x48_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        this->f0x48_64 = 0;
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}
