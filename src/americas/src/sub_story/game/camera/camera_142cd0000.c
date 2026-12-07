#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd0000.h"
#include "americas/src/sub_story/game/task/ai_141fd2c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463618c0 *sub_142cd0000(void)
{
    struct class_1463618c0 *v1;

    v1 = (struct class_1463618c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463618c0;
    }
    return v1;
}
