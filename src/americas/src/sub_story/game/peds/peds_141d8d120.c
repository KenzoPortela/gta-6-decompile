#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8d120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_141910af0.h"
#include "americas/src/sub_story/game/peds/peds_141d8d1b0.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"

int8_t sub_141d8d120(struct class_1466605f0 *a1, struct s_141d8d6d0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;

    if ((a1->f0xa9e_8 & 0x20) != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x5e0_32;
        v3 = (void *)a1 + 1328;
        sub_141d8d6d0(a1, a2, sub_141910af0(a1->f0x128_64, v2), v3);
        sub_1446411d0(a1, (void *)a1 + 1392);
        v1 = (a1->f0xa9e_8 & 0x20) >> 5;
    }
    return v1;
}
