#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314a000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

int8_t sub_14314a000(struct s_14314a000_0 *a1, struct s_14314a000_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if (a1 == NULL) {
        return v1;
    }
    if (a1->f0x14_32 != 0 && a1->f0x24_32 != 0 && (a2 == NULL || a2->f0xc_32 != 0)) {
        v1 = 0;
    }
    return v1;
}
