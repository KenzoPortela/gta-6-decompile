#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406c01b0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

void sub_1406c01b0(uint64_t a1, struct s_1406c01b0_1 *a2)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    VCALL(a2, 0)(a2, 1); return;
}
