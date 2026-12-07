#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

struct s_145071840_0 *sub_145071840(struct s_145071840_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 5;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x2c_64 = 0;
    a1->f0x34_32 = 0;
    return a1;
}
