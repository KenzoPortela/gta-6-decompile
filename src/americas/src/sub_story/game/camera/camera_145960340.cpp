#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145960340.h"
#include "americas/src/sub_story/game/system/system_141c81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b0050 *sub_145960340(void)
{
    struct class_1463b0050 *v1;

    v1 = (struct class_1463b0050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(488, 8);
    if (v1 != NULL) {
        ((struct class_1463b0050 *)(v1))->ctor();
    }
    return v1;
}
