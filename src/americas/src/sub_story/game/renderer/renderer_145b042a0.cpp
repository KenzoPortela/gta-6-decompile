#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b042a0.h"
#include "americas/src/sub_story/game/peds/peds_141d47e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146519420 *sub_145b042a0(void)
{
    struct class_146519420 *v1;

    v1 = (struct class_146519420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        ((struct class_146519420 *)(v1))->ctor();
    }
    return v1;
}
