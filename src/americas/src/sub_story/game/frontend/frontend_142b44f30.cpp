#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44f30.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333770 *class_146333770::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146333770_vtbl *)((void *)&g_1463336d0));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
