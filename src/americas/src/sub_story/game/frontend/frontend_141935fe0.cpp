#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141935fe0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

uint64_t class_1466433d0::vf4()
{
    uint8_t v1;
    void *v2;

    v1 = this->f0x14_8;
    v2 = (void *)sub_144e76200();
    if (v1 == 1) {
        return VCALL(v2, 20)(v2);
    }
    return VCALL(v2, 21)(v2, this->f0x10_32);
}
