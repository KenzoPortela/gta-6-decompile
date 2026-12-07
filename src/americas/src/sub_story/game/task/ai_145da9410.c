#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da9410.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9edb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146533550 *sub_145da9410(void)
{
    struct class_146533550 *v1;

    v1 = (struct class_146533550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146533550;
    }
    return v1;
}
