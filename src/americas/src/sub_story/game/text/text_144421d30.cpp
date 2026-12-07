#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144421d30.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/text/text_144421ca0.h"

int32_t class_1466061d0::vf4()
{
    uint64_t v1;
    int32_t v2, v3;
    uint32_t v4;

    v1 = sub_142d493c0(this->f0x10_32);
    v2 = this->f0x14_32;
    if (v2 < 0 || (uint8_t)v2 <= (uint8_t)v1) {
        v3 = this->f0x18_32;
        if (v3 < 0) {
            v4 = 1;
        } else {
            v4 = (uint8_t)v3 >= (uint8_t)v1;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
