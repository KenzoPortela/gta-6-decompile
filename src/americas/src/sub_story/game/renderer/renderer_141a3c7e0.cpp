#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347070 *sub_141a3c7e0(void)
{
    struct class_146347070 *v1;

    v1 = (struct class_146347070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146347070 *)(v1))->ctor();
    }
    return v1;
}
