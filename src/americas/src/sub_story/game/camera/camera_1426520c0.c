#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426520c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1426520c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2, 1);
    if (v1 != NULL) {
        *(uint16_u *)v1 = 0x8080;
    }
    return v1;
}
