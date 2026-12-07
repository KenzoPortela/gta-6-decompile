#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d06a0.h"

uint64_t sub_1456d06a0(struct s_1456d06a0_0 *a1)
{
    uint64_t rdx;
    void *v1;

    v1 = *(ptr_u *)(a1->f0x0_64 + 24);
    return VCALL(v1, 26)(v1, rdx, a1->f0x8_32);
}
