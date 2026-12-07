#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b16cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143b16cb0(struct s_143b16cb0_0 *a1, struct s_141018570_1 *a2)
{
    struct s_143b16cb0_33 *v1;

    v1 = (struct s_143b16cb0_33 *)a1->f0x1f08_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140534050(a1, a2, v1->f0x308_32); return;
}
