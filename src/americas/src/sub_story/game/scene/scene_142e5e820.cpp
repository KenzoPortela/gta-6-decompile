#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5e820.h"
#include "americas/src/sub_story/game/network/network_14079ddc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638cad0 *class_14638cad0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14638cad0_vtbl *)((void *)&g_14638cad0));
    if (*(uint64_u *)&g_147c82080 == (uint64_t)this) {
        *(uint64_u *)&g_147c82080 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
