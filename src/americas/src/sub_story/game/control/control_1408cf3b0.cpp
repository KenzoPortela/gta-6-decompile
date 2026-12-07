#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408cf3b0.h"
#include "americas/src/sub_story/game/control/control_1408cf3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484810 *sub_1408cf3b0(void)
{
    struct class_146484810 *v1;

    v1 = (struct class_146484810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146484810 *)(v1))->ctor();
    }
    return v1;
}
