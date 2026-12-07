#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f09450.h"
#include "americas/src/sub_story/game/script/script_142f09420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ac800 *class_1463ac800::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ac800_vtbl *)((void *)&g_1463ac800));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
