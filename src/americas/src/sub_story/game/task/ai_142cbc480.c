#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbc480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146369790 *sub_142cbc480(void)
{
    struct class_146369790 *v1;

    v1 = (struct class_146369790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146369790;
    }
    return v1;
}
