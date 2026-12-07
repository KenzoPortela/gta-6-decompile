#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fc4920.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/system/system_140b0a0e0.h"
#include "americas/src/sub_story/game/physics/physics_140de7c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

void class_146480ad0::vf8()
{
    sub_140b0a100(((struct s_140804ee0_0 *)(this->f0x20_64)));
    sub_140fc4940(((struct class_146481ad0 *)(this))); return;
}

void sub_140fc4940(struct s_140fc4940_0 *a1)
{
    struct s_140fc4940_32 *v1;

    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)a1))->vf8();
    sub_145301fc0(a1, ((struct s_1400095e0_32 *)(a1->f0x110_64 + 88)));
    v1 = (struct s_140fc4940_32 *)a1->f0x110_64;
    sub_140559e70(a1, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}

uint64_t class_14647fdc0::vf8()
{
    uint64_t v1;
    void *v2;

    v1 = ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->vf8();
    v2 = (void *)this->f0x108_64;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 4)(v2);
}
