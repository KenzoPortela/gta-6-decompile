#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_141e18960.h"
#include "americas/src/sub_story/game/script/SignOut.h"

struct s_145c30200_0 *sub_145c30200(struct s_145c30200_0 *a1, struct s_145c30200_1 *a2)
{
    void *v1, *v2;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    v1 = (void *)a1 + 8;
    *(uint128_u *)v1 = 0;
    sub_141e18960(v1, (void *)a2 + 8);
    v2 = (void *)a1 + 24;
    if ((int8_t)a2->f0x27_8 < 0) {
        *(uint128_u *)v2 = *(uint128_u *)&a2->f0x18_64;
    } else {
        sub_1401bd1f0(v2, a2->f0x18_64, a2->f0x20_16);
    }
    return a1;
}
