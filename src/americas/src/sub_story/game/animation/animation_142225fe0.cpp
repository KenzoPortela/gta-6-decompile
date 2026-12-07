#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142225fe0.h"
#include "americas/src/sub_story/game/animation/animation_141bb1b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14618ded0 *class_14618ded0::deleting_dtor(uint32_t a2)
{
    struct s_142225fe0_32 *v1, *v2;

    this->vt = ((struct class_14618ded0_vtbl *)((void *)&g_14618ded0));
    v1 = (struct s_142225fe0_32 *)this->f0x18_64;
    while (v1 != NULL) {
        v2 = (struct s_142225fe0_32 *)v1->f0x10_64;
        VCALL(v1, 0)(v1, 1);
        v1 = v2;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
