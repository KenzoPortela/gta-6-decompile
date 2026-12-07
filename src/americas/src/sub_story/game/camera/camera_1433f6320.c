#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f6320.h"
#include "americas/src/sub_story/game/control/control_140be14d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1433f6320(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_140be14d0(v1);
    }
    return v1;
}
