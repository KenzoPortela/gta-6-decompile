#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142f1c940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145986b60.h"

struct class_14639a650 *sub_142f1c940(void)
{
    struct class_14639a650 *v1;

    v1 = (struct class_14639a650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14639a650 *)(v1))->ctor();
    }
    return v1;
}
