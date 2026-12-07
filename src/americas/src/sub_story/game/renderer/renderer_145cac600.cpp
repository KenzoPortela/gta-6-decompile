#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac600.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

struct s_145cac600_0 *sub_145cac600(struct s_145cac600_0 *a1)
{
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&a1->f0x48_64))->ctor_2();
    a1->f0x80_64 = 0;
    a1->f0x48_64 = (uint64_t)&g_1461e0360;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 4;
    a1->f0x1c_8 = 0;
    a1->f0x30_8 = 255;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 50) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 153) = v256(0, 0, 0, 0);
    return a1;
}
