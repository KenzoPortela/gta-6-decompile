#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408ea310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"

uint64_t class_1465bc470::vf9(uint128_t a2)
{
    this->f0x3c_32 = a2;
    if (0.999999f >= as_f32((uint32_t)a2)) {
        this->f0x50_8 = this->f0x50_8 & 0xbf;
    }
    return sub_140357920(((struct class_1466c83b0 *)(((char *)((void *)this)) + 88)), a2);
}
