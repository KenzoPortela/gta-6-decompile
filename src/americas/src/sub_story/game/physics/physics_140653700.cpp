#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140653700.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"

uint64_t class_14668a800::vf8(uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145353ce0(this->f0x18_64)));
    if (v1 == a2) {
        this->f0xa0_8 = 0;
    }
    return v1;
}

uint64_t class_14668aef0::vf8(uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145353ce0(this->f0x18_64)));
    if (v1 == a2) {
        ((struct class_14668a800 *)((struct class_14668a800 *)this))->vf8(a2);
        this->f0xec_8 = 0;
        this->f0x12c_8 = 0;
        v1 = 0;
    }
    return v1;
}
