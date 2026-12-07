#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_1450e6630.h"
#include "americas/src/sub_story/game/physics/physics_1450e67b0.h"

struct class_146678600 *class_146678600::vf0(uint32_t a2)
{
    struct s_1401feed0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1401feed0_32 *)this->f0xd8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_14668bea0 *)((struct class_14668bea0 *)this))->ctor();
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(this))->sub_1401fef20();
    }
    return this;
}

void class_14668b4c0::sub_1401fef20()
{
    sub_144ea30b0(224, ((struct class_1466768c0 *)(this))); return;
}

void class_14668bea0::ctor()
{
    this->vt = ((struct class_14668bea0_vtbl *)((void *)&g_14668bea0));
    this->vf1();
    ((struct class_14668b6e0 *)((struct class_14668b6e0 *)this))->ctor(); return;
}

void class_14668bea0::vf1()
{
    ((struct class_14668b6e0 *)((struct class_14668b6e0 *)this))->vf1(); return;
}
