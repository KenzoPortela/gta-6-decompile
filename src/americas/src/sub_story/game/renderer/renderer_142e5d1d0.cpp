#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e5d1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d490.h"

struct class_14638aef0 *sub_142e5d1d0(void)
{
    struct class_14638aef0 *v1;

    v1 = (struct class_14638aef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14638aef0 *)(v1))->ctor();
    }
    return v1;
}
