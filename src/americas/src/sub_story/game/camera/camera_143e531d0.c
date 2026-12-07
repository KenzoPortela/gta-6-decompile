#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e531d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143e531d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_143e53210(v1);
    }
    return v1;
}

void sub_143e53200(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e53210(a2); return;
}

void *sub_143e53210(void *a1)
{
    *(v256_u *)(a1 + 28) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}
