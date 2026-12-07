#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb600.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14665f3b0 *sub_145aeb600(void)
{
    struct class_14665f3b0 *v1;

    v1 = (struct class_14665f3b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14665f3b0 *)(v1))->ctor();
    }
    return v1;
}
