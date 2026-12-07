#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d56df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e714d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fe620 *sub_145d56df0(void)
{
    struct class_1463fe620 *v1;

    v1 = (struct class_1463fe620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1463fe620 *)(v1))->ctor();
    }
    return v1;
}
