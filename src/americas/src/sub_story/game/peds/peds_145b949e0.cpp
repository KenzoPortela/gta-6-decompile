#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b949e0.h"
#include "americas/src/sub_story/game/scene/scene_141da8550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ceb40 *sub_145b949e0(void)
{
    struct class_1466ceb40 *v1;

    v1 = (struct class_1466ceb40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_1466ceb40 *)(v1))->ctor();
    }
    return v1;
}
