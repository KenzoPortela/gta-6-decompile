#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14154f2d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_14154f2b0.h"

void *sub_14154f2d0(struct s_14154f2d0_0 *a1)
{
    struct s_14154f2d0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_147bc5d90;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = a1->f0xe_16;
    return (void *)(((uint32_t)*(uint8_t *)(v1->f0x40_64 + (v2 >> 3)) >> (v2 & 7)) & 1 ? v2 * v1->f0x20_32 + v1->f0x18_64 : 0);
}
