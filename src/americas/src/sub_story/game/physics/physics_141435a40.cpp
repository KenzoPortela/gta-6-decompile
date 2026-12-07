#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141435a40.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"

int32_t class_1461d8dd0::vf43()
{
    uint32_t v1, v2;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf42)(this);
    if (v1 > 2) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_14641ce0c + ((uint64_t)v1 << 2));
    }
    return v2;
}
