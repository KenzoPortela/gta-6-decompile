#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401883a0.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"

uint64_t class_1465ea650::vf7(uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x30_64;
    VCALL(v1, 27)(v1);
    v2 = (void *)this->f0x38_64;
    VCALL(v2, 21)(v2, a2, a3);
    v3 = (void *)this->f0x40_64;
    return VCALL(v3, 7)(v3, a2, a3);
}
