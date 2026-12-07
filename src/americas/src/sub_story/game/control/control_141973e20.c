#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141973e20.h"
#include "americas/src/sub_story/game/network/network_140091b90.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"

struct s_141973e20_0 *sub_141973e20(struct s_141973e20_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x5_64 = 0;
    v1 = 20;
    do {
        sub_144f1fb20((void *)a1 + v1);
        v1 = v1 + 8;
    } while (v1 != 1044);
    v2 = 1044;
    do {
        sub_140091be0((void *)a1 + v2);
        v2 = v2 + 64;
    } while (v2 != 9236);
    a1->f0x2514_32 = 0;
    a1->f0xd_8 = 0;
    return a1;
}
