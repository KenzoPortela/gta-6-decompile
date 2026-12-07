#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccd440.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_144488be0.h"
#include "americas/src/sub_story/game/network/network_144488c10.h"
#include "americas/src/sub_story/game/network/network_144488c40.h"
#include "americas/src/sub_story/game/network/network_144488c70.h"

int8_t sub_143ccd440(uint64_t a1, struct s_143ccd440_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a2->f0x90_32 - 535;
    if (v1 > 3) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            sub_144488c10(a2);
            break;
        case 1:
            sub_144488be0(a2);
            break;
        case 2:
            sub_144488c40(a2);
            break;
        case 3:
            sub_144488c70(a2);
            break;
        default:
            __unreachable();
        }
        v2 = 1;
    }
    return v2;
}
