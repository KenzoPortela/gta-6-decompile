#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9500.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"

void *sub_141fe9500(uint32_t a1, uint64_t a2)
{
    struct s_141fe9500_32 *v1;
    struct s_141fe9500_33 *v2;

    if (a2 != 0) {
        return (void *)a2;
    }
    if (a1 != 0) {
        v1 = *(ptr_u *)&g_149e40a68;
        v2 = (struct s_141fe9500_33 *)sub_1400ff260(v1->f0x140_64, v1->f0x148_16, a1);
        if (v2 != NULL) {
            a2 = v2->f0x30_64;
            return (void *)a2;
        }
    }
    a2 = 0;
    return (void *)a2;
}
