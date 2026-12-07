#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14378dd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145bd45c0.h"

struct class_14650e930 *sub_14378dd60(void)
{
    struct class_14650e930 *v1;

    v1 = (struct class_14650e930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14650e930 *)(v1))->ctor();
    }
    return v1;
}
