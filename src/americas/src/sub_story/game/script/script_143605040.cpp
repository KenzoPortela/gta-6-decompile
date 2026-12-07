#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143605040.h"
#include "americas/src/sub_story/game/script/script_141834370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478358 *class_146478358::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146478358_vtbl *)((void *)&g_146478358));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
