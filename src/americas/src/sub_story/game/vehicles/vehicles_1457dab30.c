#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dab30.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457daa50.h"

int32_t sub_1457dab30(struct s_1457dab30_0 *a1)
{
    uint32_t v1;

    sub_1457dab60(a1);
    v1 = (uint32_t)sub_144e4ba80() | 1;
    a1->f0x0_32 = v1;
    a1->f0x4_32 = 0;
    return v1;
}

void sub_1457dab60(struct s_1457dab60_0 *a1)
{
    uint8_t v1, v4;
    uint64_t v2;
    uint32_t v3;

    v1 = a1->f0x8_8;
    if ((v1 & 1) != 0) {
        v2 = sub_144e4ba80();
        v3 = ((uint32_t)v2 | 1) - a1->f0x0_32;
        a1->f0x4_32 = v3;
        v4 = a1->f0x8_8;
    } else {
        v4 = v1;
    }
    a1->f0x8_8 = v4 & 0xfe;
    return;
}
