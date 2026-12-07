#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fb8f0.h"

void sub_1440fb8f0(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(a1 + 2880) = *(v256_u *)(a2 + 32);
    *(v256_u *)(a1 + 2848) = v1;
    return;
}
