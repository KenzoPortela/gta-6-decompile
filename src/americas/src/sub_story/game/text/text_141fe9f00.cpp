#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fe9f00.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"

void class_146398d60::sub_141fe9f00()
{
    uint8_t v1;
    uint128_t v2;

    v1 = this->f0x2c23_8;
    if ((v1 & 1) == 0) {
        return;
    }
    if ((int32_t)this->f0x2b54_32 > -1) {
        this->f0x2c23_8 = v1 & 0xfc;
        this->f0x2b54_32 = 0xffffffff;
    } else {
        ((void * (*)(FD_ANYARGS))sub_140d141a0)(this, 0,   &v2);
        if (0.0f >= as_f32((uint32_t)v2)) {
            this->f0x2c23_8 = this->f0x2c23_8 & 0xfc;
        }
    }
    return;
}
