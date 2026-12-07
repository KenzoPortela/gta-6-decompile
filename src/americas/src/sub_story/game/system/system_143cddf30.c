#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cddf30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1417ca540.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"

void sub_143cddf30(uint64_t a1, uint128_t a2, uint8_t a3, void *a4, uint8_t a5)
{
    struct s_1417ca600_16 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_1417ca600_16 *)sub_1417ca600(a1);
    if (v1 != NULL) {
        v2 = a5;
        local_38 = *(uint128_t *)a4;
        sub_142c180c0(v1, a2, a3, &local_38, v2);
    }
    return;
}
