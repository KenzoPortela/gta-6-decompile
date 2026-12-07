#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e92110.h"
#include "americas/src/sub_story/game/peds/peds_144e91e30.h"

int8_t sub_144e92110(struct s_144e92110_0 *a1, struct s_144e92110_1 *a2)
{
    uint32_t v1, v2;
    bool v3;
    uint8_t v4, v5;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (v2 != v1) {
        v3 = v2 < v1;
    } else {
        v4 = a2->f0x11_8;
        v5 = a1->f0x11_8;
        if (v5 != v4) {
            v3 = v5 < v4;
        } else {
            v3 = a1->f0x10_8 < a2->f0x10_8;
        }
    }
    return v3;
}
