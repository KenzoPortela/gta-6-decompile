#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6270.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

uint64_t sub_1433e6270(struct s_1433e6270_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x70_32;
    if ((uint8_t)((int8_t)v1 < 0) == a2) {
        v2 = v1;
    } else {
        v3 = (v1 & 0xffffff7f) | ((uint32_t)a2 << 7);
        a1->f0x70_32 = v3;
        if (a2 != 0) {
            return sub_14285b1b0(a1);
        }
        v2 = v3;
    }
    return v2;
}
