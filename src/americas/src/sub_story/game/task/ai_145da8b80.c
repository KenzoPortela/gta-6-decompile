#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da8b80.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534010 *sub_145da8b80(void)
{
    struct class_146534010 *v1;

    v1 = (struct class_146534010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146534010;
    }
    return v1;
}
