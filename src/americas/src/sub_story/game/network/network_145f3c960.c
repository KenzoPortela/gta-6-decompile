#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3c960.h"
#include "americas/src/sub_story/game/network/network_1455ea5d0.h"

void sub_145f3c960(uint64_t a1, struct s_145f3c960_1 *a2)
{
    if ((a2->f0x20_32 & 2) != 0) {
        a2->f0x20_32 = a2->f0x20_32 & 0xfffffffd;
        sub_1455ea5d0(a2->f0x48_64);
    }
    return;
}
