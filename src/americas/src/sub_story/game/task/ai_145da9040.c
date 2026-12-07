#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9040.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9e370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146533a80 *sub_145da9040(void)
{
    struct class_146533a80 *v1;

    v1 = (struct class_146533a80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146533a80;
    }
    return v1;
}
