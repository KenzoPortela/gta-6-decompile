#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421115c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_144f942c0.h"

int8_t sub_1421115c0(struct s_1421115c0_0 *a1, struct s_1421115c0_1 *a2)
{
    bool v1;

    v1 = (uint16_t)sub_144f942c0(a1->f0x10_16, *(uint64_u *)(a2->f0x8_64 + 8)) < 4;
    return v1;
}
