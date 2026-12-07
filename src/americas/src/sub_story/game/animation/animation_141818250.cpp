#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141818250.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1415a52d0.h"
#include "americas/src/sub_story/game/animation/animation_143152ea0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

void class_146702620::vf16()
{
    struct s_141818270_0 *v1;

    v1 = (struct s_141818270_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        sub_141818270(v1); return;
    }
    return;
}

uint64_t sub_141818270(struct s_141818270_0 *a1)
{
    void *v1;
    struct s_144d9f880_0 *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 2)(v1);
    v3 = sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146de7d80)));
    if ((uint8_t)v3 != 0 && a1->f0x20_8 == 1) {
        v3 = sub_1431536c0(((void *)(a1->f0x8_64 + 24)));
    }
    a1->f0x20_8 = 0;
    return v3;
}
