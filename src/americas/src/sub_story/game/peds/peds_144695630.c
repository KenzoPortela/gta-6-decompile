#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144695630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t sub_144695630(struct s_144695630_0 *a1, struct s_144695630_1 *a2)
{
    uint32_t v1, v2;

    if (a1->f0x9c6_8 == 1) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_14466e950((uint8_t)a1->f0x908_32, a1->f0x9f0_8, v1) != 0) {
            if ((uint8_t)sub_14466e8e0(a1, a2, 0) != 0) {
                return 0;
            }
            v2 = sub_144d9f7c0(v1) != 0;
            return v2;
        }
    }
    return 0;
}

int8_t sub_1446956a0(struct s_1446956a0_0 *a1, struct s_144695630_1 *a2)
{
    uint64_t v1;

    v1 = sub_144695630(a1, a2);
    return (uint8_t)v1 & a1->f0x9c7_8;
}
