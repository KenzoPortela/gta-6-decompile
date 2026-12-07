#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c1130.h"
#include "americas/src/sub_story/game/task/ai_1434655f0.h"

int32_t sub_1439c1130(struct s_1439c1130_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t local_18;

    if (a1->f0x6998_32 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = *(uint128_t *)a2;
        v1 = sub_1434655f0(&local_18, a3, a4, (void *)a1 + 0x6998);
    }
    return v1;
}
