#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f3580.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146678980 *class_146678980::vf0(uint32_t a2)
{
    sub_1404f35c0(((struct class_14668b560 *)(this)));
    if (a2 != 0) {
        sub_1404f35b0(((struct class_14668b560 *)(this)));
    }
    return this;
}

void sub_1404f35b0(struct class_14668b560 *a1)
{
    sub_144ea30b0(80, ((struct class_1466768c0 *)(a1))); return;
}

void sub_1404f35c0(struct class_14668b560 *a1)
{
    struct s_1404f35c0_32 *v1;
    uint32_t v2;

    ((struct class_146678980 *)((struct class_146678980 *)a1))->vf1();
    v1 = (struct s_1404f35c0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_14668b560 *)(a1))->ctor_3(); return;
}

void class_146678980::vf1()
{
    struct s_1404f3600_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404f3600_32 *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x40_64 = 0;
    }
    this->f0x48_8 = 0;
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}
