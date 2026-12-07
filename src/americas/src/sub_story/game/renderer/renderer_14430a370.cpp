#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430a370.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145964890.h"

struct class_1465c9220 *sub_14430a370(void)
{
    struct class_1465c9220 *v1;

    v1 = (struct class_1465c9220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c9220 *)(v1))->ctor();
    }
    return v1;
}
