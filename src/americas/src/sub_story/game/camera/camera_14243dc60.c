#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243dc60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14243dc60_0 *sub_14243dc60(struct s_14243dc60_0 *a1)
{
    a1->f0x0_64 = 8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0xc8_32 = 0;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    a1->f0xbd_64 = 0;
    a1->f0x0_64 = 8;
    a1->f0x90_8 = 0;
    return a1;
}
