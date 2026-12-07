#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410918c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484790 *sub_141091890(void)
{
    struct class_146484790 *v1;

    v1 = (struct class_146484790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146484790 *)(v1))->ctor();
    }
    return v1;
}
