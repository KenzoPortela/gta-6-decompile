#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"

uint64_t class_1465fd150::vf4()
{
    uint64_t rdx;
    uint64_t v1;
    uint8_t local_1c[4];

    if (this->f0x18_64 == 0 || this->f0x10_64 == 0) {
        v1 = 0;
    } else {
        sub_1405d1570(local_1c);
        v1 = this->vt->vf11__purecall(this, rdx, local_1c);
    }
    return v1;
}
