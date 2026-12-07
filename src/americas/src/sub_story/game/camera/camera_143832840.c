#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143832840.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_143832840(struct s_143832840_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v2 = 3;
    } else if (v1 != 0) {
        a1->f0x0_32 = 0x3f800000;
        v2 = 3;
    } else {
        v2 = 4;
    }
    a1->f0x8_32 = v2;
    return;
}
