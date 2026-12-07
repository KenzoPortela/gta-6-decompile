#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b07800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638e270 *sub_145b07800(void)
{
    struct class_14638e270 *v1;

    v1 = (struct class_14638e270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_14638e270 *)(v1))->ctor();
    }
    return v1;
}
