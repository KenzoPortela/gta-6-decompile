#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5740.h"

uint128_t sub_1447b5740(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 2;
        *(uint64_u *)(a2 + 16) = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 24) = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 48) = 0x4200000042000000;
        *(uint64_u *)(a2 + 56) = 0x4200000042000000;
        a1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    return a1;
}
