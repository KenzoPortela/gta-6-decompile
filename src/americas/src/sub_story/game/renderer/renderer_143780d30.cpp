#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143780d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad62a0.h"

struct class_146509c00 *sub_143780d30(void)
{
    struct class_146509c00 *v1;

    v1 = (struct class_146509c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146509c00 *)(v1))->ctor();
    }
    return v1;
}
