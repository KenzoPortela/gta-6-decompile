#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da8d60.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146533f10 *sub_145da8d60(void)
{
    struct class_146533f10 *v1;

    v1 = (struct class_146533f10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146533f10;
    }
    return v1;
}
