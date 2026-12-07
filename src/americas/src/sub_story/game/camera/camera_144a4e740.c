#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4e740.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84cb0.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"

int8_t sub_144a4e740(struct s_144a4e740_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x2_8 == 1) {
        if (a2 != 0 || a1->f0x1_8 == 0) {
            v1 = sub_143c84cb0(a3, a1->f0xc_32);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}
