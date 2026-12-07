#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba200.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int32_t class_146309050::vf19(uint32_t a2)
{
    struct s_141fba200_32 *v1;
    struct s_141fba200_33 *v2;
    uint32_t v3;

    v1 = (struct s_141fba200_32 *)sub_14003b530(((struct class_146306520 *)(this)), a2);
    v2 = (struct s_141fba200_33 *)v1->f0x0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x14_32 - (v1->f0x20_32 == 0);
    }
    return v3;
}
