#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264ee00.h"
#include "americas/src/sub_story/game/camera/camera_14264ed90.h"

uint128_t sub_14264ee00(uint128_t a1, struct s_14264ee00_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        *(uint64_u *)((void *)a2 + 96) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 104) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a2 + 112) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)a2 + 120) = 0xff7fffffff7fffff;
        a1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    return a1;
}
