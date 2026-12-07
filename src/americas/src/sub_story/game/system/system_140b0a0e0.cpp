#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0a0e0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_140804e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

void class_146480ed0::vf8()
{
    sub_140b0a100(((struct s_140804ee0_0 *)(this->f0x20_64)));
    ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->vf8(); return;
}

void sub_140b0a100(struct s_140804ee0_0 *a1)
{
    sub_140804ee0(a1); return;
}

void class_1464818d0::vf8()
{
    struct s_140b0a110_32 *v1;

    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->vf8();
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x118_64 + 88)));
    v1 = (struct s_140b0a110_32 *)this->f0x118_64;
    sub_140559e70(this, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}
