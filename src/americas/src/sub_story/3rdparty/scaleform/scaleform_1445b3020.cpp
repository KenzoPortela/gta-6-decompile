#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3020.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

uint64_t class_146637640::vf65(uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)this->f0x90_64;
    return VCALL(v1, 6)(v1, a2, (uint8_t)a3 & 1, this);
}
