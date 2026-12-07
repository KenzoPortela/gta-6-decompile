#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d950.h"

int8_t class_146384c60::vf3()
{
    uint32_t v1;

    v1 = this->f0x18_32;
    return lshr8(7, (uint8_t)v1 & 0x1f) & (v1 < 5);
}
