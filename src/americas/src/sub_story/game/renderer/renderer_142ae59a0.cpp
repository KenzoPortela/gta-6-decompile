#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae59a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2dfc0.h"

struct class_146323db0 *sub_142ae59a0(void)
{
    struct class_146323db0 *v1;

    v1 = (struct class_146323db0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146323db0 *)(v1))->ctor();
    }
    return v1;
}
