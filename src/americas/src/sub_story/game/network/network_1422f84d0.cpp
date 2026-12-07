#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422f84d0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461b0b60 *class_1461b0b60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461b0b60_vtbl *)((void *)&g_146317150));
    sub_144fb0750(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
