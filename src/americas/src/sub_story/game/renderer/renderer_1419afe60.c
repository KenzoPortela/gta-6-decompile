#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afe60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

struct s_1419afe60_0 *sub_1419afe60(struct s_1419afe60_0 *a1)
{
    a1->f0x8_32 = 0x3f800000;
    a1->f0x0_64 = 0;
    *(uint64_u *)((void *)a1 + 12) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 20) = 0;
    return a1;
}
