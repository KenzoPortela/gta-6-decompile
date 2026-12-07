#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct s_141f7f100_0 *sub_141f7f100(struct s_141f7f100_0 *a1, struct s_1450caf90_0 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_1450caf90(a2, a1);
    a1->f0x8_32 = 0x1ffff;
    return a1;
}
