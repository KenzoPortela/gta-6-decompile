#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5eb0.h"
#include "americas/src/sub_story/game/scene/scene_143a270b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6010.h"

struct s_145bc5eb0_0 *sub_145bc5eb0(struct s_145bc5eb0_0 *a1)
{
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x138_64 = 0;
    *(uint128_u *)((void *)a1 + 288) = 0;
    a1->f0x130_32 = 0;
    sub_145bc6010((void *)a1 + 728);
    return a1;
}
