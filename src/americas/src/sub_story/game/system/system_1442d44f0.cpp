#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442d44f0.h"
#include "americas/src/sub_story/game/camera/camera_141c98c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cca90 *sub_1442d44f0(void)
{
    struct class_1465cca90 *v1;

    v1 = (struct class_1465cca90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cca90 *)(v1))->ctor();
    }
    return v1;
}
