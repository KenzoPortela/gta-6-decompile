#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420acb30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1420acb30(void)
{
    struct s_1420acb30_33 *v1;

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4240) == 0) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1090_8 = 1;
        v1->f0x1070_64 = 0;
        sub_1455dc7f4(sub_14407ced0);
    }
    return (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4200);
}
