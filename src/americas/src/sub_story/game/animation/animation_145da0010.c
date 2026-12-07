#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145da0010.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_145da0010(uint32_t a1, struct s_145da0010_1 *a2, struct s_145da0010_2 *a3)
{
    uint64_t v1, v2, v3;

    if (a3 == NULL) {
        return;
    }
    v1 = sub_144e258f0(a3->f0x8_64 & 0xfffffffffffffff0);
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = a1;
    for (;;) {
        if (v1 == a2->f0x30_64) break;
        a2 = (void *)a2 + 80;
        v3 = v2 - 1;
        if (v2 == 1) {
            return;
        }
        v2 = v3;
    }
    a3->f0x58_64 = a2->f0x48_64;
    a3->f0x40_64 = v1;
    a2->f0x0_8 = 0;
    a2->f0x30_64 = 0;
    return;
}
