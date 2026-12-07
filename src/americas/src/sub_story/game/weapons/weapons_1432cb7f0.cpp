#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cb7f0.h"
#include "americas/src/sub_story/game/stats/stats_141c862a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e9520 *class_1463e9520::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e9520_vtbl *)((void *)&g_1463e9520));
    if (*(uint64_u *)&g_148568368 == (uint64_t)this) {
        *(uint64_u *)&g_148568368 = 0;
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
