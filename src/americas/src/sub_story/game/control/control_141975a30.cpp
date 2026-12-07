#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141975a30.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ae860 *sub_141975a30(void)
{
    struct class_1461ae860 *v1;

    v1 = (struct class_1461ae860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1461ae860 *)(v1))->ctor();
    }
    return v1;
}
