#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ed570.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

int8_t class_146687200::vf12()
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = this->vt->vf6(this);
    if (__builtin_expect(!!((uint32_t)v1 == 2), 0)) {
        v2 = 1;
    } else {
        v3 = this->vt->vf6(this);
        v2 = (uint32_t)v3 == 3;
    }
    return v2;
}
