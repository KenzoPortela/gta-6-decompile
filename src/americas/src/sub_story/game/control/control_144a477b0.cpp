#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a477b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"

int32_t class_1466ca950::vf95()
{
    uint32_t v1;

    v1 = -(uint32_t)this->f0x6b8_8 & 0x10000;
    this->f0x6c0_32 = (this->f0x6c0_32 & 0xfffeffff) | v1;
    return v1;
}
