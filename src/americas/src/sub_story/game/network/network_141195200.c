#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141195200.h"
#include "americas/src/sub_story/game/network/network_1411927e0.h"
#include "americas/src/sub_story/game/network/network_141195260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141195200_0 *sub_141195200(struct s_141195200_0 *a1, struct s_141195260_1 *a2)
{
    void *v1, *v2;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != v2 && v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 3;
    sub_141195260(a1, a2);
    return a1;
}
