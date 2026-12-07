#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534090 *sub_145da8b20(void)
{
    struct class_146534090 *v1;

    v1 = (struct class_146534090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146534090;
    }
    return v1;
}
