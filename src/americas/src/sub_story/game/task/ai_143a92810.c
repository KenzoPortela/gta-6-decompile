#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92810.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1413c57e0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

void sub_143a92810(struct s_144e9fea0_2 *a1, void *a2)
{
    uint64_t v1;
    struct s_143a92810_32 *v2;
    uint32_t v3;
    void *v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint64_u *)a2;
    v1 = sub_145104670(&local_38);
    v2 = (struct s_143a92810_32 *)sub_144f0eb80((uint32_t)v1, 0);
    if (v2 != NULL) {
        local_28 = *(uint128_t *)a2;
        v3 = (uint32_t)sub_1413c57e0(&local_28, 1.0f, 5.0f, v2);
        if (v3 != 0xffff) {
            v4 = *(ptr_u *)(*(uint64_u *)(v2->f0x98_64 + 16) + ((v3 / 372) << 4));
            if (v4 != NULL) {
                sub_144e9fea0(v2, v4 + (uint64_t)(v3 % 372) * 44, a1); return;
            }
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
