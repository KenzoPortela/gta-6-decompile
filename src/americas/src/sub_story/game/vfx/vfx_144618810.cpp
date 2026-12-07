#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144618810.h"
#include "americas/src/sub_story/game/vfx/vfx_144618670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146640b60 *sub_144618810(void)
{
    struct class_146640b60 *v1;

    v1 = (struct class_146640b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146640b60 *)(v1))->ctor();
    }
    return v1;
}
