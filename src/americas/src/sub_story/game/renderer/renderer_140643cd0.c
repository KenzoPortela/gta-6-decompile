#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140643d60_0 *sub_140643cd0(void)
{
    struct s_140643d60_0 *v1;

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2040) == 0) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2040) = 1;
        v1 = (struct s_140643d60_0 *)sub_144f97130(3088);
        if (v1 != NULL) {
            sub_140643d60(v1);
        }
        *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2032) = v1;
        sub_1455dc7f4(sub_1428c8120);
    }
    return *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2032);
}

struct s_140643d60_0 *sub_140643d60(struct s_140643d60_0 *a1)
{
    a1->f0xc00_64 = 0x100000000;
    a1->f0xc08_32 = 0;
    a1->f0xc0c_8 = 0;
    a1->f0x0_8 = 0;
    return a1;
}
