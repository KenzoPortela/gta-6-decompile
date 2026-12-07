#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cc8b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146364810 *sub_142cc8b20(void)
{
    struct class_146364810 *v1;

    v1 = (struct class_146364810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146364810;
    }
    return v1;
}
