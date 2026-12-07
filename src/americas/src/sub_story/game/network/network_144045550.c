#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144045550.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"

void sub_144045550(struct s_144045550_0 *a1)
{
    void *v1;

    if (a1->f0x28_64 != 0) {
        v1 = (void *)a1 + 32;
        sub_144039890(*(uint64_u *)(*(uint64_u *)&g_14999aba8 + 144), a1->f0x48_32, v1);
        *(uint128_u *)v1 = 0;
    }
    return;
}
