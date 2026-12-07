#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d21c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15480.h"

struct class_14636fdc0 *sub_142d21c90(void)
{
    struct class_14636fdc0 *v1;

    v1 = (struct class_14636fdc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_14636fdc0 *)(v1))->ctor();
    }
    return v1;
}
