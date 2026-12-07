#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141289200.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

uint64_t class_1466227b0::vf13(float a2)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2);
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return this->vt->vf12(this, &local_18);
}
