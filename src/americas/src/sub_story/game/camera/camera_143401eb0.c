#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143401eb0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"

struct s_143401eb0_0 *sub_143401eb0(struct s_143401eb0_0 *a1, void *a2, void *a3)
{
    a1->f0x0_32 = 15;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a3;
    a1->f0x30_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 52) = *(uint128_u *)&g_148765b08;
    return a1;
}
