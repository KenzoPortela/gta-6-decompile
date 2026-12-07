#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fedd40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_141fedd40(uint32_t a1)
{
    struct s_141fedd40_33 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(sub_144d9f7c0(a1) + 7616);
    if (v1 != NULL) {
        v2 = VCALL(v1, 0)(v1, 0x62c05182);
        if ((uint8_t)v2 != 0) {
            return (v1->f0x12d_8 & 0x20) >> 5;
        }
    }
    return 0;
}
