#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14460dfe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a65c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_1459ae530.h"

struct class_146643550 *sub_14460dfe0(void)
{
    struct class_146643550 *v1;

    v1 = (struct class_146643550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146643550 *)(v1))->ctor();
    }
    return v1;
}
