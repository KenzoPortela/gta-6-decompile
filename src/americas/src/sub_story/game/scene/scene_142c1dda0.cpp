#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c1dda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14593b710.h"

struct class_14634ac80 *sub_142c1dda0(void)
{
    struct class_14634ac80 *v1;

    v1 = (struct class_14634ac80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14634ac80 *)(v1))->ctor();
    }
    return v1;
}
