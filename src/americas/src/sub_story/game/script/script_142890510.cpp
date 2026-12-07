#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142890510.h"
#include "americas/src/sub_story/game/script/script_1428904b0.h"
#include "americas/src/sub_story/game/script/script_1428904f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ad988 *class_1463ad988::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ad988_vtbl *)((void *)&g_1463ad988));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
