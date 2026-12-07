#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145867320.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b602b0.h"

void sub_145867320(struct s_145867320_0 *a1)
{
    sub_145867360(a1->f0x120_64);
    sub_145867360(a1->f0x128_64);
    sub_145867360(a1->f0x130_64);
    sub_145867360(a1->f0x138_64); return;
}

void sub_145867360(struct s_145867360_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_141b602b0(&g_1476d0328, *(uint32_u *)(a1->f0x10_64 + 8), a1->f0x1c_32 + a1->f0x18_32); return;
}
