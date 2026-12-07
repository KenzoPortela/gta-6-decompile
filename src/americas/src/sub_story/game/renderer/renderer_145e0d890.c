#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d890.h"
#include "americas/src/sub_story/game/scene/scene_140986dc0.h"
#include "americas/src/sub_story/game/stats/stats_14435b6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ead80 *sub_145e0d890(void)
{
    struct class_1465ead80 *v1;

    v1 = (struct class_1465ead80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465ead80;
    }
    return v1;
}
