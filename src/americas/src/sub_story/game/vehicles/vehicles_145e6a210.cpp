#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6a210.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141902ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146660fa0 *sub_145e6a210(void)
{
    struct class_146660fa0 *v1;

    v1 = (struct class_146660fa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146660fa0 *)(v1))->ctor();
    }
    return v1;
}
