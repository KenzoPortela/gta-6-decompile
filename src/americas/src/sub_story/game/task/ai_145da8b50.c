#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534050 *sub_145da8b50(void)
{
    struct class_146534050 *v1;

    v1 = (struct class_146534050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146534050;
    }
    return v1;
}
