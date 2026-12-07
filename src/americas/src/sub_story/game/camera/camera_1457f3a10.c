#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457f3a10.h"
#include "americas/src/sub_story/game/control/control_141399940.h"

void sub_1457f3a10(uint64_t a1, struct s_1457f3a20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457f3a20(a2); return;
}

struct s_1457f3a20_0 *sub_1457f3a20(struct s_1457f3a20_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0;
    return a1;
}
