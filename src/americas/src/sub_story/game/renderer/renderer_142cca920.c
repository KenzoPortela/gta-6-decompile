#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cca920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146363840 *sub_142cca920(void)
{
    struct class_146363840 *v1;

    v1 = (struct class_146363840 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146363840;
    }
    return v1;
}
