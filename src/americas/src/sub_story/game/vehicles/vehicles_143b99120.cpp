#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99120.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b990b0.h"

uint64_t class_146534e90::vf2(struct s_140567160_44 *a2)
{
    int16_t v1;
    int32_t v2, v3, v4;
    uint64_t v5;

    v1 = this->f0x18_16;
    v2 = a2->f0x1c_32 + a2->f0x18_32;
    v3 = (uint64_t)v1 - 1;
    v4 = v2 > -1 ? (v2 < v3 ? v2 : v3) : 0;
    if (__builtin_expect(!!(v4 < 0 || v4 >= v1), 1)) {
        v5 = v1;
    } else {
        v5 = this->f0x10_64;
    }
    return v5;
}
