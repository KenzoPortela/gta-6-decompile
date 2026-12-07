#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2d690.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d24b0 *sub_142d2d690(void)
{
    struct class_1465d24b0 *v1;

    v1 = (struct class_1465d24b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d24b0;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
