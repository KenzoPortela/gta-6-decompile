#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14481ee50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14481ee50(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_14481ee90(v1);
    }
    return v1;
}

void sub_14481ee80(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14481ee90(a2); return;
}

void *sub_14481ee90(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint64_u *)(a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 24) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 40) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 48) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 56) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 64) = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 72) = 0x3f8000003f800000;
    return a1;
}
