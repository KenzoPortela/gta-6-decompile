#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1cf0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/peds/peds_14302a4a0.h"

struct s_145ed1cf0_0 *sub_145ed1cf0(struct s_145ed1cf0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = (uint64_t)&g_1463b8cf0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
