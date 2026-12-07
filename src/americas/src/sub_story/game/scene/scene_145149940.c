#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"

uint64_t sub_145149940(struct s_145149940_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if ((int32_t)a3 < 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x48_8 > a3;
    }
    if ((uint8_t)v1 == 0) {
        *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
        return v1;
    }
    v2 = (uint64_t)a3 << 4;
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + v2);
    return v2;
}
