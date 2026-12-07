#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143245c80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c45fc0.h"

uint64_t sub_143245c80(struct s_143245c80_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_145c45fc0(0x6010006, a2, 0x2800, 0);
    a1->f0x50_32 = v1;
    if ((uint32_t)v1 == -1) {
        return sub_1457d1ec0(&g_146adadb0, 4, 171, 0x8c3ca159);
    }
    return v1;
}
