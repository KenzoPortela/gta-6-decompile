#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d0d490.h"
#include "americas/src/sub_story/game/vfx/vfx_142d26110.h"
#include "americas/src/sub_story/game/task/ai_142d2d620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146370ff0 *sub_145d0d490(void)
{
    struct class_146370ff0 *v1;

    v1 = (struct class_146370ff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146370ff0;
    }
    return v1;
}
