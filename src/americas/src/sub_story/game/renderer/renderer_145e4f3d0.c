#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f3d0.h"
#include "americas/src/sub_story/game/task/ai_1420eb950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146604d90 *sub_145e4f3d0(void)
{
    struct class_146604d90 *v1;

    v1 = (struct class_146604d90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146604d90;
    }
    return v1;
}
