#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a8f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cdcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c520 *class_14655c520::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655c520_vtbl *)((void *)&g_14655c520));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
