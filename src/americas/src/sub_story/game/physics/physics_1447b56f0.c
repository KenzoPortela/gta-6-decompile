#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b56f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1447b56f0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 2;
        *(uint64_u *)(v1 + 16) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 24) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 40) = 0x3f8000003f800000;
        *(uint64_u *)(v1 + 48) = 0x4200000042000000;
        *(uint64_u *)(v1 + 56) = 0x4200000042000000;
    }
    return v1;
}
