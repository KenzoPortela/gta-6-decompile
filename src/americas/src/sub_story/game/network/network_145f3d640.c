#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3d640.h"
#include "americas/src/sub_story/game/network/network_1455ea5d0.h"

void sub_145f3d640(uint64_t a1, struct s_145f3d640_1 *a2)
{
    if ((a2->f0x20_32 & 1) != 0) {
        a2->f0x20_32 = a2->f0x20_32 & 0xfffffffe;
        sub_1455ea5d0(a2->f0x60_64);
    }
    return;
}
