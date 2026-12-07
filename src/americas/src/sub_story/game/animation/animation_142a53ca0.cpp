#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a53ca0.h"
#include "americas/src/sub_story/game/animation/animation_142a45970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1463157b0 *class_1463157b0::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_1463157b0_vtbl *)((void *)&g_1463157b0));
    this->f0x8_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
