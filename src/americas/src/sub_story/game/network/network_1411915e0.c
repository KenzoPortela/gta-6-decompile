#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411915e0.h"
#include "americas/src/sub_story/game/network/network_1441d3e90.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_1411915e0(struct s_1411915e0_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;

    if ((uint8_t)sub_1450aae20(a1->f0x4c_32) != 0) {
        sub_1441d3e90(a1, rdx, r8);
    }
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x0_8 = 255;
    a1->f0x4_64 = 0xffffffff;
    a1->f0x48_32 = 0;
    a1->f0x54_32 = 0;
    return;
}
