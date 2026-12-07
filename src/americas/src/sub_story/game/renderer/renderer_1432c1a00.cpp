#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1a00.h"
#include "americas/src/sub_story/game/stats/stats_141d81830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ea4e0 *class_1463ea4e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ea4e0_vtbl *)((void *)&g_1463ea4e0));
    if (*(uint64_u *)&g_1485682d0 == (uint64_t)this) {
        *(uint64_u *)&g_1485682d0 = 0;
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
