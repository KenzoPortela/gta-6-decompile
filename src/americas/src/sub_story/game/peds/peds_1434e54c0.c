#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434e54c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"

void sub_1434e54c0(struct s_1434e54c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint16_t v1;

    if (a4 == 4096) {
        v1 = a1->f0x708_16;
        if (!((v1 >> 13) & 1)) {
            a1->f0x708_16 = (uint32_t)v1 | 0x2000;
        }
    }
    return;
}
