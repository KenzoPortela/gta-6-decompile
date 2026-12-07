#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144382c20.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465e67d0::vf7(uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x28_64;
    v2 = ((uint64_t)(sub_144e46d50(((char *)((void *)this)) + 48)));
    VCALL(v1, 19)(v1, a2, *(uint32_u *)v2);
    return a2;
}
