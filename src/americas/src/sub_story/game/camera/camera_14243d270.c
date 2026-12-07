#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243d270.h"
#include "americas/src/sub_story/game/camera/camera_14243d2d0.h"

void sub_14243d270(struct s_14243d270_0 *a1, uint128_t a2)
{
    int32_t v1;
    uint64_t v2, v3;

    if (a1->f0x977_8 != 1) {
        v1 = a1->f0x840_32;
        if (v1 != 0) {
            v2 = (int64_t)v1 << 3;
            v3 = 0;
            do {
                sub_14243d2d0(*(uint64_u *)((void *)a1 + v3 + 64), a2);
                v3 = v3 + 8;
            } while (v2 != v3);
        }
    } else {
        a1->f0x977_8 = 0;
    }
    return;
}
