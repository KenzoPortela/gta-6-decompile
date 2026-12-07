#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2d590.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146371070 *sub_142d2d590(void)
{
    struct class_146371070 *v1;

    v1 = (struct class_146371070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146371070;
        v1->f0x10_64 = 0;
        sub_1418b7700((void *)v1 + 32);
        v1->f0xb0_32 = 0;
    }
    return v1;
}
