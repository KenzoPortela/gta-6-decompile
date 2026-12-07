#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b1e80.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_140743110.h"

void sub_1453b1e80(uint32_t a1, void *a2, struct s_1453b1e80_2 *a3, uint32_t a4)
{
    uint64_t v1, v3;
    void *v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = a2;
        v3 = (v1 << 3) + (v1 << 6);
        do {
            if (*(uint32_u *)(v2 + 56) == a4) {
                a3->f0x0_8 = 1;
                a3->f0x4_32 = (uint32_t)(((uint64_t)v2 - (uint64_t)a2) >> 3) * 0x38e38e39;
                return;
            }
            v2 = v2 + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
    }
    a3->f0x0_8 = 0;
    a3->f0x4_8 = 0;
    return;
}
