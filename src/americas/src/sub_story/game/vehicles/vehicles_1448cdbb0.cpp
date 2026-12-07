#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cd8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145a06f50.h"

struct class_14668eed8 *sub_1448cdbb0(void)
{
    struct class_14668eed8 *v1;

    v1 = (struct class_14668eed8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14668eed8 *)(v1))->ctor();
    }
    return v1;
}
