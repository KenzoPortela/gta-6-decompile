#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4e810.h"
#include "americas/src/sub_story/game/system/system_143170240.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

struct s_145b4e810_0 *sub_145b4e810(struct s_145b4e810_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x1f_16 = 256;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x38_8 = 1;
    sub_144e523e0((void *)a1 + 80, 1);
    if (*(uint64_u *)&g_14a9ecac0 == 0) {
        *(ptr_u *)&g_14a9ecac0 = a1;
    }
    return a1;
}
