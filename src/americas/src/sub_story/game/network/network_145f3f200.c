#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3f200.h"
#include "americas/src/sub_story/game/network/network_1455ea5d0.h"

void sub_145f3f200(uint64_t a1, struct s_145f3f200_1 *a2)
{
    if ((a2->f0x20_32 & 1) != 0) {
        a2->f0x20_32 = a2->f0x20_32 & 0xfffffffe;
        sub_1455ea5d0(a2->f0x90_64);
    }
    return;
}
