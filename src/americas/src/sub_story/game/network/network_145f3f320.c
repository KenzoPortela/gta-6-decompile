#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3f320.h"
#include "americas/src/sub_story/game/network/network_1455ea5d0.h"

void sub_145f3f320(uint64_t a1, struct s_145f3f320_1 *a2)
{
    if ((a2->f0x24_32 & 1) != 0) {
        a2->f0x24_32 = a2->f0x24_32 & 0xfffffffe;
        sub_1455ea5d0(a2->f0x28_64);
    }
    return;
}
