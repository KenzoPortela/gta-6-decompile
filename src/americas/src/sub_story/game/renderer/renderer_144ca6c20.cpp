#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6c20.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ce40 *sub_144ca6c20(void)
{
    struct class_14671ce40 *v1;

    v1 = (struct class_14671ce40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 8);
    if (v1 != NULL) {
        ((struct class_14671ce40 *)(v1))->ctor();
    }
    return v1;
}
