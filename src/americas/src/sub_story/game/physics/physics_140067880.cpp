#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#include "americas/src/sub_story/game/audio/audio_144eae320.h"

int32_t class_1463720d0::vf4(void *a2)
{
    uint64_t r8;
    uint128_t v1;
    uint64_t v2;
    int32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_u *)a2;
    local_28 = v1;
    v2 = this->vt->vf3(this, v1, &local_28, r8);
    local_38 = *(uint128_u *)a2;
    v3 = (uint32_t)this->sub_144eae320(((struct s_144eae320_1 *)(&local_38)));
    return (int32_t)v2 <= v3 ? 0 : (uint32_t)v2 - v3;
}
