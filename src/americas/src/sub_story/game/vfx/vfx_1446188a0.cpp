#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1446188a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e800.h"

struct class_146640b18 *sub_1446188a0(void)
{
    struct class_146640b18 *v1;

    v1 = (struct class_146640b18 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146640b18 *)(v1))->ctor();
    }
    return v1;
}
