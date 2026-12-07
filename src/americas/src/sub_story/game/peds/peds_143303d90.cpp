#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143303d90.h"
#include "americas/src/sub_story/game/peds/peds_143303d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f5330 *class_1463f5330::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463f5330_vtbl *)((void *)&g_1463f5330));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
