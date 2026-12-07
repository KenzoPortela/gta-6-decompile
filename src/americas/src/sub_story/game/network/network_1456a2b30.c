#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a2b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

void sub_1456a2b30(struct s_1456a2b30_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = a1->f0x48_32;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v2 = a1->f0x4c_32;
    *(uint128_t *)a3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return;
}
