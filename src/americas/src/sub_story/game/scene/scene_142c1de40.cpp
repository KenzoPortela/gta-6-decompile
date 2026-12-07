#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c1de40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14593b740.h"

struct class_14634ac00 *sub_142c1de40(void)
{
    struct class_14634ac00 *v1;

    v1 = (struct class_14634ac00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14634ac00 *)(v1))->ctor();
    }
    return v1;
}
