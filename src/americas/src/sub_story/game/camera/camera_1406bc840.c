#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bc840.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"

void sub_1406bc840(struct s_1406bc840_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    if (__builtin_expect(!!(a1->f0x4_32 == 0), 1)) {
        a1->f0x4_32 = a2;
    }
    return;
}
