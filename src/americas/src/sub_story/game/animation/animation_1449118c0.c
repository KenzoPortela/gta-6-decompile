#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449118c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

void sub_1449118c0(struct s_1449118c0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        v1 = 4;
    } else {
        if (__builtin_expect(!!(a1->f0x58_32 != 4), 1)) {
            return;
        }
        v1 = 0;
    }
    a1->f0x58_32 = v1;
    return;
}
