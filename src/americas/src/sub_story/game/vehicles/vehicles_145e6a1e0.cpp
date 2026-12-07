#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141902c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466614e0 *sub_145e6a1e0(void)
{
    struct class_1466614e0 *v1;

    v1 = (struct class_1466614e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1466614e0 *)(v1))->ctor();
    }
    return v1;
}
