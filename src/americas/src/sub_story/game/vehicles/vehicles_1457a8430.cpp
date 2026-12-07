#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8430.h"
#include "americas/src/sub_story/game/script/script_1416a9a10.h"
#include "americas/src/sub_story/game/script/script_142ae9ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a7d80 *class_1465a7d80::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465a7d80_vtbl *)((void *)&g_1465a7d80));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
