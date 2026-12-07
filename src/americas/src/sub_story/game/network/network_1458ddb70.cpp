#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ddb70.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458ddba0.h"

struct class_1465369b0 *sub_1458ddb70(void)
{
    struct class_1465369b0 *v1;

    v1 = (struct class_1465369b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_1465369b0 *)(v1))->ctor();
    }
    return v1;
}
