#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void *sub_144ecb080(struct s_144ecb080_0 *a1)
{
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2832) == (uint64_t)a1), 1)) {
        return *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2840);
    }
    return sub_14501d0b0(*(uint64_u *)&g_1499aad30, a1->f0x9c_32);
}
