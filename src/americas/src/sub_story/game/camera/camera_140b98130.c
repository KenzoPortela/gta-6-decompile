#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b98130.h"

uint64_t sub_140b98130(struct s_140b98130_0 *a1)
{
    a1->f0x50_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 88) = 0;
    a1->f0x88_64 = 0x100000000;
    a1->f0x90_16 = a1->f0x90_16 & 0xfe00;
    return 0x100000000;
}
