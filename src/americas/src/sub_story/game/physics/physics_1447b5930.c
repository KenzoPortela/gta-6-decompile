#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1447b5930(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0xbf800000bf800000;
        *(uint64_u *)(v1 + 8) = 0xbf800000bf800000;
    }
    return v1;
}
