#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144602b80.h"
#include "americas/src/sub_story/game/scene/scene_140070920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145968370.h"

struct class_146646620 *sub_144602b80(void)
{
    struct class_146646620 *v1;

    v1 = (struct class_146646620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(344, 8);
    if (v1 != NULL) {
        ((struct class_146646620 *)(v1))->ctor();
    }
    return v1;
}
