#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141717170.h"
#include "americas/src/sub_story/game/peds/peds_141717090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463f1c90::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463f1c90_vtbl *)((void *)&g_1463f1c90));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
