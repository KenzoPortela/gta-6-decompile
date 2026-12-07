#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145741c50.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"

int8_t class_1463dc0e0::vf4()
{
    uint8_t v1, v2, v3;

    v1 = this->f0x10_8;
    if ((v1 & 4) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 4;
        this->f0x10_8 = v3;
        v2 = v3;
    }
    return v2;
}
