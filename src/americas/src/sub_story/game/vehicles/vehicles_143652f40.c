#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143652f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_143652f40(struct s_143652f40_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x4_32;
    if (a2 != 0) {
        v2 = 1;
    } else {
        if (v1 == 0) {
            return v1;
        }
        v2 = 0xffffffff;
    }
    v3 = v1 + v2;
    a1->f0x4_32 = v3;
    return v3;
}
