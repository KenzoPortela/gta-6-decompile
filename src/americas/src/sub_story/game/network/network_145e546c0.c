#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e546c0.h"
#include "americas/src/sub_story/game/network/network_1414e4e20.h"
#include "americas/src/sub_story/game/camera/camera_145a09f90.h"

struct s_145e546c0_0 *sub_145e546c0(struct s_145e546c0_0 *a1)
{
    v256_t v1;

    sub_1414e4e20(a1);
    v1 = *(v256_t *)&g_14617d760;
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 248) = v1;
    *(uint64_u *)((void *)a1 + 280) = 0xbff0000000000000;
    *(uint64_u *)((void *)a1 + 288) = 0xbff0000000000000;
    a1->f0x128_64 = 0xbff0000000000000;
    a1->f0x130_64 = 2;
    a1->f0x148_64 = 2;
    a1->f0x160_32 = 2;
    *(v256_u *)((void *)a1 + 360) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 392) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 424) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 432) = 0x3f800000ffffffff;
    a1->f0x1b8_16 = 0;
    return a1;
}
