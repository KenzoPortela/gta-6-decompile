#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae5650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c900 *sub_142ae5650(void)
{
    struct class_14632c900 *v1;

    v1 = (struct class_14632c900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c900;
    }
    return v1;
}
