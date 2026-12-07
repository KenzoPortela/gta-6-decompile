#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430c3320.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_141c42620.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct s_1430c3320_0 *sub_1430c3320(struct s_1430c3320_0 *a1)
{
    a1->f0x0_64 = 0x1ffff;
    sub_1450e1440((void *)a1 + 8, 0);
    sub_1450e1440((void *)a1 + 24, 0);
    a1->f0x28_32 = 0;
    a1->f0x4_32 = *(uint32_u *)&g_14ab3cd80;
    a1->f0x31_64 = 0;
    a1->f0x2c_64 = 0;
    return a1;
}
