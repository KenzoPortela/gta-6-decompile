#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c6360.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c63b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d30.h"

void sub_1410c6360(struct s_1410c6360_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;

    a1->f0x45_8 = 1;
    if (a2 != 0) {
        v1 = 0;
        a1->f0x34_8 = v1;
    } else {
        v2 = a1->f0x34_8;
        if (v2 != 255) {
            v3 = v2 + 1;
            a1->f0x34_8 = v3;
        }
    }
    if ((uint8_t)sub_1453e5d30(a1) == 0) {
        return;
    }
    sub_1410c63b0(a1, a2 ^ 1); return;
}
