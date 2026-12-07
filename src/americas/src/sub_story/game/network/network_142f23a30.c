#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f23a30.h"

void sub_142f23a30(struct s_142f23a30_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x15b0_32;
    if (!((v1 >> 8) & 1)) {
        a1->f0x15b0_16 = v1 | 0x100;
    }
    a1->f0x1440_8 = 1;
    return;
}
