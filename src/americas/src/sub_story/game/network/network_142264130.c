#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142264130.h"
#include "americas/src/sub_story/game/peds/peds_1403e2be0.h"
#include "americas/src/sub_story/game/task/ai_1403e2d30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_142264130(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1403e2d30_0 *v1;

    v1 = (struct s_1403e2d30_0 *)sub_144fa1030(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1403e2d30(v1, a1, a3);
}
