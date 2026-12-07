#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b62660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143b62660(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x6400000000;
        *(uint128_u *)(v1 + 8) = 0;
    }
    return v1;
}
