#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dff740.h"
#include "americas/src/sub_story/game/network/network_143df8300.h"

int32_t sub_143dff740(struct s_143dff740_0 *a1)
{
    struct s_143dff740_32 *v1;
    int64_t v2;

    v1 = (struct s_143dff740_32 *)a1->f0x0_64;
    v2 = sub_143df8300(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}
