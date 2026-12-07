#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0ef00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0ecd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146386030 *class_146386030::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146386030_vtbl *)((void *)&g_146386030));
    if (*(uint64_u *)&g_147c809f8 == (uint64_t)this) {
        *(uint64_u *)&g_147c809f8 = 0;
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
