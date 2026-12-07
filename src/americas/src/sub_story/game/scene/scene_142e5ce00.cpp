#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5ce00.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ecd0.h"

struct class_14638afc0 *sub_142e5ce00(void)
{
    struct class_14638afc0 *v1;

    v1 = (struct class_14638afc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14638afc0 *)(v1))->ctor();
    }
    return v1;
}
