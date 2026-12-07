#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145919130.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"

void class_1466736f0::sub_145919130()
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_11;

    if (__builtin_expect(!!(this->f0x4e0_8 != 1), 1)) {
        return;
    }
    if ((this->f0x130_8 & 1) != 0) {
        return;
    }
    local_11 = 0;
    this->vt->vf133(this, &local_11);
    v1 = this->f0x130_16;
    v2 = local_11;
    if (__builtin_expect(!!((uint8_t)(((uint32_t)v1 & 2) >> 1) != v2), 0)) {
        v3 = ((uint32_t)v1 & 0xfffffffd) + ((uint64_t)v2 << 1);
        this->f0x130_16 = v3;
    } else {
        v3 = v1;
    }
    if (((uint8_t)v3 & 1) == 0) {
        this->f0x130_16 = v3 | 1;
    }
    return;
}
