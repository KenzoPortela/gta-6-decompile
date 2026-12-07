#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8fb0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14523f9e0.h"

struct class_14667a400 *class_14667a400::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14667a400::dtor()
{
    struct class_14667a918 *v1;

    this->vt = ((struct class_14667a400_vtbl *)((void *)&g_14667a400));
    v1 = (struct class_14667a918 *)this->f0x38_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->dtor();
}
