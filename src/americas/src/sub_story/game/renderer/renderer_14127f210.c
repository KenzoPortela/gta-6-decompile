#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14127f210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_1403e34d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

struct s_14127f240_0 *sub_14127f210(struct s_14127f210_0 *a1)
{
    struct s_14127f240_0 *v1;

    v1 = (struct s_14127f240_0 *)sub_140d12720(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14127f240(v1);
}

uint64_t sub_14127f240(struct s_14127f240_0 *a1)
{
    uint64_t v1;

    v1 = sub_1403e34d0(sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 0x6860, 11);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14121bd50)(a1, 11);
}
