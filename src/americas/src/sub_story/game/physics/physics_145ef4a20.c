#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ef4a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

void sub_145ef4a20(struct s_145ef4a20_0 *a1, void *a2)
{
    a1->f0x64a_8 = a1->f0x64a_8 | 4;
    *(uint128_t *)((void *)a1 + 1504) = *(uint128_t *)a2;
    a1->f0x5f0_32 = *(uint32_u *)&g_14abbef40;
    return;
}
