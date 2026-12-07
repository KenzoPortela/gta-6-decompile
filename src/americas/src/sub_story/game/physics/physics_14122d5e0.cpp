#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14122d5e0.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"

int16_t class_1461d8dd0::vf40()
{
    uint64_t v1;
    uint16_t v2;

    v1 = this->vt->vf42(this);
    v2 = 0xffff;
    if ((uint32_t)v1 <= 4 && ((uint32_t)23 >> ((uint32_t)v1 & 0x1f)) & 1) {
        v2 = *(uint16_u *)(*(uint64_u *)(g_1461e01b0 + ((uint64_t)(uint32_t)v1 << 3)) + ((int64_t)(int32_t)this->f0x3c4_32 << 1));
    }
    return v2;
}
