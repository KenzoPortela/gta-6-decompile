#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edc4d0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"

struct s_145edc4d0_0 *sub_145edc4d0(struct s_145edc4d0_0 *a1)
{
    a1->f0x0_32 = 15;
    a1->f0x30_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 52) = *(uint128_u *)&g_148765b08;
    return a1;
}
