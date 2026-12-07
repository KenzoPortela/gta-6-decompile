#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b93930.h"
#include "americas/src/sub_story/game/scene/scene_141da7640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652cc80 *sub_145b93930(void)
{
    struct class_14652cc80 *v1;

    v1 = (struct class_14652cc80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14652cc80 *)(v1))->ctor();
    }
    return v1;
}
