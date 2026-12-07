#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1458350c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145835130.h"

struct s_1458350c0_0 *sub_1458350c0(struct s_1458350c0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1 + 16;
    a1->f0x4c_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 96) = 0;
    sub_145835130(v1);
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145835130(v1);
    sub_145835130(v1);
    return a1;
}
