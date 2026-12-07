#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143795c90.h"
#include "americas/src/sub_story/game/peds/peds_142056f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b96260.h"

struct class_14650cc20 *sub_143795c90(void)
{
    struct class_14650cc20 *v1;

    v1 = (struct class_14650cc20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14650cc20 *)(v1))->ctor();
    }
    return v1;
}
