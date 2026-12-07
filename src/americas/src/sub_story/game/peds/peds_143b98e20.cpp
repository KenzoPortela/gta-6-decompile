#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b98e20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_143b98e00.h"

int8_t class_146534f30::vf2(struct s_140567160_44 *a2)
{
    int32_t v1;
    uint32_t v2;

    v1 = a2->f0x1c_32 + a2->f0x18_32;
    v2 = this->f0x14_32;
    if (v2 == 2) {
        return (uint32_t)v1 == this->f0x10_32;
    }
    if (v2 == 1) {
        return v1 < (int32_t)this->f0x10_32;
    }
    if (v2 != 0) {
        return 0;
    }
    return v1 > (int32_t)this->f0x10_32;
}
