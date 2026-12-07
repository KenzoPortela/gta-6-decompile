#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426fe4f0.h"

int8_t sub_1426fe4f0(struct s_1426fe4f0_0 *a1, struct s_1426fe4f0_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return ((a2->f0xa8_32 ^ a1->f0xa8_32) | (a2->f0xa0_64 ^ a1->f0xa0_64)) == 0;
    }
    return 0;
}
