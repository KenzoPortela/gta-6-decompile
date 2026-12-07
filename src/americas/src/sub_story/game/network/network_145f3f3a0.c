#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3f3a0.h"
#include "__w/1/s/Source/Shared/global_state.h"

void sub_145f3f3a0(uint64_t a1, struct s_145f3f3a0_1 *a2)
{
    uint64_t v1;

    sub_1455f00d0(a2->f0xa0_64, a2->f0xa8_64, a2->f0x20_64);
    ((uint64_t (*)(FD_ANYARGS))sub_1455f3380)(a2->f0xa0_64,   &v1);
    ((void (*)(FD_ANYARGS))sub_1455f0050)(v1, a2->f0x40_64, a2->f0x28_64);
    _CxxThrowException(0, 0);
}
