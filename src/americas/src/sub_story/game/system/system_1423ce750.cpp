#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce750.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ace30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145eafd30.h"

struct class_14655c9a0 *sub_1423ce750(void)
{
    struct class_14655c9a0 *v1;

    v1 = (struct class_14655c9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        ((struct class_14655c9a0 *)(v1))->ctor();
    }
    return v1;
}
