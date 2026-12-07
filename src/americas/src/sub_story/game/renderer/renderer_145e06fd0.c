#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e06fd0.h"
#include "americas/src/sub_story/game/scene/scene_1442c9aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d78e0 *sub_145e06fd0(void)
{
    struct class_1465d78e0 *v1;

    v1 = (struct class_1465d78e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d78e0;
    }
    return v1;
}
