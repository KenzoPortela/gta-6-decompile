#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd0070.h"
#include "americas/src/sub_story/game/task/ai_141743ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146361810 *sub_142cd0070(void)
{
    struct class_146361810 *v1;

    v1 = (struct class_146361810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146361810;
    }
    return v1;
}
