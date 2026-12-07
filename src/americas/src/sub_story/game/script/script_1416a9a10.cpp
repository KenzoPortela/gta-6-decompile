#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a9a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146321ca0 *class_146321ca0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146321ca0_vtbl *)((void *)&g_146321ca0));
    this->f0x28_64 = (uint64_t)&g_1465a7d80;
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
