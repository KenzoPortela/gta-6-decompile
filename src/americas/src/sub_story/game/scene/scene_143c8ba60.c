#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c8ba60.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/task/ai_140c48410.h"

struct s_1404501d0_0 *sub_143c8ba60(void *a1, struct s_1404501d0_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_1404501d0_0 *v3;

    v1 = a1 + 1220;
    v2 = a1 + 1216;
    *(uint8_t *)v2 = 1;
    sub_140c48410(v1);
    v3 = (struct s_1404501d0_0 *)sub_1404501d0((*(uint8_t *)v2 != 0 ? (uint64_t)v1 : 0) + 16, a2);
    v4 = a1 + 32;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
    return v3;
}
