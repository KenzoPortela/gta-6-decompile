#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f39e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_1457f39e0(uint64_t a1, struct s_1457f39f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457f39f0(a2); return;
}

struct s_1457f39f0_0 *sub_1457f39f0(struct s_1457f39f0_0 *a1)
{
    *(v256_u *)a1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(v256_u *)((void *)a1 + 32) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x40_32 = 0x3f000000;
    return a1;
}
