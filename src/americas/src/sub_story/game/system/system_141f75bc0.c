#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f75bc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

int32_t sub_141f75bc0(void)
{
    struct s_141f75bc0_33 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x780_16 = 0;
    *(uint128_u *)((void *)v1 + 1928) = 0;
    v1->f0x798_64 = 0;
    return sub_1455dc7f4(sub_145eb1fd0);
}
