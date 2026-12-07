#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001be20.h"

void sub_14001be20(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 2), 0)) {
        if (a2 != 3) {
            return;
        }
        v1 = 0x37cc;
    } else {
        v1 = 0x35fc;
    }
    *(uint32_u *)(a1 + v1) = 0x3f800000;
    return;
}
