#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb670.h"

int8_t class_1465fd130::vf1(uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v2;

    *(uint8_t *)a3 = 1;
    v1 = *(uint32_u *)a4;
    v2 = this->f0x8_32;
    if (this->f0x10_8 != 1) {
        if (v1 > v2) {
            return v1 < this->f0xc_32;
        }
    } else if (v1 >= v2) {
        return v1 <= this->f0xc_32;
    }
    return 0;
}
