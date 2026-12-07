#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c4c9d0.h"
#include "americas/src/sub_story/game/system/system_141e67b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146383ca0 *sub_145c4c9d0(void)
{
    struct class_146383ca0 *v1;

    v1 = (struct class_146383ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(872, 8);
    if (v1 != NULL) {
        ((struct class_146383ca0 *)(v1))->ctor();
    }
    return v1;
}
