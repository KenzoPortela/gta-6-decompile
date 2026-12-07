#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba7b40.h"
#include "americas/src/sub_story/game/scene/scene_141db0d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466dd890 *sub_145ba7b40(void)
{
    struct class_1466dd890 *v1;

    v1 = (struct class_1466dd890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        ((struct class_1466dd890 *)(v1))->ctor();
    }
    return v1;
}
