#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5d230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d4e0.h"

struct class_14638aeb0 *sub_142e5d230(void)
{
    struct class_14638aeb0 *v1;

    v1 = (struct class_14638aeb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14638aeb0 *)(v1))->ctor();
    }
    return v1;
}
