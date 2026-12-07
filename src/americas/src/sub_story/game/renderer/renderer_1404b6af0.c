#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"

uint64_t sub_1404b6af0(struct s_1404b6af0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1404b6b20(a2);
    return ((int64_t)*(int32_u *)((void *)a1 + ((uint64_t)(uint32_t)v1 << 2) + 472) << 3) + a1->f0x1d0_64;
}

uint32_t sub_1404b6b20(int32_t a1)
{
    uint32_t v1;

    v1 = (a1 > 3 ? a1 : 3) - 3;
    return v1 / ((v1 & 1) | 2);
}
