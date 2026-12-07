#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234d010.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145eaa6f0.h"

struct class_1461bd0f0 *sub_14234d010(void)
{
    struct class_1461bd0f0 *v1;

    v1 = (struct class_1461bd0f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1461bd0f0 *)(v1))->ctor();
    }
    return v1;
}
